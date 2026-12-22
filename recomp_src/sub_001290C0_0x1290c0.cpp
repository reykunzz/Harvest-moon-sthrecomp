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

// Function: sub_001290C0
// Address: 0x1290c0 - 0x129280
void sub_001290C0_0x1290c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001290C0_0x1290c0");
#endif

    switch (ctx->pc) {
        case 0x129104u: goto label_129104;
        case 0x129124u: goto label_129124;
        case 0x129144u: goto label_129144;
        case 0x129150u: goto label_129150;
        case 0x12915cu: goto label_12915c;
        case 0x129168u: goto label_129168;
        case 0x129248u: goto label_129248;
        case 0x129258u: goto label_129258;
        default: break;
    }

    ctx->pc = 0x1290c0u;

    // 0x1290c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1290c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1290c4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1290c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1290c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1290c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1290cc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1290ccu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1290d0: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x1290d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x1290d4: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x1290d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x1290d8: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1290d8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1290dc: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1290dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1290e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1290e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1290e4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1290e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1290e8: 0x460c0582  mul.s       $f22, $f0, $f12
    ctx->pc = 0x1290e8u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1290ec: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1290ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1290f0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1290f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1290f4: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1290f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x1290f8: 0x46007606  mov.s       $f24, $f14
    ctx->pc = 0x1290f8u;
    ctx->f[24] = FPU_MOV_S(ctx->f[14]);
    // 0x1290fc: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1290FCu;
    SET_GPR_U32(ctx, 31, 0x129104u);
    ctx->pc = 0x129100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1290FCu;
    // 0x129100: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1290FCu, 0x129104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129104u;
label_129104:
    // 0x129104: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x129104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x129108: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x129108u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x12910c: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x12910cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x129110: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x129110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129114: 0x0  nop
    ctx->pc = 0x129114u;
    // NOP
    // 0x129118: 0x461505c2  mul.s       $f23, $f0, $f21
    ctx->pc = 0x129118u;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x12911c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x12911Cu;
    SET_GPR_U32(ctx, 31, 0x129124u);
    ctx->pc = 0x129120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12911Cu;
    // 0x129120: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x12911Cu, 0x129124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129124u;
label_129124:
    // 0x129124: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x129124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x129128: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x129128u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x12912c: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x12912cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x129130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x129130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129134: 0x0  nop
    ctx->pc = 0x129134u;
    // NOP
    // 0x129138: 0x46180602  mul.s       $f24, $f0, $f24
    ctx->pc = 0x129138u;
    ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x12913c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x12913Cu;
    SET_GPR_U32(ctx, 31, 0x129144u);
    ctx->pc = 0x129140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12913Cu;
    // 0x129140: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x12913Cu, 0x129144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129144u;
label_129144:
    // 0x129144: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x129144u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x129148: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x129148u;
    SET_GPR_U32(ctx, 31, 0x129150u);
    ctx->pc = 0x12914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129148u;
    // 0x12914c: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x129148u, 0x129150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129150u;
label_129150:
    // 0x129150: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x129150u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x129154: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x129154u;
    SET_GPR_U32(ctx, 31, 0x12915Cu);
    ctx->pc = 0x129158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129154u;
    // 0x129158: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x129154u, 0x12915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12915Cu;
label_12915c:
    // 0x12915c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x12915cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x129160: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x129160u;
    SET_GPR_U32(ctx, 31, 0x129168u);
    ctx->pc = 0x129164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129160u;
    // 0x129164: 0x46000606  mov.s       $f24, $f0 (Delay Slot)
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x129160u, 0x129168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129168u;
label_129168:
    // 0x129168: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x129168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12916c: 0xe7b50080  swc1        $f21, 0x80($sp)
    ctx->pc = 0x12916cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x129170: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x129170u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x129174: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x129174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x129178: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x129178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x12917c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x12917cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x129180: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x129180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x129184: 0xe7b80088  swc1        $f24, 0x88($sp)
    ctx->pc = 0x129184u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x129188: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x129188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x12918c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x12918cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x129190: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x129190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x129194: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x129194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x129198: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x129198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x12919c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x12919cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1291a0: 0xe7b40054  swc1        $f20, 0x54($sp)
    ctx->pc = 0x1291a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1291a4: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1291a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1291a8: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x1291a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1291ac: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x1291acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x1291b0: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1291b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1291b4: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x1291b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x1291b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1291b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1291bc: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1291bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1291c0: 0xe7b600d4  swc1        $f22, 0xD4($sp)
    ctx->pc = 0x1291c0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1291c4: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1291c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1291c8: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1291c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1291cc: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1291ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1291d0: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x1291d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x1291d4: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1291d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1291d8: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1291d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1291dc: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1291dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1291e0: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x1291e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x1291e4: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x1291e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
    // 0x1291e8: 0x4600c047  neg.s       $f1, $f24
    ctx->pc = 0x1291e8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[24]);
    // 0x1291ec: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x1291ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x1291f0: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x1291f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1291f4: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x1291f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x1291f8: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x1291f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1291fc: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x1291fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x129200: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x129200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x129204: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x129204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x129208: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x129208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x12920c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x12920cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x129210: 0x4600b807  neg.s       $f0, $f23
    ctx->pc = 0x129210u;
    ctx->f[0] = FPU_NEG_S(ctx->f[23]);
    // 0x129214: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x129214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x129218: 0xe7b40068  swc1        $f20, 0x68($sp)
    ctx->pc = 0x129218u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x12921c: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x12921cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x129220: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x129220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x129224: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x129224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x129228: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x129228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x12922c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x12922cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x129230: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x129230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129234: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x129234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x129238: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x129238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x12923c: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x12923cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x129240: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x129240u;
    SET_GPR_U32(ctx, 31, 0x129248u);
    ctx->pc = 0x129244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129240u;
    // 0x129244: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x129240u, 0x129248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129248u;
label_129248:
    // 0x129248: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x129248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12924c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12924cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x129250: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x129250u;
    SET_GPR_U32(ctx, 31, 0x129258u);
    ctx->pc = 0x129254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129250u;
    // 0x129254: 0x72002e28  paddub      $a1, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x129250u, 0x129258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129258u;
label_129258:
    // 0x129258: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x129258u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12925c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12925cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129260: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x129260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x129264: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x129264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x129268: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x129268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12926c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12926cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x129270: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129274: 0x3e00008  jr          $ra
    ctx->pc = 0x129274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129274u;
        // 0x129278: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12927Cu;
    // 0x12927c: 0x0  nop
    ctx->pc = 0x12927cu;
    // NOP
    ctx->pc = 0x129280u;
}
