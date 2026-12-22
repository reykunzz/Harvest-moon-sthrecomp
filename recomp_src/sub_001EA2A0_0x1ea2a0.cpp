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

// Function: sub_001EA2A0
// Address: 0x1ea2a0 - 0x1ea340
void sub_001EA2A0_0x1ea2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA2A0_0x1ea2a0");
#endif

    switch (ctx->pc) {
        case 0x1ea2c8u: goto label_1ea2c8;
        case 0x1ea330u: goto label_1ea330;
        default: break;
    }

    ctx->pc = 0x1ea2a0u;

    // 0x1ea2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea2a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ea2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ea2a8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1ea2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ea2ac: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1ea2acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ea2b0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1ea2b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea2b4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1ea2b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea2b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ea2b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea2bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ea2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ea2c0: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x1EA2C0u;
    SET_GPR_U32(ctx, 31, 0x1EA2C8u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1EA2C0u, 0x1EA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2C8u;
label_1ea2c8:
    // 0x1ea2c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ea2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ea2cc: 0x94233de4  lhu         $v1, 0x3DE4($at)
    ctx->pc = 0x1ea2ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x833DE4u));
    // 0x1ea2d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ea2d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ea2d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ea2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ea2d8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1ea2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ea2dc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1ea2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ea2e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1ea2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1ea2e4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1ea2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1ea2e8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ea2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ea2ec: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x1ea2ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ea2f0: 0x34630220  ori         $v1, $v1, 0x220
    ctx->pc = 0x1ea2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)544);
    // 0x1ea2f4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1ea2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ea2f8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1ea2f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea2fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ea2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ea300: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1EA300u;
    {
        const bool branch_taken_0x1ea300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea300) {
            ctx->pc = 0x1EA330u;
            goto label_1ea330;
        }
    }
    ctx->pc = 0x1EA308u;
    // 0x1ea308: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea30c: 0x80430004  lb          $v1, 0x4($v0)
    ctx->pc = 0x1ea30cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ea310: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea314: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x1ea314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ea318: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1ea318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ea31c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea320: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1ea320u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ea324: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1ea324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1ea328: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1EA328u;
    SET_GPR_U32(ctx, 31, 0x1EA330u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1EA328u, 0x1EA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA330u;
label_1ea330:
    // 0x1ea330: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ea330u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea334: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ea334u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea338: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA340u;
}
