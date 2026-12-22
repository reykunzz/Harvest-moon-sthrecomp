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

// Function: sub_00180D30
// Address: 0x180d30 - 0x180dc0
void sub_00180D30_0x180d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180D30_0x180d30");
#endif

    switch (ctx->pc) {
        case 0x180d84u: goto label_180d84;
        case 0x180d8cu: goto label_180d8c;
        case 0x180dacu: goto label_180dac;
        default: break;
    }

    ctx->pc = 0x180d30u;

    // 0x180d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x180d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x180d34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180d38: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x180d38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x180d3c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x180d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x180d40: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x180d40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x180d44: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x180d44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180d48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180d4c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x180d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x180d50: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x180D50u;
    {
        const bool branch_taken_0x180d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180d50) {
            ctx->pc = 0x180D8Cu;
            goto label_180d8c;
        }
    }
    ctx->pc = 0x180D58u;
    // 0x180d58: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x180d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180d5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180d60: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x180d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x180d64: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x180d64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180d68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180d6c: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x180d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x180d70: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x180d70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180d74: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x180d74u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180d78: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x180d78u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180d7c: 0xc061244  jal         func_184910
    ctx->pc = 0x180D7Cu;
    SET_GPR_U32(ctx, 31, 0x180D84u);
    ctx->pc = 0x184910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184910u, 0x180D7Cu, 0x180D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D84u;
label_180d84:
    // 0x180d84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x180D84u;
    {
        const bool branch_taken_0x180d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180d84) {
            ctx->pc = 0x180DACu;
            goto label_180dac;
        }
    }
    ctx->pc = 0x180D8Cu;
label_180d8c:
    // 0x180d8c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180d90: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x180d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x180d94: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x180d94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180d98: 0x93a60018  lbu         $a2, 0x18($sp)
    ctx->pc = 0x180d98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180d9c: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x180d9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180da0: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x180da0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180da4: 0xc061244  jal         func_184910
    ctx->pc = 0x180DA4u;
    SET_GPR_U32(ctx, 31, 0x180DACu);
    ctx->pc = 0x184910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184910u, 0x180DA4u, 0x180DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180DACu;
label_180dac:
    // 0x180dac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180dacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180db0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x180db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x180db4: 0x3e00008  jr          $ra
    ctx->pc = 0x180DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180DBCu;
    // 0x180dbc: 0x0  nop
    ctx->pc = 0x180dbcu;
    // NOP
    ctx->pc = 0x180dc0u;
}
