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

// Function: sub_00218D90
// Address: 0x218d90 - 0x218e70
void sub_00218D90_0x218d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218D90_0x218d90");
#endif

    switch (ctx->pc) {
        case 0x218db0u: goto label_218db0;
        case 0x218dc4u: goto label_218dc4;
        case 0x218de8u: goto label_218de8;
        case 0x218e0cu: goto label_218e0c;
        case 0x218e48u: goto label_218e48;
        case 0x218e54u: goto label_218e54;
        case 0x218e5cu: goto label_218e5c;
        default: break;
    }

    ctx->pc = 0x218d90u;

    // 0x218d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218d94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218d98: 0x24025010  addiu       $v0, $zero, 0x5010
    ctx->pc = 0x218d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20496));
    // 0x218d9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x218d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x218da0: 0xac22f3fc  sw          $v0, -0xC04($at)
    ctx->pc = 0x218da0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3FCu, _value); } while (0);
    // 0x218da4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x218da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218da8: 0xc04bd74  jal         func_12F5D0
    ctx->pc = 0x218DA8u;
    SET_GPR_U32(ctx, 31, 0x218DB0u);
    ctx->pc = 0x12F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F5D0u, 0x218DA8u, 0x218DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DB0u;
label_218db0:
    // 0x218db0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x218db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x218db4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x218db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x218db8: 0x24040117  addiu       $a0, $zero, 0x117
    ctx->pc = 0x218db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    // 0x218dbc: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x218DBCu;
    SET_GPR_U32(ctx, 31, 0x218DC4u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x218DBCu, 0x218DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DC4u;
label_218dc4:
    // 0x218dc4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x218dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x218dc8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x218dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x218dcc: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x218dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x218dd0: 0x34467800  ori         $a2, $v0, 0x7800
    ctx->pc = 0x218dd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x218dd4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218dd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218dd8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x218dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x218ddc: 0x2447f3f0  addiu       $a3, $v0, -0xC10
    ctx->pc = 0x218ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964208));
    // 0x218de0: 0xc04d88c  jal         func_136230
    ctx->pc = 0x218DE0u;
    SET_GPR_U32(ctx, 31, 0x218DE8u);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x218DE0u, 0x218DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DE8u;
label_218de8:
    // 0x218de8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x218de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x218dec: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x218decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x218df0: 0x3c0201bc  lui         $v0, 0x1BC
    ctx->pc = 0x218df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)444 << 16));
    // 0x218df4: 0x34468800  ori         $a2, $v0, 0x8800
    ctx->pc = 0x218df4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x218df8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x218df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218dfc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x218dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x218e00: 0x2447f3f4  addiu       $a3, $v0, -0xC0C
    ctx->pc = 0x218e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964212));
    // 0x218e04: 0xc04d88c  jal         func_136230
    ctx->pc = 0x218E04u;
    SET_GPR_U32(ctx, 31, 0x218E0Cu);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x218E04u, 0x218E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E0Cu;
label_218e0c:
    // 0x218e0c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x218e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218e10: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x218e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x218e14: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x218e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218e18: 0x3c0201bc  lui         $v0, 0x1BC
    ctx->pc = 0x218e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)444 << 16));
    // 0x218e1c: 0x34478800  ori         $a3, $v0, 0x8800
    ctx->pc = 0x218e1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x218e20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x218e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x218e24: 0x8c28f3f4  lw          $t0, -0xC0C($at)
    ctx->pc = 0x218e24u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x85F3F4u));
    // 0x218e28: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x218e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x218e2c: 0x34497800  ori         $t1, $v0, 0x7800
    ctx->pc = 0x218e2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x218e30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x218e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x218e34: 0x8c2af3f0  lw          $t2, -0xC10($at)
    ctx->pc = 0x218e34u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x85F3F0u));
    // 0x218e38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x218e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x218e3c: 0x8c2bf3fc  lw          $t3, -0xC04($at)
    ctx->pc = 0x218e3cu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x85F3FCu));
    // 0x218e40: 0xc04bccc  jal         func_12F330
    ctx->pc = 0x218E40u;
    SET_GPR_U32(ctx, 31, 0x218E48u);
    ctx->pc = 0x12F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F330u, 0x218E40u, 0x218E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E48u;
label_218e48:
    // 0x218e48: 0x240404c0  addiu       $a0, $zero, 0x4C0
    ctx->pc = 0x218e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x218e4c: 0xc08639c  jal         func_218E70
    ctx->pc = 0x218E4Cu;
    SET_GPR_U32(ctx, 31, 0x218E54u);
    ctx->pc = 0x218E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E70u, 0x218E4Cu, 0x218E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E54u;
label_218e54:
    // 0x218e54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218e54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x218e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_218e5c:
    // 0x218e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x218E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218E64u;
    // 0x218e64: 0x0  nop
    ctx->pc = 0x218e64u;
    // NOP
    // 0x218e68: 0x0  nop
    ctx->pc = 0x218e68u;
    // NOP
    // 0x218e6c: 0x0  nop
    ctx->pc = 0x218e6cu;
    // NOP
    ctx->pc = 0x218e70u;
}
