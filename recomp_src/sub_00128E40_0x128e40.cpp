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

// Function: sub_00128E40
// Address: 0x128e40 - 0x128f40
void sub_00128E40_0x128e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128E40_0x128e40");
#endif

    switch (ctx->pc) {
        case 0x128e80u: goto label_128e80;
        case 0x128ea0u: goto label_128ea0;
        case 0x128ea8u: goto label_128ea8;
        case 0x128eb8u: goto label_128eb8;
        case 0x128ec0u: goto label_128ec0;
        default: break;
    }

    ctx->pc = 0x128e40u;

    // 0x128e40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x128e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x128e44: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x128e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x128e48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x128e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x128e4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128e50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x128e54: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x128e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128e58: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x128e58u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128e5c: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x128e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x128e60: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x128e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x128e64: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x128e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x128e68: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x128e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128e6c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x128e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x128e70: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x128e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x128e74: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x128e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128e78: 0xc04a240  jal         func_128900
    ctx->pc = 0x128E78u;
    SET_GPR_U32(ctx, 31, 0x128E80u);
    ctx->pc = 0x128E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E78u;
    // 0x128e7c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x128E78u, 0x128E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E80u;
label_128e80:
    // 0x128e80: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x128e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x128e84: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x128e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x128e88: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x128e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x128e8c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x128e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x128e90: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x128e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x128e94: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x128e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x128e98: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128E98u;
    SET_GPR_U32(ctx, 31, 0x128EA0u);
    ctx->pc = 0x128E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E98u;
    // 0x128e9c: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128E98u, 0x128EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EA0u;
label_128ea0:
    // 0x128ea0: 0xc04a240  jal         func_128900
    ctx->pc = 0x128EA0u;
    SET_GPR_U32(ctx, 31, 0x128EA8u);
    ctx->pc = 0x128EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128EA0u;
    // 0x128ea4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x128EA0u, 0x128EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EA8u;
label_128ea8:
    // 0x128ea8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x128ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x128eac: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x128eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x128eb0: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128EB0u;
    SET_GPR_U32(ctx, 31, 0x128EB8u);
    ctx->pc = 0x128EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128EB0u;
    // 0x128eb4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128EB0u, 0x128EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EB8u;
label_128eb8:
    // 0x128eb8: 0xc04a240  jal         func_128900
    ctx->pc = 0x128EB8u;
    SET_GPR_U32(ctx, 31, 0x128EC0u);
    ctx->pc = 0x128EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128EB8u;
    // 0x128ebc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x128EB8u, 0x128EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EC0u;
label_128ec0:
    // 0x128ec0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x128ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ec4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x128ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x128ec8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x128ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x128ecc: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x128eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ed0: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x128ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x128ed4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x128ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ed8: 0xe6400020  swc1        $f0, 0x20($s2)
    ctx->pc = 0x128ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x128edc: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x128edcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x128ee0: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x128ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ee4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x128ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x128ee8: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x128ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128eec: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x128eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x128ef0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x128ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ef4: 0xe6400024  swc1        $f0, 0x24($s2)
    ctx->pc = 0x128ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x128ef8: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x128ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x128efc: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x128efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128f00: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x128f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x128f04: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x128f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128f08: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x128f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x128f0c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x128f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128f10: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x128f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x128f14: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x128f14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x128f18: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x128f18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x128f1c: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x128f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x128f20: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x128f20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x128f24: 0xae43003c  sw          $v1, 0x3C($s2)
    ctx->pc = 0x128f24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 3));
    // 0x128f28: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x128f28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128f2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x128f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128f30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128f38: 0x3e00008  jr          $ra
    ctx->pc = 0x128F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F38u;
        // 0x128f3c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128F40u;
}
