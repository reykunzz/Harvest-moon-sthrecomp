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

// Function: sub_0013A740
// Address: 0x13a740 - 0x13a880
void sub_0013A740_0x13a740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A740_0x13a740");
#endif

    switch (ctx->pc) {
        case 0x13a788u: goto label_13a788;
        case 0x13a7b0u: goto label_13a7b0;
        case 0x13a7d8u: goto label_13a7d8;
        case 0x13a7f0u: goto label_13a7f0;
        case 0x13a828u: goto label_13a828;
        case 0x13a83cu: goto label_13a83c;
        default: break;
    }

    ctx->pc = 0x13a740u;

    // 0x13a740: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13a740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13a744: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13a748: 0xa3a40068  sb          $a0, 0x68($sp)
    ctx->pc = 0x13a748u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a74c: 0xa3a50070  sb          $a1, 0x70($sp)
    ctx->pc = 0x13a74cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 5));
    // 0x13a750: 0xafa60078  sw          $a2, 0x78($sp)
    ctx->pc = 0x13a750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    // 0x13a754: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13a754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13a758: 0x0  nop
    ctx->pc = 0x13a758u;
    // NOP
    // 0x13a75c: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x13a75cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x13a760: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13a760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13a764: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a768: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a76c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a770: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a778: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a778u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a77c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x13a77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13a780: 0xc049060  jal         func_124180
    ctx->pc = 0x13A780u;
    SET_GPR_U32(ctx, 31, 0x13A788u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13A780u, 0x13A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A788u;
label_13a788:
    // 0x13a788: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x13a788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13a78c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a790: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a794: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a798: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a79c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a7a0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a7a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a7a4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13a7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13a7a8: 0xc049060  jal         func_124180
    ctx->pc = 0x13A7A8u;
    SET_GPR_U32(ctx, 31, 0x13A7B0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13A7A8u, 0x13A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7B0u;
label_13a7b0:
    // 0x13a7b0: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13a7b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13a7b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a7b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a7bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a7c0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a7c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a7c8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a7c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a7cc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13a7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13a7d0: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13A7D0u;
    SET_GPR_U32(ctx, 31, 0x13A7D8u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13A7D0u, 0x13A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7D8u;
label_13a7d8:
    // 0x13a7d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13a7d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13a7dc: 0x0  nop
    ctx->pc = 0x13a7dcu;
    // NOP
    // 0x13a7e0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x13a7e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x13a7e4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x13a7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13a7e8: 0xc04a240  jal         func_128900
    ctx->pc = 0x13A7E8u;
    SET_GPR_U32(ctx, 31, 0x13A7F0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13A7E8u, 0x13A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7F0u;
label_13a7f0:
    // 0x13a7f0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x13a7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13a7f4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13a7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a7f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13a7f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13a7fc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x13a7fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x13a800: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13a800u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13a804: 0x0  nop
    ctx->pc = 0x13a804u;
    // NOP
    // 0x13a808: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x13a808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x13a80c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x13a80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13a810: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13a810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a814: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13a814u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13a818: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x13a818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x13a81c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x13a81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13a820: 0xc04a240  jal         func_128900
    ctx->pc = 0x13A820u;
    SET_GPR_U32(ctx, 31, 0x13A828u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13A820u, 0x13A828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A828u;
label_13a828:
    // 0x13a828: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x13a828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x13a82c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13a82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13a830: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x13a830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13a834: 0xc04a260  jal         func_128980
    ctx->pc = 0x13A834u;
    SET_GPR_U32(ctx, 31, 0x13A83Cu);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x13A834u, 0x13A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A83Cu;
label_13a83c:
    // 0x13a83c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x13a83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13a840: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x13a840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13a844: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x13a844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13a848: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x13a848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13a84c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x13a84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13a850: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x13a850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a854: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x13a854u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x13a858: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x13a858u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x13a85c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x13a85cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x13a860: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x13a860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x13a864: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x13a864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a868: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13a868u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a86c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x13a86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13a870: 0x3e00008  jr          $ra
    ctx->pc = 0x13A870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A878u;
    // 0x13a878: 0x0  nop
    ctx->pc = 0x13a878u;
    // NOP
    // 0x13a87c: 0x0  nop
    ctx->pc = 0x13a87cu;
    // NOP
    ctx->pc = 0x13a880u;
}
