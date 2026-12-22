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

// Function: sub_00159BE0
// Address: 0x159be0 - 0x159ce0
void sub_00159BE0_0x159be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159BE0_0x159be0");
#endif

    switch (ctx->pc) {
        case 0x159bf8u: goto label_159bf8;
        default: break;
    }

    ctx->pc = 0x159be0u;

    // 0x159be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159be4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x159be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x159be8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x159be8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159bec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x159becu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159bf0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x159BF0u;
    {
        const bool branch_taken_0x159bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159bf0) {
            ctx->pc = 0x159CB8u;
            goto label_159cb8;
        }
    }
    ctx->pc = 0x159BF8u;
label_159bf8:
    // 0x159bf8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x159bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159bfc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x159bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x159c00: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159c04: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159c04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159c08: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159c0c: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159c10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159c14: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x159c14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x159c18: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x159c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159c1c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x159c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x159c20: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159c24: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159c28: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159c2c: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159c30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159c34: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x159c34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x159c38: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x159c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x159c3c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159c40: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159c44: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159c48: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159c4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159c50: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x159c50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x159c54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x159c54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159c58: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x159c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x159c5c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159c60: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159c60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159c64: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159c68: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159c6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159c70: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x159c70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x159c74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x159c74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159c78: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x159c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x159c7c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159c80: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159c84: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159c88: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159c8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159c90: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x159c90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x159c94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x159c94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159c98: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x159c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x159c9c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x159c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x159ca0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159ca4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159ca8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159cb0: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x159cb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x159cb4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x159cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_159cb8:
    // 0x159cb8: 0x2a030028  slti        $v1, $s0, 0x28
    ctx->pc = 0x159cb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x159cbc: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x159CBCu;
    {
        const bool branch_taken_0x159cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x159cbc) {
            ctx->pc = 0x159BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159bf8;
        }
    }
    ctx->pc = 0x159CC4u;
    // 0x159cc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x159cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159cc8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x159cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x159ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x159CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159CD4u;
    // 0x159cd4: 0x0  nop
    ctx->pc = 0x159cd4u;
    // NOP
    // 0x159cd8: 0x0  nop
    ctx->pc = 0x159cd8u;
    // NOP
    // 0x159cdc: 0x0  nop
    ctx->pc = 0x159cdcu;
    // NOP
    ctx->pc = 0x159ce0u;
}
