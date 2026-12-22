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

// Function: sub_00126B10
// Address: 0x126b10 - 0x126d20
void sub_00126B10_0x126b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126B10_0x126b10");
#endif

    switch (ctx->pc) {
        case 0x126b98u: goto label_126b98;
        case 0x126bacu: goto label_126bac;
        case 0x126becu: goto label_126bec;
        case 0x126bf8u: goto label_126bf8;
        case 0x126c0cu: goto label_126c0c;
        case 0x126c44u: goto label_126c44;
        case 0x126c7cu: goto label_126c7c;
        case 0x126cb4u: goto label_126cb4;
        case 0x126ce4u: goto label_126ce4;
        default: break;
    }

    ctx->pc = 0x126b10u;

    // 0x126b10: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x126b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x126b14: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x126b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x126b18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x126b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x126b1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x126b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x126b20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x126b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x126b24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x126b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x126b28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x126b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x126b2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x126b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x126b30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x126b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x126b34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x126b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x126b38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126b3c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x126b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126b40: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x126b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126b44: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x126b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126b48: 0x7080be28  paddub      $s7, $a0, $zero
    ctx->pc = 0x126b48u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x126b4c: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x126b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126b50: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x126b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x126b54: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126b58: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x126b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x126b5c: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x126b5cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x126b60: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x126b60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x126b64: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x126b64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x126b68: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x126b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x126b6c: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x126b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126b70: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x126b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126b74: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x126b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126b78: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x126b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126b7c: 0x2445ef10  addiu       $a1, $v0, -0x10F0
    ctx->pc = 0x126b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962960));
    // 0x126b80: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x126b80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x126b84: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x126b84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x126b88: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x126b88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x126b8c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x126b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x126b90: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x126B90u;
    SET_GPR_U32(ctx, 31, 0x126B98u);
    ctx->pc = 0x126B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126B90u;
    // 0x126b94: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x126B90u, 0x126B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126B98u;
label_126b98:
    // 0x126b98: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x126b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x126b9c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126ba0: 0x2445ef10  addiu       $a1, $v0, -0x10F0
    ctx->pc = 0x126ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962960));
    // 0x126ba4: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x126BA4u;
    SET_GPR_U32(ctx, 31, 0x126BACu);
    ctx->pc = 0x126BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126BA4u;
    // 0x126ba8: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x126BA4u, 0x126BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126BACu;
label_126bac:
    // 0x126bac: 0xc7a300b0  lwc1        $f3, 0xB0($sp)
    ctx->pc = 0x126bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126bb0: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x126bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126bb4: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x126bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126bb8: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x126bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126bbc: 0x27b00104  addiu       $s0, $sp, 0x104
    ctx->pc = 0x126bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x126bc0: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x126bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x126bc4: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x126bc4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x126bc8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x126bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x126bcc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x126bccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x126bd0: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x126bd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x126bd4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x126bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x126bd8: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x126bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126bdc: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x126bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126be0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x126be0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x126be4: 0xc04a240  jal         func_128900
    ctx->pc = 0x126BE4u;
    SET_GPR_U32(ctx, 31, 0x126BECu);
    ctx->pc = 0x126BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126BE4u;
    // 0x126be8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x126BE4u, 0x126BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126BECu;
label_126bec:
    // 0x126bec: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x126becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x126bf0: 0xc04a390  jal         func_128E40
    ctx->pc = 0x126BF0u;
    SET_GPR_U32(ctx, 31, 0x126BF8u);
    ctx->pc = 0x126BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126BF0u;
    // 0x126bf4: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x126BF0u, 0x126BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126BF8u;
label_126bf8:
    // 0x126bf8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x126bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x126bfc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126c00: 0x2445eed0  addiu       $a1, $v0, -0x1130
    ctx->pc = 0x126c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962896));
    // 0x126c04: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x126C04u;
    SET_GPR_U32(ctx, 31, 0x126C0Cu);
    ctx->pc = 0x126C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126C04u;
    // 0x126c08: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x126C04u, 0x126C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126C0Cu;
label_126c0c:
    // 0x126c0c: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x126c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126c10: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x126c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c14: 0x27be00f0  addiu       $fp, $sp, 0xF0
    ctx->pc = 0x126c14u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x126c18: 0x27b2010c  addiu       $s2, $sp, 0x10C
    ctx->pc = 0x126c18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x126c1c: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x126c1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x126c20: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x126c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x126c24: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x126c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c28: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x126c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x126c2c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x126c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x126c30: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x126c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x126c34: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x126c34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x126c38: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x126c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c3c: 0xc04a260  jal         func_128980
    ctx->pc = 0x126C3Cu;
    SET_GPR_U32(ctx, 31, 0x126C44u);
    ctx->pc = 0x126C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126C3Cu;
    // 0x126c40: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x126C3Cu, 0x126C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126C44u;
label_126c44:
    // 0x126c44: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x126c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126c48: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x126c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c4c: 0x27b30114  addiu       $s3, $sp, 0x114
    ctx->pc = 0x126c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x126c50: 0x27b400f4  addiu       $s4, $sp, 0xF4
    ctx->pc = 0x126c50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x126c54: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x126c54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x126c58: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x126c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x126c5c: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x126c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c60: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x126c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x126c64: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x126c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x126c68: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x126c68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x126c6c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x126c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x126c70: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x126c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c74: 0xc04a260  jal         func_128980
    ctx->pc = 0x126C74u;
    SET_GPR_U32(ctx, 31, 0x126C7Cu);
    ctx->pc = 0x126C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126C74u;
    // 0x126c78: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x126C74u, 0x126C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126C7Cu;
label_126c7c:
    // 0x126c7c: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x126c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126c80: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x126c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c84: 0x27b50118  addiu       $s5, $sp, 0x118
    ctx->pc = 0x126c84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x126c88: 0x27b600f8  addiu       $s6, $sp, 0xF8
    ctx->pc = 0x126c88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x126c8c: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x126c8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x126c90: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x126c90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x126c94: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x126c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126c98: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x126c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x126c9c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x126c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x126ca0: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x126ca0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x126ca4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x126ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x126ca8: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x126ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126cac: 0xc04a260  jal         func_128980
    ctx->pc = 0x126CACu;
    SET_GPR_U32(ctx, 31, 0x126CB4u);
    ctx->pc = 0x126CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CACu;
    // 0x126cb0: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x126CACu, 0x126CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CB4u;
label_126cb4:
    // 0x126cb4: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x126cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126cb8: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x126cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x126cbc: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x126cbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x126cc0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126cc0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126cc4: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x126cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x126cc8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x126cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ccc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126cccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126cd0: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x126cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x126cd4: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x126cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126cd8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126cd8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126cdc: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x126CDCu;
    SET_GPR_U32(ctx, 31, 0x126CE4u);
    ctx->pc = 0x126CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CDCu;
    // 0x126ce0: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x126CDCu, 0x126CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CE4u;
label_126ce4:
    // 0x126ce4: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x126ce4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x126ce8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x126ce8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x126cec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x126cecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x126cf0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x126cf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x126cf4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x126cf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126cf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x126cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126cfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x126cfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x126d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126d04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x126D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126D0Cu;
        // 0x126d10: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126D14u;
    // 0x126d14: 0x0  nop
    ctx->pc = 0x126d14u;
    // NOP
    // 0x126d18: 0x0  nop
    ctx->pc = 0x126d18u;
    // NOP
    // 0x126d1c: 0x0  nop
    ctx->pc = 0x126d1cu;
    // NOP
    ctx->pc = 0x126d20u;
}
