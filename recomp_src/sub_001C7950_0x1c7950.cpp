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

// Function: sub_001C7950
// Address: 0x1c7950 - 0x1c79f0
void sub_001C7950_0x1c7950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7950_0x1c7950");
#endif

    switch (ctx->pc) {
        case 0x1c798cu: goto label_1c798c;
        case 0x1c79dcu: goto label_1c79dc;
        default: break;
    }

    ctx->pc = 0x1c7950u;

    // 0x1c7950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c7950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c7954: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c7954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c7958: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c7958u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c795c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c795cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7960: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7964: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7964u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7968: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c796c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c796cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7970: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7974: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1c7974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1c7978: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c797c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C797Cu;
    {
        const bool branch_taken_0x1c797c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c797c) {
            ctx->pc = 0x1C798Cu;
            goto label_1c798c;
        }
    }
    ctx->pc = 0x1C7984u;
    // 0x1c7984: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C7984u;
    {
        const bool branch_taken_0x1c7984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7984) {
            ctx->pc = 0x1C79DCu;
            goto label_1c79dc;
        }
    }
    ctx->pc = 0x1C798Cu;
label_1c798c:
    // 0x1c798c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c798cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7990: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7994: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7994u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7998: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c799c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c799cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c79a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c79a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c79a4: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1c79a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1c79a8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c79a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c79ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c79acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c79b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c79b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c79b4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c79b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c79b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c79b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c79bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c79c0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c79c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c79c4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c79c8: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C79C8u;
    {
        const bool branch_taken_0x1c79c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c79c8) {
            ctx->pc = 0x1C79DCu;
            goto label_1c79dc;
        }
    }
    ctx->pc = 0x1C79D0u;
    // 0x1c79d0: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c79d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c79d4: 0xc071d44  jal         func_1C7510
    ctx->pc = 0x1C79D4u;
    SET_GPR_U32(ctx, 31, 0x1C79DCu);
    ctx->pc = 0x1C7510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7510u, 0x1C79D4u, 0x1C79DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79DCu;
label_1c79dc:
    // 0x1c79dc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c79dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c79e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c79e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c79e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C79E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C79E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C79ECu;
    // 0x1c79ec: 0x0  nop
    ctx->pc = 0x1c79ecu;
    // NOP
    ctx->pc = 0x1c79f0u;
}
