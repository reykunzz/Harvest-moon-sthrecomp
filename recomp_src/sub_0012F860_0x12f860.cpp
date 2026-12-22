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

// Function: sub_0012F860
// Address: 0x12f860 - 0x12f9c0
void sub_0012F860_0x12f860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F860_0x12f860");
#endif

    switch (ctx->pc) {
        case 0x12f8fcu: goto label_12f8fc;
        case 0x12f998u: goto label_12f998;
        case 0x12f9b0u: goto label_12f9b0;
        default: break;
    }

    ctx->pc = 0x12f860u;

    // 0x12f860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f864: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f868: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x12f868u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x12f86c: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f86cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f870: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f874: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f878: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f87c: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f884: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x12f884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12f888: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x12F888u;
    {
        const bool branch_taken_0x12f888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f888) {
            ctx->pc = 0x12F8FCu;
            goto label_12f8fc;
        }
    }
    ctx->pc = 0x12F890u;
    // 0x12f890: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f890u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f894: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f898: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f89c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f8a0: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f8a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f8a8: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x12f8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12f8ac: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f8acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f8b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f8b4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f8b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f8bc: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f8c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f8c4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12f8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12f8c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12f8c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12f8cc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12f8ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x12f8d0: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f8d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f8d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f8d8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f8dc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f8e0: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f8e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x12f8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f8e8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x12f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12f8ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12f8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12f8f0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x12f8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x12f8f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12F8F4u;
    {
        const bool branch_taken_0x12f8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f8f4) {
            ctx->pc = 0x12F920u;
            goto label_12f920;
        }
    }
    ctx->pc = 0x12F8FCu;
label_12f8fc:
    // 0x12f8fc: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f8fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f900: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f904: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f908: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f90c: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f910: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x12f910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f914: 0x9462000c  lhu         $v0, 0xC($v1)
    ctx->pc = 0x12f914u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12f918: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x12f918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x12f91c: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x12f91cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
label_12f920:
    // 0x12f920: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f920u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f924: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f928: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f92c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f930: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f938: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x12f938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12f93c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12f93cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f940: 0x0  nop
    ctx->pc = 0x12f940u;
    // NOP
    // 0x12f944: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12f944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12f948: 0x0  nop
    ctx->pc = 0x12f948u;
    // NOP
    // 0x12f94c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x12F94Cu;
    {
        const bool branch_taken_0x12f94c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12f94c) {
            ctx->pc = 0x12F974u;
            goto label_12f974;
        }
    }
    ctx->pc = 0x12F954u;
    // 0x12f954: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12f954u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f958: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f958u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f95c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f960: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f964: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f968: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f96c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f970: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12f970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_12f974:
    // 0x12f974: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f974u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f978: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f97c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f980: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f984: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f98c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x12f98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12f990: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x12F990u;
    SET_GPR_U32(ctx, 31, 0x12F998u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x12F990u, 0x12F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F998u;
label_12f998:
    // 0x12f998: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x12f998u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f99c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x12f99cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x12f9a0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x12f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x12f9a4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x12f9a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12f9a8: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F9A8u;
    SET_GPR_U32(ctx, 31, 0x12F9B0u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F9A8u, 0x12F9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F9B0u;
label_12f9b0:
    // 0x12f9b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f9b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f9b4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f9b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x12F9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F9C0u;
}
