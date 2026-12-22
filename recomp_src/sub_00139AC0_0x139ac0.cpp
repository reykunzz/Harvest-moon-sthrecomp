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

// Function: sub_00139AC0
// Address: 0x139ac0 - 0x139b60
void sub_00139AC0_0x139ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139AC0_0x139ac0");
#endif

    switch (ctx->pc) {
        case 0x139b1cu: goto label_139b1c;
        default: break;
    }

    ctx->pc = 0x139ac0u;

    // 0x139ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139ac4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x139ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x139ac8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x139ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x139acc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x139accu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139ad0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139ad4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139ad8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139adc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139ae4: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x139ae4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x139ae8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x139ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139aec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x139aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x139af0: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x139AF0u;
    {
        const bool branch_taken_0x139af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139af0) {
            ctx->pc = 0x139B44u;
            goto label_139b44;
        }
    }
    ctx->pc = 0x139AF8u;
    // 0x139af8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x139af8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139afc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139b00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x139b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x139b04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x139b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x139b08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x139b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x139b0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139b10: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x139b10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x139b14: 0xc048f14  jal         func_123C50
    ctx->pc = 0x139B14u;
    SET_GPR_U32(ctx, 31, 0x139B1Cu);
    ctx->pc = 0x123C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123C50u, 0x139B14u, 0x139B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B1Cu;
label_139b1c:
    // 0x139b1c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x139b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139b20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139b24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139b24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139b28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139b2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139b30: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x139b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139b34: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x139b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139b38: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x139b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x139b3c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x139b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x139b40: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x139b40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_139b44:
    // 0x139b44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x139b44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139b48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x139b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x139B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139B54u;
    // 0x139b54: 0x0  nop
    ctx->pc = 0x139b54u;
    // NOP
    // 0x139b58: 0x0  nop
    ctx->pc = 0x139b58u;
    // NOP
    // 0x139b5c: 0x0  nop
    ctx->pc = 0x139b5cu;
    // NOP
    ctx->pc = 0x139b60u;
}
