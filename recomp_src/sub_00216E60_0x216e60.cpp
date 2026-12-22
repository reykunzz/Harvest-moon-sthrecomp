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

// Function: sub_00216E60
// Address: 0x216e60 - 0x216f80
void sub_00216E60_0x216e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216E60_0x216e60");
#endif

    switch (ctx->pc) {
        case 0x216e60u: goto label_216e60;
        case 0x216e64u: goto label_216e64;
        case 0x216e68u: goto label_216e68;
        case 0x216e6cu: goto label_216e6c;
        case 0x216e70u: goto label_216e70;
        case 0x216e74u: goto label_216e74;
        case 0x216e78u: goto label_216e78;
        case 0x216e7cu: goto label_216e7c;
        case 0x216e80u: goto label_216e80;
        case 0x216e84u: goto label_216e84;
        case 0x216e88u: goto label_216e88;
        case 0x216e8cu: goto label_216e8c;
        case 0x216e90u: goto label_216e90;
        case 0x216e94u: goto label_216e94;
        case 0x216e98u: goto label_216e98;
        case 0x216e9cu: goto label_216e9c;
        case 0x216ea0u: goto label_216ea0;
        case 0x216ea4u: goto label_216ea4;
        case 0x216ea8u: goto label_216ea8;
        case 0x216eacu: goto label_216eac;
        case 0x216eb0u: goto label_216eb0;
        case 0x216eb4u: goto label_216eb4;
        case 0x216eb8u: goto label_216eb8;
        case 0x216ebcu: goto label_216ebc;
        case 0x216ec0u: goto label_216ec0;
        case 0x216ec4u: goto label_216ec4;
        case 0x216ec8u: goto label_216ec8;
        case 0x216eccu: goto label_216ecc;
        case 0x216ed0u: goto label_216ed0;
        case 0x216ed4u: goto label_216ed4;
        case 0x216ed8u: goto label_216ed8;
        case 0x216edcu: goto label_216edc;
        case 0x216ee0u: goto label_216ee0;
        case 0x216ee4u: goto label_216ee4;
        case 0x216ee8u: goto label_216ee8;
        case 0x216eecu: goto label_216eec;
        case 0x216ef0u: goto label_216ef0;
        case 0x216ef4u: goto label_216ef4;
        case 0x216ef8u: goto label_216ef8;
        case 0x216efcu: goto label_216efc;
        case 0x216f00u: goto label_216f00;
        case 0x216f04u: goto label_216f04;
        case 0x216f08u: goto label_216f08;
        case 0x216f0cu: goto label_216f0c;
        case 0x216f10u: goto label_216f10;
        case 0x216f14u: goto label_216f14;
        case 0x216f18u: goto label_216f18;
        case 0x216f1cu: goto label_216f1c;
        case 0x216f20u: goto label_216f20;
        case 0x216f24u: goto label_216f24;
        case 0x216f28u: goto label_216f28;
        case 0x216f2cu: goto label_216f2c;
        case 0x216f30u: goto label_216f30;
        case 0x216f34u: goto label_216f34;
        case 0x216f38u: goto label_216f38;
        case 0x216f3cu: goto label_216f3c;
        case 0x216f40u: goto label_216f40;
        case 0x216f44u: goto label_216f44;
        case 0x216f48u: goto label_216f48;
        case 0x216f4cu: goto label_216f4c;
        case 0x216f50u: goto label_216f50;
        case 0x216f54u: goto label_216f54;
        case 0x216f58u: goto label_216f58;
        case 0x216f5cu: goto label_216f5c;
        case 0x216f60u: goto label_216f60;
        case 0x216f64u: goto label_216f64;
        case 0x216f68u: goto label_216f68;
        case 0x216f6cu: goto label_216f6c;
        case 0x216f70u: goto label_216f70;
        case 0x216f74u: goto label_216f74;
        case 0x216f78u: goto label_216f78;
        case 0x216f7cu: goto label_216f7c;
        default: break;
    }

    ctx->pc = 0x216e60u;

label_216e60:
    // 0x216e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_216e64:
    // 0x216e64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_216e68:
    // 0x216e68: 0xc077bb8  jal         func_1DEEE0
label_216e6c:
    if (ctx->pc == 0x216E6Cu) {
        ctx->pc = 0x216E70u;
        goto label_216e70;
    }
    ctx->pc = 0x216E68u;
    SET_GPR_U32(ctx, 31, 0x216E70u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x216E68u, 0x216E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E70u;
label_216e70:
    // 0x216e70: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x216e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
label_216e74:
    // 0x216e74: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x216e74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_216e78:
    // 0x216e78: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x216e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
label_216e7c:
    // 0x216e7c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x216e7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_216e80:
    // 0x216e80: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x216e80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_216e84:
    // 0x216e84: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x216e84u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_216e88:
    // 0x216e88: 0x2ca1000c  sltiu       $at, $a1, 0xC
    ctx->pc = 0x216e88u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_216e8c:
    // 0x216e8c: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
label_216e90:
    if (ctx->pc == 0x216E90u) {
        ctx->pc = 0x216E94u;
        goto label_216e94;
    }
    ctx->pc = 0x216E8Cu;
    {
        const bool branch_taken_0x216e8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216e8c) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216E94u;
label_216e94:
    // 0x216e94: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x216e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_216e98:
    // 0x216e98: 0x24646cf0  addiu       $a0, $v1, 0x6CF0
    ctx->pc = 0x216e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 27888));
label_216e9c:
    // 0x216e9c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x216e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_216ea0:
    // 0x216ea0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_216ea4:
    // 0x216ea4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x216ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_216ea8:
    // 0x216ea8: 0x600008  jr          $v1
label_216eac:
    if (ctx->pc == 0x216EACu) {
        ctx->pc = 0x216EB0u;
        goto label_216eb0;
    }
    ctx->pc = 0x216EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216EA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x216EB0u;
label_216eb0:
    // 0x216eb0: 0xc085be0  jal         func_216F80
label_216eb4:
    if (ctx->pc == 0x216EB4u) {
        ctx->pc = 0x216EB8u;
        goto label_216eb8;
    }
    ctx->pc = 0x216EB0u;
    SET_GPR_U32(ctx, 31, 0x216EB8u);
    ctx->pc = 0x216F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216F80u, 0x216EB0u, 0x216EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EB8u;
label_216eb8:
    // 0x216eb8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_216ebc:
    if (ctx->pc == 0x216EBCu) {
        ctx->pc = 0x216EC0u;
        goto label_216ec0;
    }
    ctx->pc = 0x216EB8u;
    {
        const bool branch_taken_0x216eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216eb8) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216EC0u;
label_216ec0:
    // 0x216ec0: 0xc085bf0  jal         func_216FC0
label_216ec4:
    if (ctx->pc == 0x216EC4u) {
        ctx->pc = 0x216EC8u;
        goto label_216ec8;
    }
    ctx->pc = 0x216EC0u;
    SET_GPR_U32(ctx, 31, 0x216EC8u);
    ctx->pc = 0x216FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216FC0u, 0x216EC0u, 0x216EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EC8u;
label_216ec8:
    // 0x216ec8: 0x10000027  b           . + 4 + (0x27 << 2)
label_216ecc:
    if (ctx->pc == 0x216ECCu) {
        ctx->pc = 0x216ED0u;
        goto label_216ed0;
    }
    ctx->pc = 0x216EC8u;
    {
        const bool branch_taken_0x216ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ec8) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216ED0u;
label_216ed0:
    // 0x216ed0: 0xc085c08  jal         func_217020
label_216ed4:
    if (ctx->pc == 0x216ED4u) {
        ctx->pc = 0x216ED8u;
        goto label_216ed8;
    }
    ctx->pc = 0x216ED0u;
    SET_GPR_U32(ctx, 31, 0x216ED8u);
    ctx->pc = 0x217020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217020u, 0x216ED0u, 0x216ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216ED8u;
label_216ed8:
    // 0x216ed8: 0x10000023  b           . + 4 + (0x23 << 2)
label_216edc:
    if (ctx->pc == 0x216EDCu) {
        ctx->pc = 0x216EE0u;
        goto label_216ee0;
    }
    ctx->pc = 0x216ED8u;
    {
        const bool branch_taken_0x216ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ed8) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216EE0u;
label_216ee0:
    // 0x216ee0: 0xc085c18  jal         func_217060
label_216ee4:
    if (ctx->pc == 0x216EE4u) {
        ctx->pc = 0x216EE8u;
        goto label_216ee8;
    }
    ctx->pc = 0x216EE0u;
    SET_GPR_U32(ctx, 31, 0x216EE8u);
    ctx->pc = 0x217060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217060u, 0x216EE0u, 0x216EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EE8u;
label_216ee8:
    // 0x216ee8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_216eec:
    if (ctx->pc == 0x216EECu) {
        ctx->pc = 0x216EF0u;
        goto label_216ef0;
    }
    ctx->pc = 0x216EE8u;
    {
        const bool branch_taken_0x216ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ee8) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216EF0u;
label_216ef0:
    // 0x216ef0: 0xc085c30  jal         func_2170C0
label_216ef4:
    if (ctx->pc == 0x216EF4u) {
        ctx->pc = 0x216EF8u;
        goto label_216ef8;
    }
    ctx->pc = 0x216EF0u;
    SET_GPR_U32(ctx, 31, 0x216EF8u);
    ctx->pc = 0x2170C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170C0u, 0x216EF0u, 0x216EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EF8u;
label_216ef8:
    // 0x216ef8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_216efc:
    if (ctx->pc == 0x216EFCu) {
        ctx->pc = 0x216F00u;
        goto label_216f00;
    }
    ctx->pc = 0x216EF8u;
    {
        const bool branch_taken_0x216ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ef8) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F00u;
label_216f00:
    // 0x216f00: 0xc085c40  jal         func_217100
label_216f04:
    if (ctx->pc == 0x216F04u) {
        ctx->pc = 0x216F08u;
        goto label_216f08;
    }
    ctx->pc = 0x216F00u;
    SET_GPR_U32(ctx, 31, 0x216F08u);
    ctx->pc = 0x217100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217100u, 0x216F00u, 0x216F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F08u;
label_216f08:
    // 0x216f08: 0x10000017  b           . + 4 + (0x17 << 2)
label_216f0c:
    if (ctx->pc == 0x216F0Cu) {
        ctx->pc = 0x216F10u;
        goto label_216f10;
    }
    ctx->pc = 0x216F08u;
    {
        const bool branch_taken_0x216f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f08) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F10u;
label_216f10:
    // 0x216f10: 0xc085c50  jal         func_217140
label_216f14:
    if (ctx->pc == 0x216F14u) {
        ctx->pc = 0x216F18u;
        goto label_216f18;
    }
    ctx->pc = 0x216F10u;
    SET_GPR_U32(ctx, 31, 0x216F18u);
    ctx->pc = 0x217140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217140u, 0x216F10u, 0x216F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F18u;
label_216f18:
    // 0x216f18: 0x10000013  b           . + 4 + (0x13 << 2)
label_216f1c:
    if (ctx->pc == 0x216F1Cu) {
        ctx->pc = 0x216F20u;
        goto label_216f20;
    }
    ctx->pc = 0x216F18u;
    {
        const bool branch_taken_0x216f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f18) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F20u;
label_216f20:
    // 0x216f20: 0xc085c68  jal         func_2171A0
label_216f24:
    if (ctx->pc == 0x216F24u) {
        ctx->pc = 0x216F28u;
        goto label_216f28;
    }
    ctx->pc = 0x216F20u;
    SET_GPR_U32(ctx, 31, 0x216F28u);
    ctx->pc = 0x2171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2171A0u, 0x216F20u, 0x216F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F28u;
label_216f28:
    // 0x216f28: 0x1000000f  b           . + 4 + (0xF << 2)
label_216f2c:
    if (ctx->pc == 0x216F2Cu) {
        ctx->pc = 0x216F30u;
        goto label_216f30;
    }
    ctx->pc = 0x216F28u;
    {
        const bool branch_taken_0x216f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f28) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F30u;
label_216f30:
    // 0x216f30: 0xc085c78  jal         func_2171E0
label_216f34:
    if (ctx->pc == 0x216F34u) {
        ctx->pc = 0x216F38u;
        goto label_216f38;
    }
    ctx->pc = 0x216F30u;
    SET_GPR_U32(ctx, 31, 0x216F38u);
    ctx->pc = 0x2171E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2171E0u, 0x216F30u, 0x216F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F38u;
label_216f38:
    // 0x216f38: 0x1000000b  b           . + 4 + (0xB << 2)
label_216f3c:
    if (ctx->pc == 0x216F3Cu) {
        ctx->pc = 0x216F40u;
        goto label_216f40;
    }
    ctx->pc = 0x216F38u;
    {
        const bool branch_taken_0x216f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f38) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F40u;
label_216f40:
    // 0x216f40: 0xc085c88  jal         func_217220
label_216f44:
    if (ctx->pc == 0x216F44u) {
        ctx->pc = 0x216F48u;
        goto label_216f48;
    }
    ctx->pc = 0x216F40u;
    SET_GPR_U32(ctx, 31, 0x216F48u);
    ctx->pc = 0x217220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217220u, 0x216F40u, 0x216F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F48u;
label_216f48:
    // 0x216f48: 0x10000007  b           . + 4 + (0x7 << 2)
label_216f4c:
    if (ctx->pc == 0x216F4Cu) {
        ctx->pc = 0x216F50u;
        goto label_216f50;
    }
    ctx->pc = 0x216F48u;
    {
        const bool branch_taken_0x216f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f48) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F50u;
label_216f50:
    // 0x216f50: 0xc085d20  jal         func_217480
label_216f54:
    if (ctx->pc == 0x216F54u) {
        ctx->pc = 0x216F58u;
        goto label_216f58;
    }
    ctx->pc = 0x216F50u;
    SET_GPR_U32(ctx, 31, 0x216F58u);
    ctx->pc = 0x217480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217480u, 0x216F50u, 0x216F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F58u;
label_216f58:
    // 0x216f58: 0x10000003  b           . + 4 + (0x3 << 2)
label_216f5c:
    if (ctx->pc == 0x216F5Cu) {
        ctx->pc = 0x216F60u;
        goto label_216f60;
    }
    ctx->pc = 0x216F58u;
    {
        const bool branch_taken_0x216f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f58) {
            ctx->pc = 0x216F68u;
            goto label_216f68;
        }
    }
    ctx->pc = 0x216F60u;
label_216f60:
    // 0x216f60: 0xc085d38  jal         func_2174E0
label_216f64:
    if (ctx->pc == 0x216F64u) {
        ctx->pc = 0x216F68u;
        goto label_216f68;
    }
    ctx->pc = 0x216F60u;
    SET_GPR_U32(ctx, 31, 0x216F68u);
    ctx->pc = 0x2174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2174E0u, 0x216F60u, 0x216F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F68u;
label_216f68:
    // 0x216f68: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216f68u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_216f6c:
    // 0x216f6c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216f6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_216f70:
    // 0x216f70: 0x3e00008  jr          $ra
label_216f74:
    if (ctx->pc == 0x216F74u) {
        ctx->pc = 0x216F78u;
        goto label_216f78;
    }
    ctx->pc = 0x216F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216F78u;
label_216f78:
    // 0x216f78: 0x0  nop
    ctx->pc = 0x216f78u;
    // NOP
label_216f7c:
    // 0x216f7c: 0x0  nop
    ctx->pc = 0x216f7cu;
    // NOP
    ctx->pc = 0x216f80u;
}
