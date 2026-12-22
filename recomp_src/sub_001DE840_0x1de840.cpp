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

// Function: sub_001DE840
// Address: 0x1de840 - 0x1de930
void sub_001DE840_0x1de840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE840_0x1de840");
#endif

    ctx->pc = 0x1de840u;

    // 0x1de840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1de840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1de844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de848: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1de848u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de84c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1de84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1de850: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1de850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1de854: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1de854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1de858: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1de858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1de85c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x1de85cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de860: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1de860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1de864: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1de864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1de868: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1de868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de86c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1de86cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1de870: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1de870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de874: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1de874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1de878: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1de878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1de87c: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x1de87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x1de880: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1de880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de884: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1de884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de888: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de88c: 0xe60000d0  swc1        $f0, 0xD0($s0)
    ctx->pc = 0x1de88cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x1de890: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1de890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de894: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de898: 0xe60000d4  swc1        $f0, 0xD4($s0)
    ctx->pc = 0x1de898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x1de89c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de8a0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8a4: 0xe60000e0  swc1        $f0, 0xE0($s0)
    ctx->pc = 0x1de8a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 224), bits); }
    // 0x1de8a8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de8ac: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8b0: 0xe60000e4  swc1        $f0, 0xE4($s0)
    ctx->pc = 0x1de8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 228), bits); }
    // 0x1de8b4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de8b8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8bc: 0xe60000f0  swc1        $f0, 0xF0($s0)
    ctx->pc = 0x1de8bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
    // 0x1de8c0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de8c4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8c8: 0xe60000f4  swc1        $f0, 0xF4($s0)
    ctx->pc = 0x1de8c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
    // 0x1de8cc: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de8d0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8d4: 0xe6000100  swc1        $f0, 0x100($s0)
    ctx->pc = 0x1de8d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 256), bits); }
    // 0x1de8d8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de8dc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8e0: 0xe6000104  swc1        $f0, 0x104($s0)
    ctx->pc = 0x1de8e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 260), bits); }
    // 0x1de8e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de8e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8ec: 0xe6000110  swc1        $f0, 0x110($s0)
    ctx->pc = 0x1de8ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
    // 0x1de8f0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de8f4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de8f8: 0xe6000114  swc1        $f0, 0x114($s0)
    ctx->pc = 0x1de8f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 276), bits); }
    // 0x1de8fc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de900: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de904: 0xe6000120  swc1        $f0, 0x120($s0)
    ctx->pc = 0x1de904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 288), bits); }
    // 0x1de908: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de90c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de910: 0xe6000124  swc1        $f0, 0x124($s0)
    ctx->pc = 0x1de910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 292), bits); }
    // 0x1de914: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de918: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1de918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de91c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE924u;
    // 0x1de924: 0x0  nop
    ctx->pc = 0x1de924u;
    // NOP
    // 0x1de928: 0x0  nop
    ctx->pc = 0x1de928u;
    // NOP
    // 0x1de92c: 0x0  nop
    ctx->pc = 0x1de92cu;
    // NOP
    ctx->pc = 0x1de930u;
}
