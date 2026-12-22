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

// Function: sub_001B6720
// Address: 0x1b6720 - 0x1b67a0
void sub_001B6720_0x1b6720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6720_0x1b6720");
#endif

    switch (ctx->pc) {
        case 0x1b6748u: goto label_1b6748;
        default: break;
    }

    ctx->pc = 0x1b6720u;

    // 0x1b6720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6724: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b6724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b6728: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1b6728u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b672c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1b672cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6734: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1b6734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1b6738: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b6738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b673c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b673cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6740: 0xc048e54  jal         func_123950
    ctx->pc = 0x1B6740u;
    SET_GPR_U32(ctx, 31, 0x1B6748u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1B6740u, 0x1B6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6748u;
label_1b6748:
    // 0x1b6748: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b6748u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b674c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b674cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6750: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b6750u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6754: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b6754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b6758: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b6758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b675c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b675cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6760: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b6760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6764: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1b6764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b6768: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b6768u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b676c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b676cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6770: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b6770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6774: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b6774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6778: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b6778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b677c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b677cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b6780: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b6780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6784: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b6784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6788: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1b6788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1b678c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b678cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b6790: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b6790u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6794: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b6794u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6798: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B67A0u;
}
