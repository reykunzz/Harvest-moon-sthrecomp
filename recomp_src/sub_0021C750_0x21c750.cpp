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

// Function: sub_0021C750
// Address: 0x21c750 - 0x21c7f0
void sub_0021C750_0x21c750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C750_0x21c750");
#endif

    switch (ctx->pc) {
        case 0x21c7a8u: goto label_21c7a8;
        case 0x21c7b8u: goto label_21c7b8;
        default: break;
    }

    ctx->pc = 0x21c750u;

    // 0x21c750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c754: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21c754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21c758: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x21c758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x21c75c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c760: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x21c760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c764: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x21c764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x21c768: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c76c: 0x0  nop
    ctx->pc = 0x21c76cu;
    // NOP
    // 0x21c770: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c770u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c774: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x21c774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x21c778: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c77c: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x21c77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c780: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x21c780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x21c784: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x21c784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x21c788: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c78c: 0x0  nop
    ctx->pc = 0x21c78cu;
    // NOP
    // 0x21c790: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c790u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c794: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x21c794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x21c798: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c79c: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x21c79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x21c7a0: 0xc077fd4  jal         func_1DFF50
    ctx->pc = 0x21C7A0u;
    SET_GPR_U32(ctx, 31, 0x21C7A8u);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x21C7A0u, 0x21C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7A8u;
label_21c7a8:
    // 0x21c7a8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c7ac: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x21c7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21c7b0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x21C7B0u;
    SET_GPR_U32(ctx, 31, 0x21C7B8u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x21C7B0u, 0x21C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7B8u;
label_21c7b8:
    // 0x21c7b8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c7bc: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x21c7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c7c0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x21c7c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x21c7c4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c7c8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x21c7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21c7cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21c7ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21c7d0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c7d4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x21c7d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x21c7d8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c7d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c7dc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21c7dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21c7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x21C7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C7E8u;
    // 0x21c7e8: 0x0  nop
    ctx->pc = 0x21c7e8u;
    // NOP
    // 0x21c7ec: 0x0  nop
    ctx->pc = 0x21c7ecu;
    // NOP
    ctx->pc = 0x21c7f0u;
}
