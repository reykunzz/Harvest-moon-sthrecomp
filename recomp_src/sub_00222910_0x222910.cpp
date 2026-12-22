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

// Function: sub_00222910
// Address: 0x222910 - 0x2229f0
void sub_00222910_0x222910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222910_0x222910");
#endif

    switch (ctx->pc) {
        case 0x222938u: goto label_222938;
        case 0x222954u: goto label_222954;
        case 0x222970u: goto label_222970;
        case 0x22298cu: goto label_22298c;
        case 0x2229a8u: goto label_2229a8;
        case 0x2229c8u: goto label_2229c8;
        case 0x2229d4u: goto label_2229d4;
        default: break;
    }

    ctx->pc = 0x222910u;

    // 0x222910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x222910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x222914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x222914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x222918: 0xa7808b98  sh          $zero, -0x7468($gp)
    ctx->pc = 0x222918u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 0));
    // 0x22291c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x22291cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x222920: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x222920u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x222924: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x222924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x222928: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x222928u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x22292c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x22292cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x222930: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x222930u;
    SET_GPR_U32(ctx, 31, 0x222938u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x222930u, 0x222938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222938u;
label_222938:
    // 0x222938: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x222938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x22293c: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x22293cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x222940: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x222940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x222944: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x222944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x222948: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x222948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22294c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x22294Cu;
    SET_GPR_U32(ctx, 31, 0x222954u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x22294Cu, 0x222954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222954u;
label_222954:
    // 0x222954: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x222954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x222958: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x222958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x22295c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x22295cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x222960: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x222960u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x222964: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222964u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222968: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x222968u;
    SET_GPR_U32(ctx, 31, 0x222970u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x222968u, 0x222970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222970u;
label_222970:
    // 0x222970: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x222970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x222974: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x222974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x222978: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x222978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x22297c: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x22297cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x222980: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x222980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x222984: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x222984u;
    SET_GPR_U32(ctx, 31, 0x22298Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x222984u, 0x22298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22298Cu;
label_22298c:
    // 0x22298c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x22298cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x222990: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x222990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x222994: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x222994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x222998: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x222998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x22299c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x22299cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2229a0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x2229A0u;
    SET_GPR_U32(ctx, 31, 0x2229A8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2229A0u, 0x2229A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229A8u;
label_2229a8:
    // 0x2229a8: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x2229a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x2229ac: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x2229acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x2229b0: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x2229b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x2229b4: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x2229b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2229b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2229b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2229bc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2229bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2229c0: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x2229C0u;
    SET_GPR_U32(ctx, 31, 0x2229C8u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x2229C0u, 0x2229C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229C8u;
label_2229c8:
    // 0x2229c8: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x2229c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2229cc: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x2229CCu;
    SET_GPR_U32(ctx, 31, 0x2229D4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x2229CCu, 0x2229D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229D4u;
label_2229d4:
    // 0x2229d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2229d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2229d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2229d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2229dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2229DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2229DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2229E4u;
    // 0x2229e4: 0x0  nop
    ctx->pc = 0x2229e4u;
    // NOP
    // 0x2229e8: 0x0  nop
    ctx->pc = 0x2229e8u;
    // NOP
    // 0x2229ec: 0x0  nop
    ctx->pc = 0x2229ecu;
    // NOP
    ctx->pc = 0x2229f0u;
}
