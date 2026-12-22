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

// Function: sub_001B66A0
// Address: 0x1b66a0 - 0x1b6720
void sub_001B66A0_0x1b66a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B66A0_0x1b66a0");
#endif

    switch (ctx->pc) {
        case 0x1b66c8u: goto label_1b66c8;
        default: break;
    }

    ctx->pc = 0x1b66a0u;

    // 0x1b66a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b66a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b66a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b66a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b66a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1b66a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b66ac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1b66acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b66b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b66b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b66b4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1b66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1b66b8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b66b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b66bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b66bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b66c0: 0xc048e54  jal         func_123950
    ctx->pc = 0x1B66C0u;
    SET_GPR_U32(ctx, 31, 0x1B66C8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1B66C0u, 0x1B66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66C8u;
label_1b66c8:
    // 0x1b66c8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b66c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b66cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b66ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b66d0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b66d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b66d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b66d8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b66d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b66dc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b66dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b66e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b66e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b66e4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1b66e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b66e8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b66e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b66ec: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b66ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b66f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b66f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b66f4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b66f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b66f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b66f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b66fc: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b66fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b6700: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b6700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6704: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b6704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6708: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1b6708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1b670c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b670cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b6710: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b6710u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6714: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b6714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6718: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6720u;
}
