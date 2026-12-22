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

// Function: sub_0021A960
// Address: 0x21a960 - 0x21aa20
void sub_0021A960_0x21a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A960_0x21a960");
#endif

    switch (ctx->pc) {
        case 0x21a9a0u: goto label_21a9a0;
        case 0x21a9bcu: goto label_21a9bc;
        case 0x21a9f8u: goto label_21a9f8;
        default: break;
    }

    ctx->pc = 0x21a960u;

    // 0x21a960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21a964: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x21a964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x21a968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a96c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a970: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a974: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x21a974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21a978: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21a978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a97c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x21a97cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x21a980: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21A980u;
    {
        const bool branch_taken_0x21a980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a980) {
            ctx->pc = 0x21A9BCu;
            goto label_21a9bc;
        }
    }
    ctx->pc = 0x21A988u;
    // 0x21a988: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a98c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x21a98cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21a990: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21a990u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a994: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a998: 0xc05868c  jal         func_161A30
    ctx->pc = 0x21A998u;
    SET_GPR_U32(ctx, 31, 0x21A9A0u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x21A998u, 0x21A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9A0u;
label_21a9a0:
    // 0x21a9a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21a9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a9a4: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x21a9a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21a9a8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A9A8u;
    {
        const bool branch_taken_0x21a9a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a9a8) {
            ctx->pc = 0x21A9BCu;
            goto label_21a9bc;
        }
    }
    ctx->pc = 0x21A9B0u;
    // 0x21a9b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21a9b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a9b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21A9B4u;
    {
        const bool branch_taken_0x21a9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a9b4) {
            ctx->pc = 0x21AA00u;
            goto label_21aa00;
        }
    }
    ctx->pc = 0x21A9BCu;
label_21a9bc:
    // 0x21a9bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a9c0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x21a9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21a9c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21a9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a9c8: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21A9C8u;
    {
        const bool branch_taken_0x21a9c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21a9c8) {
            ctx->pc = 0x21A9F8u;
            goto label_21a9f8;
        }
    }
    ctx->pc = 0x21A9D0u;
    // 0x21a9d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a9d4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x21a9d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21a9d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21a9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a9dc: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x21a9dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x21a9e0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A9E0u;
    {
        const bool branch_taken_0x21a9e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a9e0) {
            ctx->pc = 0x21A9F8u;
            goto label_21a9f8;
        }
    }
    ctx->pc = 0x21A9E8u;
    // 0x21a9e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a9ec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a9ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a9f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21A9F0u;
    {
        const bool branch_taken_0x21a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a9f0) {
            ctx->pc = 0x21AA00u;
            goto label_21aa00;
        }
    }
    ctx->pc = 0x21A9F8u;
label_21a9f8:
    // 0x21a9f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a9fc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a9fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21aa00:
    // 0x21aa00: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21aa00u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21aa04: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x21aa04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21aa08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21aa08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21aa0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21aa0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aa10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21aa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21aa14: 0x3e00008  jr          $ra
    ctx->pc = 0x21AA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AA1Cu;
    // 0x21aa1c: 0x0  nop
    ctx->pc = 0x21aa1cu;
    // NOP
    ctx->pc = 0x21aa20u;
}
