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

// Function: sub_001378A0
// Address: 0x1378a0 - 0x137930
void sub_001378A0_0x1378a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001378A0_0x1378a0");
#endif

    switch (ctx->pc) {
        case 0x13790cu: goto label_13790c;
        case 0x137918u: goto label_137918;
        default: break;
    }

    ctx->pc = 0x1378a0u;

    // 0x1378a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1378a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1378a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1378a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1378a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1378a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1378ac: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1378acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1378b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1378b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1378b4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1378b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1378b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1378b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1378bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1378bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1378c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1378c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1378c4: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1378c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1378c8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1378c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1378cc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1378ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1378d0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1378D0u;
    {
        const bool branch_taken_0x1378d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1378d0) {
            ctx->pc = 0x137918u;
            goto label_137918;
        }
    }
    ctx->pc = 0x1378D8u;
    // 0x1378d8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1378d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1378dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1378dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1378e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1378e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1378e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1378e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1378e8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1378e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1378ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1378ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1378f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1378f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1378f4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1378f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1378f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1378f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1378fc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1378fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137900: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x137900u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x137904: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x137904u;
    SET_GPR_U32(ctx, 31, 0x13790Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x137904u, 0x13790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13790Cu;
label_13790c:
    // 0x13790c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x13790cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137910: 0xc05160c  jal         func_145830
    ctx->pc = 0x137910u;
    SET_GPR_U32(ctx, 31, 0x137918u);
    ctx->pc = 0x145830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145830u, 0x137910u, 0x137918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137918u;
label_137918:
    // 0x137918: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x137918u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13791c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13791cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137920: 0x3e00008  jr          $ra
    ctx->pc = 0x137920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137928u;
    // 0x137928: 0x0  nop
    ctx->pc = 0x137928u;
    // NOP
    // 0x13792c: 0x0  nop
    ctx->pc = 0x13792cu;
    // NOP
    ctx->pc = 0x137930u;
}
