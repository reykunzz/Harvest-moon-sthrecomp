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

// Function: sub_001DE710
// Address: 0x1de710 - 0x1de840
void sub_001DE710_0x1de710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE710_0x1de710");
#endif

    ctx->pc = 0x1de710u;

    // 0x1de710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1de710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1de714: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de718: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1de718u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de71c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1de71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1de720: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1de720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1de724: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1de724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1de728: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1de728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1de72c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x1de72cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de730: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1de730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1de734: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1de734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1de738: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1de738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de73c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1de73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1de740: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1de740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de744: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1de744u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1de748: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1de748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1de74c: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x1de74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x1de750: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1de750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1de754: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1de754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de758: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de75c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1de75cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1de760: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1de760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de764: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de768: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1de768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1de76c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1de76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de770: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1de770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de774: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x1de774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x1de778: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de77c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de780: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1de780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1de784: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de788: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de78c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1de78cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1de790: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de794: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1de794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de798: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1de798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1de79c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de7a0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7a4: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1de7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x1de7a8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de7ac: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7b0: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x1de7b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x1de7b4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de7b8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1de7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7bc: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x1de7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x1de7c0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de7c4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7c8: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x1de7c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x1de7cc: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de7d0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7d4: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x1de7d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x1de7d8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de7dc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1de7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7e0: 0xe6000048  swc1        $f0, 0x48($s0)
    ctx->pc = 0x1de7e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x1de7e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de7e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7ec: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x1de7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x1de7f0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de7f4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de7f8: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x1de7f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x1de7fc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1de7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de800: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1de800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de804: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x1de804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x1de808: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de80c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1de80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de810: 0xe6000060  swc1        $f0, 0x60($s0)
    ctx->pc = 0x1de810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x1de814: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de818: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1de818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de81c: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x1de81cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x1de820: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1de820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de824: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1de824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de828: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1de828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x1de82c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de830: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1de830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de834: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE83Cu;
    // 0x1de83c: 0x0  nop
    ctx->pc = 0x1de83cu;
    // NOP
    ctx->pc = 0x1de840u;
}
