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

// Function: sub_0014F900
// Address: 0x14f900 - 0x14f9a0
void sub_0014F900_0x14f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F900_0x14f900");
#endif

    ctx->pc = 0x14f900u;

    // 0x14f900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f904: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x14f904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x14f908: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x14f908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x14f90c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14f90cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14f910: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x14f910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14f914: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x14f914u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f918: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14f918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14f91c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x14f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x14f920: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x14f920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
    // 0x14f924: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f928: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x14f928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f92c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f930: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x14f930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14f934: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x14f934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x14f938: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14f938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14f93c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x14f93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14f940: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x14f940u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f944: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14f944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14f948: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x14f948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x14f94c: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x14f94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
    // 0x14f950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f954: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x14f954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f958: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14f958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f95c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x14f95cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14f960: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x14f960u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x14f964: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14f964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14f968: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x14f968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14f96c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x14f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f970: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14f970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14f974: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x14f974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x14f978: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x14f978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
    // 0x14f97c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f980: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x14f980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f984: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14f984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f988: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x14f988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14f98c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14f98cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14f990: 0x3e00008  jr          $ra
    ctx->pc = 0x14F990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F998u;
    // 0x14f998: 0x0  nop
    ctx->pc = 0x14f998u;
    // NOP
    // 0x14f99c: 0x0  nop
    ctx->pc = 0x14f99cu;
    // NOP
    ctx->pc = 0x14f9a0u;
}
