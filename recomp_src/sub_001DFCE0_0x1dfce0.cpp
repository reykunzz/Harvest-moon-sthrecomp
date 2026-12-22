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

// Function: sub_001DFCE0
// Address: 0x1dfce0 - 0x1dfd40
void sub_001DFCE0_0x1dfce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFCE0_0x1dfce0");
#endif

    switch (ctx->pc) {
        case 0x1dfcfcu: goto label_1dfcfc;
        default: break;
    }

    ctx->pc = 0x1dfce0u;

    // 0x1dfce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dfce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dfce4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dfce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dfce8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1dfce8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dfcec: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1dfcecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1dfcf0: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x1dfcf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfcf4: 0xc053058  jal         func_14C160
    ctx->pc = 0x1DFCF4u;
    SET_GPR_U32(ctx, 31, 0x1DFCFCu);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x1DFCF4u, 0x1DFCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCFCu;
label_1dfcfc:
    // 0x1dfcfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dfcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfd00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dfd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dfd04: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dfd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dfd08: 0x244249d0  addiu       $v0, $v0, 0x49D0
    ctx->pc = 0x1dfd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18896));
    // 0x1dfd0c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1dfd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfd10: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1dfd10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1dfd14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dfd14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dfd18: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1dfd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfd1c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1dfd1cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1dfd20: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1dfd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfd24: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1dfd24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1dfd28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dfd28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfd2c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1dfd2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dfd30: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFD38u;
    // 0x1dfd38: 0x0  nop
    ctx->pc = 0x1dfd38u;
    // NOP
    // 0x1dfd3c: 0x0  nop
    ctx->pc = 0x1dfd3cu;
    // NOP
    ctx->pc = 0x1dfd40u;
}
