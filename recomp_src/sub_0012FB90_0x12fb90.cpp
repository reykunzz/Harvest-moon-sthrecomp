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

// Function: sub_0012FB90
// Address: 0x12fb90 - 0x12fc90
void sub_0012FB90_0x12fb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FB90_0x12fb90");
#endif

    switch (ctx->pc) {
        case 0x12fc24u: goto label_12fc24;
        case 0x12fc2cu: goto label_12fc2c;
        case 0x12fc70u: goto label_12fc70;
        default: break;
    }

    ctx->pc = 0x12fb90u;

    // 0x12fb90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12fb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12fb94: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x12fb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x12fb98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12fb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12fb9c: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x12fb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x12fba0: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x12fba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x12fba4: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x12fba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x12fba8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12fba8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fbac: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x12fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12fbb0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x12fbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12fbb4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12FBB4u;
    {
        const bool branch_taken_0x12fbb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12fbb4) {
            ctx->pc = 0x12FBCCu;
            goto label_12fbcc;
        }
    }
    ctx->pc = 0x12FBBCu;
    // 0x12fbbc: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x12fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12fbc0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x12fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12fbc4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x12fbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12fbc8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x12fbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_12fbcc:
    // 0x12fbcc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12fbd0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x12fbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x12fbd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FBD4u;
    {
        const bool branch_taken_0x12fbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fbd4) {
            ctx->pc = 0x12FBE0u;
            goto label_12fbe0;
        }
    }
    ctx->pc = 0x12FBDCu;
    // 0x12fbdc: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x12fbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_12fbe0:
    // 0x12fbe0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12fbe4: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x12fbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x12fbe8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12FBE8u;
    {
        const bool branch_taken_0x12fbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fbe8) {
            ctx->pc = 0x12FC2Cu;
            goto label_12fc2c;
        }
    }
    ctx->pc = 0x12FBF0u;
    // 0x12fbf0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x12fbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x12fbf4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x12fbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12fbf8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x12fbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12fbfc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fc00: 0x24490000  addiu       $t1, $v0, 0x0
    ctx->pc = 0x12fc00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x12fc04: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fc08: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x12fc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x12fc0c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12fc0cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fc10: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x12fc10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12fc14: 0x72005628  paddub      $t2, $s0, $zero
    ctx->pc = 0x12fc14u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12fc18: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x12fc18u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fc1c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x12FC1Cu;
    SET_GPR_U32(ctx, 31, 0x12FC24u);
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x12FC1Cu, 0x12FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC24u;
label_12fc24:
    // 0x12fc24: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x12FC24u;
    {
        const bool branch_taken_0x12fc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fc24) {
            ctx->pc = 0x12FC70u;
            goto label_12fc70;
        }
    }
    ctx->pc = 0x12FC2Cu;
label_12fc2c:
    // 0x12fc2c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x12fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12fc30: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12fc30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12fc34: 0xac220000  sw          $v0, 0x0($at)
    ctx->pc = 0x12fc34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x270000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x270000u, _value); } while (0);
    // 0x12fc38: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x12fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x12fc3c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x12fc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12fc40: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fc44: 0x24470000  addiu       $a3, $v0, 0x0
    ctx->pc = 0x12fc44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x12fc48: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fc4c: 0x24490000  addiu       $t1, $v0, 0x0
    ctx->pc = 0x12fc4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x12fc50: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fc54: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x12fc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x12fc58: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12fc58u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fc5c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x12fc5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12fc60: 0x72005628  paddub      $t2, $s0, $zero
    ctx->pc = 0x12fc60u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12fc64: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x12fc64u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fc68: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x12FC68u;
    SET_GPR_U32(ctx, 31, 0x12FC70u);
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x12FC68u, 0x12FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FC70u;
label_12fc70:
    // 0x12fc70: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12fc70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12fc74: 0x8c220000  lw          $v0, 0x0($at)
    ctx->pc = 0x12fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x270000u));
    // 0x12fc78: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x12fc78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fc7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12fc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fc80: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x12fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12fc84: 0x3e00008  jr          $ra
    ctx->pc = 0x12FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FC8Cu;
    // 0x12fc8c: 0x0  nop
    ctx->pc = 0x12fc8cu;
    // NOP
    ctx->pc = 0x12fc90u;
}
