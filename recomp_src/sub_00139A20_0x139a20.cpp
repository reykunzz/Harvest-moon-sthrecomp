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

// Function: sub_00139A20
// Address: 0x139a20 - 0x139ac0
void sub_00139A20_0x139a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139A20_0x139a20");
#endif

    switch (ctx->pc) {
        case 0x139a7cu: goto label_139a7c;
        default: break;
    }

    ctx->pc = 0x139a20u;

    // 0x139a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139a24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x139a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x139a28: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x139a28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x139a2c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x139a2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139a30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139a34: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139a34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139a38: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139a3c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139a40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139a44: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x139a44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x139a48: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x139a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139a4c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x139a4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x139a50: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x139A50u;
    {
        const bool branch_taken_0x139a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139a50) {
            ctx->pc = 0x139AA4u;
            goto label_139aa4;
        }
    }
    ctx->pc = 0x139A58u;
    // 0x139a58: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x139a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139a5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139a60: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x139a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x139a64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x139a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x139a68: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x139a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x139a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139a70: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x139a70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x139a74: 0xc048efc  jal         func_123BF0
    ctx->pc = 0x139A74u;
    SET_GPR_U32(ctx, 31, 0x139A7Cu);
    ctx->pc = 0x123BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123BF0u, 0x139A74u, 0x139A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A7Cu;
label_139a7c:
    // 0x139a7c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x139a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139a80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139a84: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139a88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139a8c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139a90: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x139a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139a94: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x139a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139a98: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x139a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x139a9c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x139a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x139aa0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x139aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_139aa4:
    // 0x139aa4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x139aa4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139aa8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x139aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139aac: 0x3e00008  jr          $ra
    ctx->pc = 0x139AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139AB4u;
    // 0x139ab4: 0x0  nop
    ctx->pc = 0x139ab4u;
    // NOP
    // 0x139ab8: 0x0  nop
    ctx->pc = 0x139ab8u;
    // NOP
    // 0x139abc: 0x0  nop
    ctx->pc = 0x139abcu;
    // NOP
    ctx->pc = 0x139ac0u;
}
