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

// Function: sub_001DC400
// Address: 0x1dc400 - 0x1dc4d0
void sub_001DC400_0x1dc400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC400_0x1dc400");
#endif

    switch (ctx->pc) {
        case 0x1dc424u: goto label_1dc424;
        case 0x1dc4b0u: goto label_1dc4b0;
        default: break;
    }

    ctx->pc = 0x1dc400u;

    // 0x1dc400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dc400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dc404: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dc404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dc408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc40c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dc40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc410: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc414: 0x80640008  lb          $a0, 0x8($v1)
    ctx->pc = 0x1dc414u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dc418: 0x80450009  lb          $a1, 0x9($v0)
    ctx->pc = 0x1dc418u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1dc41c: 0xc077178  jal         func_1DC5E0
    ctx->pc = 0x1DC41Cu;
    SET_GPR_U32(ctx, 31, 0x1DC424u);
    ctx->pc = 0x1DC5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC5E0u, 0x1DC41Cu, 0x1DC424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC424u;
label_1dc424:
    // 0x1dc424: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc424u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc428: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc42c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc430: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc434: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc43c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dc43cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc440: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dc440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dc444: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dc444u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dc448: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x1dc448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x1dc44c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc44cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc450: 0x0  nop
    ctx->pc = 0x1dc450u;
    // NOP
    // 0x1dc454: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dc454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dc458: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1dc458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1dc45c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc460: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc464: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc468: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc46c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc470: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dc470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dc474: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dc474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dc478: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dc478u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dc47c: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x1dc47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x1dc480: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc480u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc484: 0x0  nop
    ctx->pc = 0x1dc484u;
    // NOP
    // 0x1dc488: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dc488u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dc48c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1dc48cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1dc490: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dc490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dc494: 0x34425080  ori         $v0, $v0, 0x5080
    ctx->pc = 0x1dc494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20608);
    // 0x1dc498: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc49c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1dc49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dc4a0: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1dc4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1dc4a4: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x1dc4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1dc4a8: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1DC4A8u;
    SET_GPR_U32(ctx, 31, 0x1DC4B0u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1DC4A8u, 0x1DC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4B0u;
label_1dc4b0:
    // 0x1dc4b0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dc4b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc4b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc4b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dc4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dc4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC4C4u;
    // 0x1dc4c4: 0x0  nop
    ctx->pc = 0x1dc4c4u;
    // NOP
    // 0x1dc4c8: 0x0  nop
    ctx->pc = 0x1dc4c8u;
    // NOP
    // 0x1dc4cc: 0x0  nop
    ctx->pc = 0x1dc4ccu;
    // NOP
    ctx->pc = 0x1dc4d0u;
}
