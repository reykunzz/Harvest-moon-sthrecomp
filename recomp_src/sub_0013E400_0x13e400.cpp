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

// Function: sub_0013E400
// Address: 0x13e400 - 0x13e480
void sub_0013E400_0x13e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E400_0x13e400");
#endif

    switch (ctx->pc) {
        case 0x13e468u: goto label_13e468;
        default: break;
    }

    ctx->pc = 0x13e400u;

    // 0x13e400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e404: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13e404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13e408: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13e408u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e40c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x13e40cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e410: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13e410u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e414: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e418: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e418u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e41c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e420: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e428: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13e428u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13e42c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13e42cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13e430: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13e430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13e434: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x13E434u;
    {
        const bool branch_taken_0x13e434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e434) {
            ctx->pc = 0x13E468u;
            goto label_13e468;
        }
    }
    ctx->pc = 0x13E43Cu;
    // 0x13e43c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13e43cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e440: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e444: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e448: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e44c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e450: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13e450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e454: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13e454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e458: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13e458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e45c: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x13e45cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13e460: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x13E460u;
    SET_GPR_U32(ctx, 31, 0x13E468u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x13E460u, 0x13E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E468u;
label_13e468:
    // 0x13e468: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13e468u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e46c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13e46cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13e470: 0x3e00008  jr          $ra
    ctx->pc = 0x13E470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E478u;
    // 0x13e478: 0x0  nop
    ctx->pc = 0x13e478u;
    // NOP
    // 0x13e47c: 0x0  nop
    ctx->pc = 0x13e47cu;
    // NOP
    ctx->pc = 0x13e480u;
}
