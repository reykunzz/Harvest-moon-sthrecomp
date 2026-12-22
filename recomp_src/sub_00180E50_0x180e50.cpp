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

// Function: sub_00180E50
// Address: 0x180e50 - 0x180ed0
void sub_00180E50_0x180e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180E50_0x180e50");
#endif

    switch (ctx->pc) {
        case 0x180e9cu: goto label_180e9c;
        case 0x180ea4u: goto label_180ea4;
        case 0x180ec0u: goto label_180ec0;
        default: break;
    }

    ctx->pc = 0x180e50u;

    // 0x180e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180e54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180e58: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x180e58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x180e5c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x180e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x180e60: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x180e60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180e64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180e68: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x180e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x180e6c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x180E6Cu;
    {
        const bool branch_taken_0x180e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180e6c) {
            ctx->pc = 0x180EA4u;
            goto label_180ea4;
        }
    }
    ctx->pc = 0x180E74u;
    // 0x180e74: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x180e74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180e78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180e7c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x180e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x180e80: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x180e80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180e84: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180e88: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x180e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x180e8c: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x180e8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180e90: 0x93a70018  lbu         $a3, 0x18($sp)
    ctx->pc = 0x180e90u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180e94: 0xc06130c  jal         func_184C30
    ctx->pc = 0x180E94u;
    SET_GPR_U32(ctx, 31, 0x180E9Cu);
    ctx->pc = 0x184C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184C30u, 0x180E94u, 0x180E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E9Cu;
label_180e9c:
    // 0x180e9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x180E9Cu;
    {
        const bool branch_taken_0x180e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e9c) {
            ctx->pc = 0x180EC0u;
            goto label_180ec0;
        }
    }
    ctx->pc = 0x180EA4u;
label_180ea4:
    // 0x180ea4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180ea8: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x180ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x180eac: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x180eacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180eb0: 0x93a60010  lbu         $a2, 0x10($sp)
    ctx->pc = 0x180eb0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180eb4: 0x93a70018  lbu         $a3, 0x18($sp)
    ctx->pc = 0x180eb4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180eb8: 0xc06130c  jal         func_184C30
    ctx->pc = 0x180EB8u;
    SET_GPR_U32(ctx, 31, 0x180EC0u);
    ctx->pc = 0x184C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184C30u, 0x180EB8u, 0x180EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EC0u;
label_180ec0:
    // 0x180ec0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180ec0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180ec4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x180ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x180ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x180EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180ED0u;
}
