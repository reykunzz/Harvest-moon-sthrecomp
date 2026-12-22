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

// Function: sub_0012F3B0
// Address: 0x12f3b0 - 0x12f440
void sub_0012F3B0_0x12f3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F3B0_0x12f3b0");
#endif

    switch (ctx->pc) {
        case 0x12f3dcu: goto label_12f3dc;
        default: break;
    }

    ctx->pc = 0x12f3b0u;

    // 0x12f3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f3b4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x12f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x12f3b8: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x12f3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x12f3bc: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x12f3bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f3c0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12F3C0u;
    {
        const bool branch_taken_0x12f3c0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x12f3c0) {
            ctx->pc = 0x12F3DCu;
            goto label_12f3dc;
        }
    }
    ctx->pc = 0x12F3C8u;
    // 0x12f3c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f3c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f3cc: 0x0  nop
    ctx->pc = 0x12f3ccu;
    // NOP
    // 0x12f3d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f3d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f3d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F3D4u;
    {
        const bool branch_taken_0x12f3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f3d4) {
            ctx->pc = 0x12F3F8u;
            goto label_12f3f8;
        }
    }
    ctx->pc = 0x12F3DCu;
label_12f3dc:
    // 0x12f3dc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x12f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x12f3e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12f3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12f3e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x12f3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x12f3e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x12f3e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f3ec: 0x0  nop
    ctx->pc = 0x12f3ecu;
    // NOP
    // 0x12f3f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f3f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f3f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x12f3f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_12f3f8:
    // 0x12f3f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x12f3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f3fc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f400: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f404: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f408: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f40c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12f40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12f410: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x12f410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f414: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f414u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f418: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f41c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f420: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f424: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x12f424u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x12f428: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12f428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12f42c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F434u;
    // 0x12f434: 0x0  nop
    ctx->pc = 0x12f434u;
    // NOP
    // 0x12f438: 0x0  nop
    ctx->pc = 0x12f438u;
    // NOP
    // 0x12f43c: 0x0  nop
    ctx->pc = 0x12f43cu;
    // NOP
    ctx->pc = 0x12f440u;
}
