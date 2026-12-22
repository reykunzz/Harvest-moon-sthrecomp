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

// Function: sub_00126D20
// Address: 0x126d20 - 0x126ea0
void sub_00126D20_0x126d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126D20_0x126d20");
#endif

    switch (ctx->pc) {
        case 0x126db8u: goto label_126db8;
        case 0x126e04u: goto label_126e04;
        case 0x126e38u: goto label_126e38;
        case 0x126e54u: goto label_126e54;
        case 0x126e70u: goto label_126e70;
        case 0x126e80u: goto label_126e80;
        default: break;
    }

    ctx->pc = 0x126d20u;

    // 0x126d20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x126d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x126d24: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x126d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x126d28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x126d2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x126d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126d30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126d34: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x126d34u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126d38: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126d38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126d3c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x126d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126d40: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x126d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126d44: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x126d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126d48: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x126d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126d4c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x126d4cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x126d50: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x126d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x126d54: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x126d54u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x126d58: 0x3c0233d6  lui         $v0, 0x33D6
    ctx->pc = 0x126d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13270 << 16));
    // 0x126d5c: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x126d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x126d60: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x126d60u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x126d64: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x126d64u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x126d68: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x126d68u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x126d6c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x126d6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x126d70: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x126d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x126d74: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x126d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126d78: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x126d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126d7c: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x126d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126d80: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x126d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126d84: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x126d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126d88: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x126d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x126d8c: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x126d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x126d90: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x126d90u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x126d94: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x126d94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x126d98: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x126d98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x126d9c: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x126d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x126da0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x126da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x126da4: 0x3442bf95  ori         $v0, $v0, 0xBF95
    ctx->pc = 0x126da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49045);
    // 0x126da8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x126da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x126dac: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x126dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x126db0: 0xc04a240  jal         func_128900
    ctx->pc = 0x126DB0u;
    SET_GPR_U32(ctx, 31, 0x126DB8u);
    ctx->pc = 0x126DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DB0u;
    // 0x126db4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x126DB0u, 0x126DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DB8u;
label_126db8:
    // 0x126db8: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x126db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126dbc: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x126dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126dc0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x126dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126dc4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x126dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x126dc8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x126dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x126dcc: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x126dccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x126dd0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x126dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x126dd4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x126dd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x126dd8: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x126dd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x126ddc: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x126ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126de0: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x126de0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x126de4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x126de4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x126de8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x126de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x126dec: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x126decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126df0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x126df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126df4: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x126df4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x126df8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x126df8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x126dfc: 0xc049ac4  jal         func_126B10
    ctx->pc = 0x126DFCu;
    SET_GPR_U32(ctx, 31, 0x126E04u);
    ctx->pc = 0x126E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DFCu;
    // 0x126e00: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B10u, 0x126DFCu, 0x126E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E04u;
label_126e04:
    // 0x126e04: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x126e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126e08: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x126e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x126e0c: 0x27a30068  addiu       $v1, $sp, 0x68
    ctx->pc = 0x126e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x126e10: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x126e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x126e14: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126e14u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126e18: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x126e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x126e1c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x126e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126e20: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x126e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126e24: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126e24u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126e28: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x126e28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x126e2c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x126e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126e30: 0xc04a25c  jal         func_128970
    ctx->pc = 0x126E30u;
    SET_GPR_U32(ctx, 31, 0x126E38u);
    ctx->pc = 0x126E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E30u;
    // 0x126e34: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x126E30u, 0x126E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E38u;
label_126e38:
    // 0x126e38: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x126e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126e3c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x126e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x126e40: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x126e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x126e44: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x126e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126e48: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x126e48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x126e4c: 0xc04a240  jal         func_128900
    ctx->pc = 0x126E4Cu;
    SET_GPR_U32(ctx, 31, 0x126E54u);
    ctx->pc = 0x126E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E4Cu;
    // 0x126e50: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x126E4Cu, 0x126E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E54u;
label_126e54:
    // 0x126e54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x126e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126e58: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x126e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x126e5c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x126e5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126e60: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x126e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x126e64: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x126e64u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x126e68: 0xc04a578  jal         func_1295E0
    ctx->pc = 0x126E68u;
    SET_GPR_U32(ctx, 31, 0x126E70u);
    ctx->pc = 0x126E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E68u;
    // 0x126e6c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1295E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1295E0u, 0x126E68u, 0x126E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E70u;
label_126e70:
    // 0x126e70: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x126e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x126e74: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x126e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x126e78: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x126E78u;
    SET_GPR_U32(ctx, 31, 0x126E80u);
    ctx->pc = 0x126E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E78u;
    // 0x126e7c: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x126E78u, 0x126E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E80u;
label_126e80:
    // 0x126e80: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x126e80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126e84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x126e84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126e88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x126e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126e8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x126e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126e90: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x126e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x126e94: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126e98: 0x3e00008  jr          $ra
    ctx->pc = 0x126E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126E98u;
        // 0x126e9c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126EA0u;
}
