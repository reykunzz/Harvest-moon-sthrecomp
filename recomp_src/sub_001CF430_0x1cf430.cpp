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

// Function: sub_001CF430
// Address: 0x1cf430 - 0x1cf510
void sub_001CF430_0x1cf430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF430_0x1cf430");
#endif

    switch (ctx->pc) {
        case 0x1cf444u: goto label_1cf444;
        case 0x1cf454u: goto label_1cf454;
        case 0x1cf460u: goto label_1cf460;
        case 0x1cf480u: goto label_1cf480;
        case 0x1cf4b4u: goto label_1cf4b4;
        case 0x1cf4c0u: goto label_1cf4c0;
        case 0x1cf4c8u: goto label_1cf4c8;
        case 0x1cf4d4u: goto label_1cf4d4;
        case 0x1cf4dcu: goto label_1cf4dc;
        case 0x1cf4e8u: goto label_1cf4e8;
        default: break;
    }

    ctx->pc = 0x1cf430u;

    // 0x1cf430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf434: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf438: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf43c: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1CF43Cu;
    SET_GPR_U32(ctx, 31, 0x1CF444u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1CF43Cu, 0x1CF444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF444u;
label_1cf444:
    // 0x1cf444: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1CF444u;
    {
        const bool branch_taken_0x1cf444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf444) {
            ctx->pc = 0x1CF4F4u;
            goto label_1cf4f4;
        }
    }
    ctx->pc = 0x1CF44Cu;
    // 0x1cf44c: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x1CF44Cu;
    SET_GPR_U32(ctx, 31, 0x1CF454u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x1CF44Cu, 0x1CF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF454u;
label_1cf454:
    // 0x1cf454: 0x27848950  addiu       $a0, $gp, -0x76B0
    ctx->pc = 0x1cf454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x1cf458: 0xc0739ec  jal         func_1CE7B0
    ctx->pc = 0x1CF458u;
    SET_GPR_U32(ctx, 31, 0x1CF460u);
    ctx->pc = 0x1CE7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE7B0u, 0x1CF458u, 0x1CF460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF460u;
label_1cf460:
    // 0x1cf460: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf464: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1cf464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cf468: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cf468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf46c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1cf46cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cf470: 0x24450015  addiu       $a1, $v0, 0x15
    ctx->pc = 0x1cf470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
    // 0x1cf474: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf478: 0xc048e54  jal         func_123950
    ctx->pc = 0x1CF478u;
    SET_GPR_U32(ctx, 31, 0x1CF480u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1CF478u, 0x1CF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF480u;
label_1cf480:
    // 0x1cf480: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf484: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1cf484u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cf488: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cf488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf48c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cf48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cf490: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CF490u;
    {
        const bool branch_taken_0x1cf490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf490) {
            ctx->pc = 0x1CF4DCu;
            goto label_1cf4dc;
        }
    }
    ctx->pc = 0x1CF498u;
    // 0x1cf498: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf49c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CF49Cu;
    {
        const bool branch_taken_0x1cf49c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf49c) {
            ctx->pc = 0x1CF4C8u;
            goto label_1cf4c8;
        }
    }
    ctx->pc = 0x1CF4A4u;
    // 0x1cf4a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF4A4u;
    {
        const bool branch_taken_0x1cf4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4a4) {
            ctx->pc = 0x1CF4B4u;
            goto label_1cf4b4;
        }
    }
    ctx->pc = 0x1CF4ACu;
    // 0x1cf4ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CF4ACu;
    {
        const bool branch_taken_0x1cf4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4ac) {
            ctx->pc = 0x1CF4E8u;
            goto label_1cf4e8;
        }
    }
    ctx->pc = 0x1CF4B4u;
label_1cf4b4:
    // 0x1cf4b4: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x1cf4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1cf4b8: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x1CF4B8u;
    SET_GPR_U32(ctx, 31, 0x1CF4C0u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1CF4B8u, 0x1CF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF4C0u;
label_1cf4c0:
    // 0x1cf4c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF4C0u;
    {
        const bool branch_taken_0x1cf4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4c0) {
            ctx->pc = 0x1CF4E8u;
            goto label_1cf4e8;
        }
    }
    ctx->pc = 0x1CF4C8u;
label_1cf4c8:
    // 0x1cf4c8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1cf4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cf4cc: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x1CF4CCu;
    SET_GPR_U32(ctx, 31, 0x1CF4D4u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1CF4CCu, 0x1CF4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF4D4u;
label_1cf4d4:
    // 0x1cf4d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF4D4u;
    {
        const bool branch_taken_0x1cf4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf4d4) {
            ctx->pc = 0x1CF4E8u;
            goto label_1cf4e8;
        }
    }
    ctx->pc = 0x1CF4DCu;
label_1cf4dc:
    // 0x1cf4dc: 0x24040067  addiu       $a0, $zero, 0x67
    ctx->pc = 0x1cf4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1cf4e0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CF4E0u;
    SET_GPR_U32(ctx, 31, 0x1CF4E8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CF4E0u, 0x1CF4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF4E8u;
label_1cf4e8:
    // 0x1cf4e8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1cf4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cf4ec: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf4f0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf4f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1cf4f4:
    // 0x1cf4f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf4f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf4f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF504u;
    // 0x1cf504: 0x0  nop
    ctx->pc = 0x1cf504u;
    // NOP
    // 0x1cf508: 0x0  nop
    ctx->pc = 0x1cf508u;
    // NOP
    // 0x1cf50c: 0x0  nop
    ctx->pc = 0x1cf50cu;
    // NOP
    ctx->pc = 0x1cf510u;
}
