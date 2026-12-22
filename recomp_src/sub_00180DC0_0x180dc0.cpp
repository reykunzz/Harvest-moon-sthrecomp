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

// Function: sub_00180DC0
// Address: 0x180dc0 - 0x180e50
void sub_00180DC0_0x180dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180DC0_0x180dc0");
#endif

    switch (ctx->pc) {
        case 0x180e14u: goto label_180e14;
        case 0x180e1cu: goto label_180e1c;
        case 0x180e3cu: goto label_180e3c;
        default: break;
    }

    ctx->pc = 0x180dc0u;

    // 0x180dc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x180dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x180dc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180dc8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x180dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x180dcc: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x180dccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x180dd0: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x180dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x180dd4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x180dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180dd8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180ddc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x180ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x180de0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x180DE0u;
    {
        const bool branch_taken_0x180de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180de0) {
            ctx->pc = 0x180E1Cu;
            goto label_180e1c;
        }
    }
    ctx->pc = 0x180DE8u;
    // 0x180de8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x180de8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180dec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180df0: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x180df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x180df4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x180df4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180df8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180dfc: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x180dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x180e00: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x180e00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180e04: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x180e04u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180e08: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x180e08u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180e0c: 0xc0612d0  jal         func_184B40
    ctx->pc = 0x180E0Cu;
    SET_GPR_U32(ctx, 31, 0x180E14u);
    ctx->pc = 0x184B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B40u, 0x180E0Cu, 0x180E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E14u;
label_180e14:
    // 0x180e14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x180E14u;
    {
        const bool branch_taken_0x180e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e14) {
            ctx->pc = 0x180E3Cu;
            goto label_180e3c;
        }
    }
    ctx->pc = 0x180E1Cu;
label_180e1c:
    // 0x180e1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180e20: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x180e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x180e24: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x180e24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180e28: 0x93a60018  lbu         $a2, 0x18($sp)
    ctx->pc = 0x180e28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180e2c: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x180e2cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180e30: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x180e30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180e34: 0xc0612d0  jal         func_184B40
    ctx->pc = 0x180E34u;
    SET_GPR_U32(ctx, 31, 0x180E3Cu);
    ctx->pc = 0x184B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B40u, 0x180E34u, 0x180E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E3Cu;
label_180e3c:
    // 0x180e3c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180e3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180e40: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x180e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x180e44: 0x3e00008  jr          $ra
    ctx->pc = 0x180E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180E4Cu;
    // 0x180e4c: 0x0  nop
    ctx->pc = 0x180e4cu;
    // NOP
    ctx->pc = 0x180e50u;
}
