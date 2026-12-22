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

// Function: sub_00124750
// Address: 0x124750 - 0x124810
void sub_00124750_0x124750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124750_0x124750");
#endif

    switch (ctx->pc) {
        case 0x1247e0u: goto label_1247e0;
        case 0x1247f4u: goto label_1247f4;
        default: break;
    }

    ctx->pc = 0x124750u;

    // 0x124750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124754: 0x46006087  neg.s       $f2, $f12
    ctx->pc = 0x124754u;
    ctx->f[2] = FPU_NEG_S(ctx->f[12]);
    // 0x124758: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x124758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12475c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124760: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x124760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124764: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x124764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124768: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12476c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12476cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124770: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x124770u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124774: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x124778: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x124778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x12477c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12477cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124780: 0xe4620080  swc1        $f2, 0x80($v1)
    ctx->pc = 0x124780u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x124784: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124788: 0x460f0003  div.s       $f0, $f0, $f15
    ctx->pc = 0x124788u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[15]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x12478c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x124790: 0x46006847  neg.s       $f1, $f13
    ctx->pc = 0x124790u;
    ctx->f[1] = FPU_NEG_S(ctx->f[13]);
    // 0x124794: 0xe4410084  swc1        $f1, 0x84($v0)
    ctx->pc = 0x124794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 132), bits); }
    // 0x124798: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12479c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1247a0: 0xe44e0088  swc1        $f14, 0x88($v0)
    ctx->pc = 0x1247a0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 136), bits); }
    // 0x1247a4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1247a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1247a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1247a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1247ac: 0xac40008c  sw          $zero, 0x8C($v0)
    ctx->pc = 0x1247acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 0));
    // 0x1247b0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1247b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1247b4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1247b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1247b8: 0xe4400180  swc1        $f0, 0x180($v0)
    ctx->pc = 0x1247b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 384), bits); }
    // 0x1247bc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1247bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1247c0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1247c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1247c4: 0xc4400180  lwc1        $f0, 0x180($v0)
    ctx->pc = 0x1247c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1247c8: 0xe4400184  swc1        $f0, 0x184($v0)
    ctx->pc = 0x1247c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 388), bits); }
    // 0x1247cc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1247ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1247d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1247d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1247d4: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x1247d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1247d8: 0xc04a20c  jal         func_128830
    ctx->pc = 0x1247D8u;
    SET_GPR_U32(ctx, 31, 0x1247E0u);
    ctx->pc = 0x1247DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1247D8u;
    // 0x1247dc: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x1247D8u, 0x1247E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1247E0u;
label_1247e0:
    // 0x1247e0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1247e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1247e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1247e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1247e8: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x1247e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1247ec: 0xc04a01c  jal         func_128070
    ctx->pc = 0x1247ECu;
    SET_GPR_U32(ctx, 31, 0x1247F4u);
    ctx->pc = 0x1247F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1247ECu;
    // 0x1247f0: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x1247ECu, 0x1247F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1247F4u;
label_1247f4:
    // 0x1247f4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1247f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1247f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1247f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1247fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1247FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247FCu;
        // 0x124800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1247FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124804u;
    // 0x124804: 0x0  nop
    ctx->pc = 0x124804u;
    // NOP
    // 0x124808: 0x0  nop
    ctx->pc = 0x124808u;
    // NOP
    // 0x12480c: 0x0  nop
    ctx->pc = 0x12480cu;
    // NOP
    ctx->pc = 0x124810u;
}
