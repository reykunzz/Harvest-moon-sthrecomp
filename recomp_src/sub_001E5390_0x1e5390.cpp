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

// Function: sub_001E5390
// Address: 0x1e5390 - 0x1e54d0
void sub_001E5390_0x1e5390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5390_0x1e5390");
#endif

    switch (ctx->pc) {
        case 0x1e53a0u: goto label_1e53a0;
        case 0x1e53f0u: goto label_1e53f0;
        case 0x1e5400u: goto label_1e5400;
        case 0x1e5420u: goto label_1e5420;
        case 0x1e5490u: goto label_1e5490;
        case 0x1e5498u: goto label_1e5498;
        case 0x1e54a4u: goto label_1e54a4;
        case 0x1e54acu: goto label_1e54ac;
        case 0x1e54b4u: goto label_1e54b4;
        case 0x1e54c0u: goto label_1e54c0;
        default: break;
    }

    ctx->pc = 0x1e5390u;

    // 0x1e5390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5394: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5398: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5398u;
    SET_GPR_U32(ctx, 31, 0x1E53A0u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5398u, 0x1E53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E53A0u;
label_1e53a0:
    // 0x1e53a0: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e53a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e53a4: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1E53A4u;
    {
        const bool branch_taken_0x1e53a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53a4) {
            ctx->pc = 0x1E5498u;
            goto label_1e5498;
        }
    }
    ctx->pc = 0x1E53ACu;
    // 0x1e53ac: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e53acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e53b0: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E53B0u;
    {
        const bool branch_taken_0x1e53b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53b0) {
            ctx->pc = 0x1E5498u;
            goto label_1e5498;
        }
    }
    ctx->pc = 0x1E53B8u;
    // 0x1e53b8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e53b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e53bc: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E53BCu;
    {
        const bool branch_taken_0x1e53bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53bc) {
            ctx->pc = 0x1E5498u;
            goto label_1e5498;
        }
    }
    ctx->pc = 0x1E53C4u;
    // 0x1e53c4: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e53c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e53c8: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E53C8u;
    {
        const bool branch_taken_0x1e53c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53c8) {
            ctx->pc = 0x1E5498u;
            goto label_1e5498;
        }
    }
    ctx->pc = 0x1E53D0u;
    // 0x1e53d0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e53d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e53d4: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E53D4u;
    {
        const bool branch_taken_0x1e53d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53d4) {
            ctx->pc = 0x1E5498u;
            goto label_1e5498;
        }
    }
    ctx->pc = 0x1E53DCu;
    // 0x1e53dc: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e53dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e53e0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E53E0u;
    {
        const bool branch_taken_0x1e53e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53e0) {
            ctx->pc = 0x1E53F0u;
            goto label_1e53f0;
        }
    }
    ctx->pc = 0x1E53E8u;
    // 0x1e53e8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1E53E8u;
    {
        const bool branch_taken_0x1e53e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e53e8) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E53F0u;
label_1e53f0:
    // 0x1e53f0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1e53f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1e53f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e53f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e53f8: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E53F8u;
    SET_GPR_U32(ctx, 31, 0x1E5400u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E53F8u, 0x1E5400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5400u;
label_1e5400:
    // 0x1e5400: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1e5400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1e5404: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5408: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5408u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e540c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e540cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5410: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5414: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5418: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x1E5418u;
    SET_GPR_U32(ctx, 31, 0x1E5420u);
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x1E5418u, 0x1E5420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5420u;
label_1e5420:
    // 0x1e5420: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5424: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5428: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e542c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e542cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5430: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5430u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5434: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5438: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5438u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e543c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e543cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5440: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5444: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e5444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5448: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e544c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e544cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5450: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5454: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5458: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5458u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e545c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5460: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5464: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5468: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e546c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e546cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5470: 0x244300d8  addiu       $v1, $v0, 0xD8
    ctx->pc = 0x1e5470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e5474: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5478: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e5478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e547c: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e547cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e5480: 0x248400d8  addiu       $a0, $a0, 0xD8
    ctx->pc = 0x1e5480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x1e5484: 0x24050ef8  addiu       $a1, $zero, 0xEF8
    ctx->pc = 0x1e5484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e5488: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1E5488u;
    SET_GPR_U32(ctx, 31, 0x1E5490u);
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1E5488u, 0x1E5490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5490u;
label_1e5490:
    // 0x1e5490: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E5490u;
    {
        const bool branch_taken_0x1e5490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5490) {
            ctx->pc = 0x1E54C0u;
            goto label_1e54c0;
        }
    }
    ctx->pc = 0x1E5498u;
label_1e5498:
    // 0x1e5498: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1e5498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e549c: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E549Cu;
    SET_GPR_U32(ctx, 31, 0x1E54A4u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E549Cu, 0x1E54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54A4u;
label_1e54a4:
    // 0x1e54a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E54A4u;
    {
        const bool branch_taken_0x1e54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e54a4) {
            ctx->pc = 0x1E54C0u;
            goto label_1e54c0;
        }
    }
    ctx->pc = 0x1E54ACu;
label_1e54ac:
    // 0x1e54ac: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E54ACu;
    SET_GPR_U32(ctx, 31, 0x1E54B4u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E54ACu, 0x1E54B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54B4u;
label_1e54b4:
    // 0x1e54b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e54b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e54b8: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E54B8u;
    SET_GPR_U32(ctx, 31, 0x1E54C0u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E54B8u, 0x1E54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54C0u;
label_1e54c0:
    // 0x1e54c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e54c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e54c4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e54c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e54c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E54C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E54C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E54D0u;
}
