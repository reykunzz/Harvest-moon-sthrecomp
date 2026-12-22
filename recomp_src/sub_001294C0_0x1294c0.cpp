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

// Function: sub_001294C0
// Address: 0x1294c0 - 0x1295e0
void sub_001294C0_0x1294c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001294C0_0x1294c0");
#endif

    switch (ctx->pc) {
        case 0x12951cu: goto label_12951c;
        case 0x12954cu: goto label_12954c;
        case 0x129580u: goto label_129580;
        default: break;
    }

    ctx->pc = 0x1294c0u;

    // 0x1294c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1294c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1294c4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1294c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1294c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1294c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1294cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1294ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1294d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1294d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1294d4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1294d4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1294d8: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1294d8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1294dc: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1294dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1294e0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1294e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1294e4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1294e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1294e8: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x1294e8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1294ec: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x1294ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1294f0: 0x46007e06  mov.s       $f24, $f15
    ctx->pc = 0x1294f0u;
    ctx->f[24] = FPU_MOV_S(ctx->f[15]);
    // 0x1294f4: 0xe7ac0060  swc1        $f12, 0x60($sp)
    ctx->pc = 0x1294f4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1294f8: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x1294f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1294fc: 0x460085c6  mov.s       $f23, $f16
    ctx->pc = 0x1294fcu;
    ctx->f[23] = FPU_MOV_S(ctx->f[16]);
    // 0x129500: 0xe60d0000  swc1        $f13, 0x0($s0)
    ctx->pc = 0x129500u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x129504: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x129504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129508: 0x46008d86  mov.s       $f22, $f17
    ctx->pc = 0x129508u;
    ctx->f[22] = FPU_MOV_S(ctx->f[17]);
    // 0x12950c: 0x46009546  mov.s       $f21, $f18
    ctx->pc = 0x12950cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[18]);
    // 0x129510: 0x46009d06  mov.s       $f20, $f19
    ctx->pc = 0x129510u;
    ctx->f[20] = FPU_MOV_S(ctx->f[19]);
    // 0x129514: 0xc04a240  jal         func_128900
    ctx->pc = 0x129514u;
    SET_GPR_U32(ctx, 31, 0x12951Cu);
    ctx->pc = 0x129518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129514u;
    // 0x129518: 0xe62e0000  swc1        $f14, 0x0($s1) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x129514u, 0x12951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12951Cu;
label_12951c:
    // 0x12951c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x12951cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129520: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x129520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129524: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x129524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x129528: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x129528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12952c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x12952cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x129530: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x129530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129534: 0xe6400020  swc1        $f0, 0x20($s2)
    ctx->pc = 0x129534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x129538: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x129538u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x12953c: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x12953cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x129540: 0xe6170000  swc1        $f23, 0x0($s0)
    ctx->pc = 0x129540u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x129544: 0xc04a240  jal         func_128900
    ctx->pc = 0x129544u;
    SET_GPR_U32(ctx, 31, 0x12954Cu);
    ctx->pc = 0x129548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129544u;
    // 0x129548: 0xe6360000  swc1        $f22, 0x0($s1) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x129544u, 0x12954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12954Cu;
label_12954c:
    // 0x12954c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x12954cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129550: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x129550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129554: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x129554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x129558: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x129558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12955c: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x12955cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x129560: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x129560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129564: 0xe6400024  swc1        $f0, 0x24($s2)
    ctx->pc = 0x129564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x129568: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x129568u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x12956c: 0xe7b50060  swc1        $f21, 0x60($sp)
    ctx->pc = 0x12956cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x129570: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x129570u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x129574: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x129574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129578: 0xc04a240  jal         func_128900
    ctx->pc = 0x129578u;
    SET_GPR_U32(ctx, 31, 0x129580u);
    ctx->pc = 0x12957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129578u;
    // 0x12957c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x129578u, 0x129580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129580u;
label_129580:
    // 0x129580: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x129580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129584: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x129584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x129588: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x129588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x12958c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x12958cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129590: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x129590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x129594: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x129594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129598: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x129598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x12959c: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x12959cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x1295a0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x1295a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x1295a4: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1295a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x1295a8: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x1295a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x1295ac: 0xae43003c  sw          $v1, 0x3C($s2)
    ctx->pc = 0x1295acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 3));
    // 0x1295b0: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1295b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1295b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1295b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1295b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1295b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1295bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1295bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1295c0: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1295c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1295c4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1295c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1295c8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1295c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1295cc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1295ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1295d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1295d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1295d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1295D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1295D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1295D4u;
        // 0x1295d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1295D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1295DCu;
    // 0x1295dc: 0x0  nop
    ctx->pc = 0x1295dcu;
    // NOP
    ctx->pc = 0x1295e0u;
}
