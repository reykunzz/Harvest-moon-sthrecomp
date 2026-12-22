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

// Function: sub_001EAD60
// Address: 0x1ead60 - 0x1eae70
void sub_001EAD60_0x1ead60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAD60_0x1ead60");
#endif

    switch (ctx->pc) {
        case 0x1ead60u: goto label_1ead60;
        case 0x1ead64u: goto label_1ead64;
        case 0x1ead68u: goto label_1ead68;
        case 0x1ead6cu: goto label_1ead6c;
        case 0x1ead70u: goto label_1ead70;
        case 0x1ead74u: goto label_1ead74;
        case 0x1ead78u: goto label_1ead78;
        case 0x1ead7cu: goto label_1ead7c;
        case 0x1ead80u: goto label_1ead80;
        case 0x1ead84u: goto label_1ead84;
        case 0x1ead88u: goto label_1ead88;
        case 0x1ead8cu: goto label_1ead8c;
        case 0x1ead90u: goto label_1ead90;
        case 0x1ead94u: goto label_1ead94;
        case 0x1ead98u: goto label_1ead98;
        case 0x1ead9cu: goto label_1ead9c;
        case 0x1eada0u: goto label_1eada0;
        case 0x1eada4u: goto label_1eada4;
        case 0x1eada8u: goto label_1eada8;
        case 0x1eadacu: goto label_1eadac;
        case 0x1eadb0u: goto label_1eadb0;
        case 0x1eadb4u: goto label_1eadb4;
        case 0x1eadb8u: goto label_1eadb8;
        case 0x1eadbcu: goto label_1eadbc;
        case 0x1eadc0u: goto label_1eadc0;
        case 0x1eadc4u: goto label_1eadc4;
        case 0x1eadc8u: goto label_1eadc8;
        case 0x1eadccu: goto label_1eadcc;
        case 0x1eadd0u: goto label_1eadd0;
        case 0x1eadd4u: goto label_1eadd4;
        case 0x1eadd8u: goto label_1eadd8;
        case 0x1eaddcu: goto label_1eaddc;
        case 0x1eade0u: goto label_1eade0;
        case 0x1eade4u: goto label_1eade4;
        case 0x1eade8u: goto label_1eade8;
        case 0x1eadecu: goto label_1eadec;
        case 0x1eadf0u: goto label_1eadf0;
        case 0x1eadf4u: goto label_1eadf4;
        case 0x1eadf8u: goto label_1eadf8;
        case 0x1eadfcu: goto label_1eadfc;
        case 0x1eae00u: goto label_1eae00;
        case 0x1eae04u: goto label_1eae04;
        case 0x1eae08u: goto label_1eae08;
        case 0x1eae0cu: goto label_1eae0c;
        case 0x1eae10u: goto label_1eae10;
        case 0x1eae14u: goto label_1eae14;
        case 0x1eae18u: goto label_1eae18;
        case 0x1eae1cu: goto label_1eae1c;
        case 0x1eae20u: goto label_1eae20;
        case 0x1eae24u: goto label_1eae24;
        case 0x1eae28u: goto label_1eae28;
        case 0x1eae2cu: goto label_1eae2c;
        case 0x1eae30u: goto label_1eae30;
        case 0x1eae34u: goto label_1eae34;
        case 0x1eae38u: goto label_1eae38;
        case 0x1eae3cu: goto label_1eae3c;
        case 0x1eae40u: goto label_1eae40;
        case 0x1eae44u: goto label_1eae44;
        case 0x1eae48u: goto label_1eae48;
        case 0x1eae4cu: goto label_1eae4c;
        case 0x1eae50u: goto label_1eae50;
        case 0x1eae54u: goto label_1eae54;
        case 0x1eae58u: goto label_1eae58;
        case 0x1eae5cu: goto label_1eae5c;
        case 0x1eae60u: goto label_1eae60;
        case 0x1eae64u: goto label_1eae64;
        case 0x1eae68u: goto label_1eae68;
        case 0x1eae6cu: goto label_1eae6c;
        default: break;
    }

    ctx->pc = 0x1ead60u;

label_1ead60:
    // 0x1ead60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ead60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ead64:
    // 0x1ead64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ead64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1ead68:
    // 0x1ead68: 0xc077bb8  jal         func_1DEEE0
label_1ead6c:
    if (ctx->pc == 0x1EAD6Cu) {
        ctx->pc = 0x1EAD70u;
        goto label_1ead70;
    }
    ctx->pc = 0x1EAD68u;
    SET_GPR_U32(ctx, 31, 0x1EAD70u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1EAD68u, 0x1EAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD70u;
label_1ead70:
    // 0x1ead70: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ead70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
label_1ead74:
    // 0x1ead74: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x1ead74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_1ead78:
    // 0x1ead78: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ead78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
label_1ead7c:
    // 0x1ead7c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1ead7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1ead80:
    // 0x1ead80: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1ead80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_1ead84:
    // 0x1ead84: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1ead84u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1ead88:
    // 0x1ead88: 0x2ca1000c  sltiu       $at, $a1, 0xC
    ctx->pc = 0x1ead88u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_1ead8c:
    // 0x1ead8c: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
label_1ead90:
    if (ctx->pc == 0x1EAD90u) {
        ctx->pc = 0x1EAD94u;
        goto label_1ead94;
    }
    ctx->pc = 0x1EAD8Cu;
    {
        const bool branch_taken_0x1ead8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead8c) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAD94u;
label_1ead94:
    // 0x1ead94: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ead94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1ead98:
    // 0x1ead98: 0x24646640  addiu       $a0, $v1, 0x6640
    ctx->pc = 0x1ead98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26176));
label_1ead9c:
    // 0x1ead9c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1ead9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1eada0:
    // 0x1eada0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1eada0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1eada4:
    // 0x1eada4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1eada4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1eada8:
    // 0x1eada8: 0x600008  jr          $v1
label_1eadac:
    if (ctx->pc == 0x1EADACu) {
        ctx->pc = 0x1EADB0u;
        goto label_1eadb0;
    }
    ctx->pc = 0x1EADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EADA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EADB0u;
label_1eadb0:
    // 0x1eadb0: 0xc07a980  jal         func_1EA600
label_1eadb4:
    if (ctx->pc == 0x1EADB4u) {
        ctx->pc = 0x1EADB8u;
        goto label_1eadb8;
    }
    ctx->pc = 0x1EADB0u;
    SET_GPR_U32(ctx, 31, 0x1EADB8u);
    ctx->pc = 0x1EA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA600u, 0x1EADB0u, 0x1EADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADB8u;
label_1eadb8:
    // 0x1eadb8: 0x10000027  b           . + 4 + (0x27 << 2)
label_1eadbc:
    if (ctx->pc == 0x1EADBCu) {
        ctx->pc = 0x1EADC0u;
        goto label_1eadc0;
    }
    ctx->pc = 0x1EADB8u;
    {
        const bool branch_taken_0x1eadb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadb8) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EADC0u;
label_1eadc0:
    // 0x1eadc0: 0xc07ab40  jal         func_1EAD00
label_1eadc4:
    if (ctx->pc == 0x1EADC4u) {
        ctx->pc = 0x1EADC8u;
        goto label_1eadc8;
    }
    ctx->pc = 0x1EADC0u;
    SET_GPR_U32(ctx, 31, 0x1EADC8u);
    ctx->pc = 0x1EAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD00u, 0x1EADC0u, 0x1EADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADC8u;
label_1eadc8:
    // 0x1eadc8: 0x10000023  b           . + 4 + (0x23 << 2)
label_1eadcc:
    if (ctx->pc == 0x1EADCCu) {
        ctx->pc = 0x1EADD0u;
        goto label_1eadd0;
    }
    ctx->pc = 0x1EADC8u;
    {
        const bool branch_taken_0x1eadc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadc8) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EADD0u;
label_1eadd0:
    // 0x1eadd0: 0xc07ab9c  jal         func_1EAE70
label_1eadd4:
    if (ctx->pc == 0x1EADD4u) {
        ctx->pc = 0x1EADD8u;
        goto label_1eadd8;
    }
    ctx->pc = 0x1EADD0u;
    SET_GPR_U32(ctx, 31, 0x1EADD8u);
    ctx->pc = 0x1EAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAE70u, 0x1EADD0u, 0x1EADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADD8u;
label_1eadd8:
    // 0x1eadd8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1eaddc:
    if (ctx->pc == 0x1EADDCu) {
        ctx->pc = 0x1EADE0u;
        goto label_1eade0;
    }
    ctx->pc = 0x1EADD8u;
    {
        const bool branch_taken_0x1eadd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadd8) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EADE0u;
label_1eade0:
    // 0x1eade0: 0xc07abb0  jal         func_1EAEC0
label_1eade4:
    if (ctx->pc == 0x1EADE4u) {
        ctx->pc = 0x1EADE8u;
        goto label_1eade8;
    }
    ctx->pc = 0x1EADE0u;
    SET_GPR_U32(ctx, 31, 0x1EADE8u);
    ctx->pc = 0x1EAEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEC0u, 0x1EADE0u, 0x1EADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADE8u;
label_1eade8:
    // 0x1eade8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1eadec:
    if (ctx->pc == 0x1EADECu) {
        ctx->pc = 0x1EADF0u;
        goto label_1eadf0;
    }
    ctx->pc = 0x1EADE8u;
    {
        const bool branch_taken_0x1eade8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eade8) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EADF0u;
label_1eadf0:
    // 0x1eadf0: 0xc07ac4c  jal         func_1EB130
label_1eadf4:
    if (ctx->pc == 0x1EADF4u) {
        ctx->pc = 0x1EADF8u;
        goto label_1eadf8;
    }
    ctx->pc = 0x1EADF0u;
    SET_GPR_U32(ctx, 31, 0x1EADF8u);
    ctx->pc = 0x1EB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB130u, 0x1EADF0u, 0x1EADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADF8u;
label_1eadf8:
    // 0x1eadf8: 0x10000017  b           . + 4 + (0x17 << 2)
label_1eadfc:
    if (ctx->pc == 0x1EADFCu) {
        ctx->pc = 0x1EAE00u;
        goto label_1eae00;
    }
    ctx->pc = 0x1EADF8u;
    {
        const bool branch_taken_0x1eadf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadf8) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAE00u;
label_1eae00:
    // 0x1eae00: 0xc07ac5c  jal         func_1EB170
label_1eae04:
    if (ctx->pc == 0x1EAE04u) {
        ctx->pc = 0x1EAE08u;
        goto label_1eae08;
    }
    ctx->pc = 0x1EAE00u;
    SET_GPR_U32(ctx, 31, 0x1EAE08u);
    ctx->pc = 0x1EB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB170u, 0x1EAE00u, 0x1EAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE08u;
label_1eae08:
    // 0x1eae08: 0x10000013  b           . + 4 + (0x13 << 2)
label_1eae0c:
    if (ctx->pc == 0x1EAE0Cu) {
        ctx->pc = 0x1EAE10u;
        goto label_1eae10;
    }
    ctx->pc = 0x1EAE08u;
    {
        const bool branch_taken_0x1eae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae08) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAE10u;
label_1eae10:
    // 0x1eae10: 0xc07ac6c  jal         func_1EB1B0
label_1eae14:
    if (ctx->pc == 0x1EAE14u) {
        ctx->pc = 0x1EAE18u;
        goto label_1eae18;
    }
    ctx->pc = 0x1EAE10u;
    SET_GPR_U32(ctx, 31, 0x1EAE18u);
    ctx->pc = 0x1EB1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1B0u, 0x1EAE10u, 0x1EAE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE18u;
label_1eae18:
    // 0x1eae18: 0x1000000f  b           . + 4 + (0xF << 2)
label_1eae1c:
    if (ctx->pc == 0x1EAE1Cu) {
        ctx->pc = 0x1EAE20u;
        goto label_1eae20;
    }
    ctx->pc = 0x1EAE18u;
    {
        const bool branch_taken_0x1eae18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae18) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAE20u;
label_1eae20:
    // 0x1eae20: 0xc07ac7c  jal         func_1EB1F0
label_1eae24:
    if (ctx->pc == 0x1EAE24u) {
        ctx->pc = 0x1EAE28u;
        goto label_1eae28;
    }
    ctx->pc = 0x1EAE20u;
    SET_GPR_U32(ctx, 31, 0x1EAE28u);
    ctx->pc = 0x1EB1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1F0u, 0x1EAE20u, 0x1EAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE28u;
label_1eae28:
    // 0x1eae28: 0x1000000b  b           . + 4 + (0xB << 2)
label_1eae2c:
    if (ctx->pc == 0x1EAE2Cu) {
        ctx->pc = 0x1EAE30u;
        goto label_1eae30;
    }
    ctx->pc = 0x1EAE28u;
    {
        const bool branch_taken_0x1eae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae28) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAE30u;
label_1eae30:
    // 0x1eae30: 0xc07acf4  jal         func_1EB3D0
label_1eae34:
    if (ctx->pc == 0x1EAE34u) {
        ctx->pc = 0x1EAE38u;
        goto label_1eae38;
    }
    ctx->pc = 0x1EAE30u;
    SET_GPR_U32(ctx, 31, 0x1EAE38u);
    ctx->pc = 0x1EB3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB3D0u, 0x1EAE30u, 0x1EAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE38u;
label_1eae38:
    // 0x1eae38: 0x10000007  b           . + 4 + (0x7 << 2)
label_1eae3c:
    if (ctx->pc == 0x1EAE3Cu) {
        ctx->pc = 0x1EAE40u;
        goto label_1eae40;
    }
    ctx->pc = 0x1EAE38u;
    {
        const bool branch_taken_0x1eae38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae38) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAE40u;
label_1eae40:
    // 0x1eae40: 0xc07ad08  jal         func_1EB420
label_1eae44:
    if (ctx->pc == 0x1EAE44u) {
        ctx->pc = 0x1EAE48u;
        goto label_1eae48;
    }
    ctx->pc = 0x1EAE40u;
    SET_GPR_U32(ctx, 31, 0x1EAE48u);
    ctx->pc = 0x1EB420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB420u, 0x1EAE40u, 0x1EAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE48u;
label_1eae48:
    // 0x1eae48: 0x10000003  b           . + 4 + (0x3 << 2)
label_1eae4c:
    if (ctx->pc == 0x1EAE4Cu) {
        ctx->pc = 0x1EAE50u;
        goto label_1eae50;
    }
    ctx->pc = 0x1EAE48u;
    {
        const bool branch_taken_0x1eae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae48) {
            ctx->pc = 0x1EAE58u;
            goto label_1eae58;
        }
    }
    ctx->pc = 0x1EAE50u;
label_1eae50:
    // 0x1eae50: 0xc07ad18  jal         func_1EB460
label_1eae54:
    if (ctx->pc == 0x1EAE54u) {
        ctx->pc = 0x1EAE58u;
        goto label_1eae58;
    }
    ctx->pc = 0x1EAE50u;
    SET_GPR_U32(ctx, 31, 0x1EAE58u);
    ctx->pc = 0x1EB460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB460u, 0x1EAE50u, 0x1EAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE58u;
label_1eae58:
    // 0x1eae58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eae58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1eae5c:
    // 0x1eae5c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eae5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1eae60:
    // 0x1eae60: 0x3e00008  jr          $ra
label_1eae64:
    if (ctx->pc == 0x1EAE64u) {
        ctx->pc = 0x1EAE68u;
        goto label_1eae68;
    }
    ctx->pc = 0x1EAE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAE68u;
label_1eae68:
    // 0x1eae68: 0x0  nop
    ctx->pc = 0x1eae68u;
    // NOP
label_1eae6c:
    // 0x1eae6c: 0x0  nop
    ctx->pc = 0x1eae6cu;
    // NOP
    ctx->pc = 0x1eae70u;
}
