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

// Function: sub_0013DE90
// Address: 0x13de90 - 0x13df70
void sub_0013DE90_0x13de90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DE90_0x13de90");
#endif

    switch (ctx->pc) {
        case 0x13df58u: goto label_13df58;
        default: break;
    }

    ctx->pc = 0x13de90u;

    // 0x13de90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13de90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13de94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13de94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13de98: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x13de98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x13de9c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13de9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dea0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dea4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dea8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13deac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13deacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13deb0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13deb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13deb4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13deb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13deb8: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x13deb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x13debc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13debcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13dec0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13dec0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13dec4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13dec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dec8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13decc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13deccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ded0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ded0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ded4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ded4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ded8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ded8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dedc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13dee0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x13dee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x13dee4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13dee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13dee8: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13DEE8u;
    {
        const bool branch_taken_0x13dee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13dee8) {
            ctx->pc = 0x13DF58u;
            goto label_13df58;
        }
    }
    ctx->pc = 0x13DEF0u;
    // 0x13def0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13def0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13def4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13def4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13def8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13def8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13defc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13defcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13df00: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13df00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13df04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13df04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13df08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13df08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13df0c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x13df0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x13df10: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x13df10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x13df14: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x13DF14u;
    {
        const bool branch_taken_0x13df14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13df14) {
            ctx->pc = 0x13DF58u;
            goto label_13df58;
        }
    }
    ctx->pc = 0x13DF1Cu;
    // 0x13df1c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13df1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13df20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13df20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13df24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13df24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13df28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13df28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13df2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13df30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13df30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13df34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13df34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13df38: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x13df38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x13df3c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x13df3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13df40: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x13df40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x13df44: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DF44u;
    {
        const bool branch_taken_0x13df44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13df44) {
            ctx->pc = 0x13DF58u;
            goto label_13df58;
        }
    }
    ctx->pc = 0x13DF4Cu;
    // 0x13df4c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x13df4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13df50: 0xc051a18  jal         func_146860
    ctx->pc = 0x13DF50u;
    SET_GPR_U32(ctx, 31, 0x13DF58u);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x13DF50u, 0x13DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF58u;
label_13df58:
    // 0x13df58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13df58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13df5c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13df5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13df60: 0x3e00008  jr          $ra
    ctx->pc = 0x13DF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DF68u;
    // 0x13df68: 0x0  nop
    ctx->pc = 0x13df68u;
    // NOP
    // 0x13df6c: 0x0  nop
    ctx->pc = 0x13df6cu;
    // NOP
    ctx->pc = 0x13df70u;
}
