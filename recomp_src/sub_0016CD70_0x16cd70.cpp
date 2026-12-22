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

// Function: sub_0016CD70
// Address: 0x16cd70 - 0x16ce30
void sub_0016CD70_0x16cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CD70_0x16cd70");
#endif

    switch (ctx->pc) {
        case 0x16cd88u: goto label_16cd88;
        case 0x16cd94u: goto label_16cd94;
        case 0x16cdacu: goto label_16cdac;
        case 0x16cdb8u: goto label_16cdb8;
        case 0x16cdc4u: goto label_16cdc4;
        case 0x16cde0u: goto label_16cde0;
        case 0x16ce00u: goto label_16ce00;
        case 0x16ce14u: goto label_16ce14;
        default: break;
    }

    ctx->pc = 0x16cd70u;

    // 0x16cd70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16cd74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x16cd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x16cd78: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x16cd78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x16cd7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cd7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd80: 0xc049994  jal         func_126650
    ctx->pc = 0x16CD80u;
    SET_GPR_U32(ctx, 31, 0x16CD88u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x16CD80u, 0x16CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD88u;
label_16cd88:
    // 0x16cd88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cd88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd8c: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x16CD8Cu;
    SET_GPR_U32(ctx, 31, 0x16CD94u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x16CD8Cu, 0x16CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD94u;
label_16cd94:
    // 0x16cd94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cd94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd98: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16cd98u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd9c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x16cd9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cda0: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x16cda0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cda4: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x16CDA4u;
    SET_GPR_U32(ctx, 31, 0x16CDACu);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x16CDA4u, 0x16CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDACu;
label_16cdac:
    // 0x16cdac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cdacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cdb0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x16CDB0u;
    SET_GPR_U32(ctx, 31, 0x16CDB8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x16CDB0u, 0x16CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDB8u;
label_16cdb8:
    // 0x16cdb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cdb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cdbc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x16CDBCu;
    SET_GPR_U32(ctx, 31, 0x16CDC4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x16CDBCu, 0x16CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDC4u;
label_16cdc4:
    // 0x16cdc4: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x16cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x16cdc8: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x16cdc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x16cdcc: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x16cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x16cdd0: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x16cdd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x16cdd4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cdd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cdd8: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x16CDD8u;
    SET_GPR_U32(ctx, 31, 0x16CDE0u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x16CDD8u, 0x16CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDE0u;
label_16cde0:
    // 0x16cde0: 0x3c0200a4  lui         $v0, 0xA4
    ctx->pc = 0x16cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)164 << 16));
    // 0x16cde4: 0x3446b000  ori         $a2, $v0, 0xB000
    ctx->pc = 0x16cde4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x16cde8: 0x3c0200a4  lui         $v0, 0xA4
    ctx->pc = 0x16cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)164 << 16));
    // 0x16cdec: 0x3447a000  ori         $a3, $v0, 0xA000
    ctx->pc = 0x16cdecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x16cdf0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cdf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cdf4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16cdf4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cdf8: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x16CDF8u;
    SET_GPR_U32(ctx, 31, 0x16CE00u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x16CDF8u, 0x16CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE00u;
label_16ce00:
    // 0x16ce00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ce00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ce04: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x16ce04u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ce08: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x16ce08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x16ce0c: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x16CE0Cu;
    SET_GPR_U32(ctx, 31, 0x16CE14u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x16CE0Cu, 0x16CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CE14u;
label_16ce14:
    // 0x16ce14: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16ce14u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ce18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x16ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x16ce1c: 0x3e00008  jr          $ra
    ctx->pc = 0x16CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CE24u;
    // 0x16ce24: 0x0  nop
    ctx->pc = 0x16ce24u;
    // NOP
    // 0x16ce28: 0x0  nop
    ctx->pc = 0x16ce28u;
    // NOP
    // 0x16ce2c: 0x0  nop
    ctx->pc = 0x16ce2cu;
    // NOP
    ctx->pc = 0x16ce30u;
}
