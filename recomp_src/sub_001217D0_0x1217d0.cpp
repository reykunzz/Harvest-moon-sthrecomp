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

// Function: sub_001217D0
// Address: 0x1217d0 - 0x121840
void sub_001217D0_0x1217d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001217D0_0x1217d0");
#endif

    switch (ctx->pc) {
        case 0x121804u: goto label_121804;
        default: break;
    }

    ctx->pc = 0x1217d0u;

    // 0x1217d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1217d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1217d4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1217d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1217d8: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1217d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1217dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1217dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1217e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1217e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1217e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1217e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1217e8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1217e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1217ec: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1217ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1217f0: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x1217f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1217f4: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1217f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1217f8: 0x8cc500fc  lw          $a1, 0xFC($a2)
    ctx->pc = 0x1217f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 252)));
    // 0x1217fc: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x1217FCu;
    SET_GPR_U32(ctx, 31, 0x121804u);
    ctx->pc = 0x121800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217FCu;
    // 0x121800: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x1217FCu, 0x121804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121804u;
label_121804:
    // 0x121804: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x121804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121808: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x121808u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12180c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x12180cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x121810: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x121810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121814: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x121814u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x121818: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x121818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x12181c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x12181cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121820: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x121820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x121824: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x121824u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12182c: 0x3e00008  jr          $ra
    ctx->pc = 0x12182Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12182Cu;
        // 0x121830: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12182Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121834u;
    // 0x121834: 0x0  nop
    ctx->pc = 0x121834u;
    // NOP
    // 0x121838: 0x0  nop
    ctx->pc = 0x121838u;
    // NOP
    // 0x12183c: 0x0  nop
    ctx->pc = 0x12183cu;
    // NOP
    ctx->pc = 0x121840u;
}
