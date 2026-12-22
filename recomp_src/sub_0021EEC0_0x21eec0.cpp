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

// Function: sub_0021EEC0
// Address: 0x21eec0 - 0x21efc0
void sub_0021EEC0_0x21eec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EEC0_0x21eec0");
#endif

    switch (ctx->pc) {
        case 0x21eec0u: goto label_21eec0;
        case 0x21eec4u: goto label_21eec4;
        case 0x21eec8u: goto label_21eec8;
        case 0x21eeccu: goto label_21eecc;
        case 0x21eed0u: goto label_21eed0;
        case 0x21eed4u: goto label_21eed4;
        case 0x21eed8u: goto label_21eed8;
        case 0x21eedcu: goto label_21eedc;
        case 0x21eee0u: goto label_21eee0;
        case 0x21eee4u: goto label_21eee4;
        case 0x21eee8u: goto label_21eee8;
        case 0x21eeecu: goto label_21eeec;
        case 0x21eef0u: goto label_21eef0;
        case 0x21eef4u: goto label_21eef4;
        case 0x21eef8u: goto label_21eef8;
        case 0x21eefcu: goto label_21eefc;
        case 0x21ef00u: goto label_21ef00;
        case 0x21ef04u: goto label_21ef04;
        case 0x21ef08u: goto label_21ef08;
        case 0x21ef0cu: goto label_21ef0c;
        case 0x21ef10u: goto label_21ef10;
        case 0x21ef14u: goto label_21ef14;
        case 0x21ef18u: goto label_21ef18;
        case 0x21ef1cu: goto label_21ef1c;
        case 0x21ef20u: goto label_21ef20;
        case 0x21ef24u: goto label_21ef24;
        case 0x21ef28u: goto label_21ef28;
        case 0x21ef2cu: goto label_21ef2c;
        case 0x21ef30u: goto label_21ef30;
        case 0x21ef34u: goto label_21ef34;
        case 0x21ef38u: goto label_21ef38;
        case 0x21ef3cu: goto label_21ef3c;
        case 0x21ef40u: goto label_21ef40;
        case 0x21ef44u: goto label_21ef44;
        case 0x21ef48u: goto label_21ef48;
        case 0x21ef4cu: goto label_21ef4c;
        case 0x21ef50u: goto label_21ef50;
        case 0x21ef54u: goto label_21ef54;
        case 0x21ef58u: goto label_21ef58;
        case 0x21ef5cu: goto label_21ef5c;
        case 0x21ef60u: goto label_21ef60;
        case 0x21ef64u: goto label_21ef64;
        case 0x21ef68u: goto label_21ef68;
        case 0x21ef6cu: goto label_21ef6c;
        case 0x21ef70u: goto label_21ef70;
        case 0x21ef74u: goto label_21ef74;
        case 0x21ef78u: goto label_21ef78;
        case 0x21ef7cu: goto label_21ef7c;
        case 0x21ef80u: goto label_21ef80;
        case 0x21ef84u: goto label_21ef84;
        case 0x21ef88u: goto label_21ef88;
        case 0x21ef8cu: goto label_21ef8c;
        case 0x21ef90u: goto label_21ef90;
        case 0x21ef94u: goto label_21ef94;
        case 0x21ef98u: goto label_21ef98;
        case 0x21ef9cu: goto label_21ef9c;
        case 0x21efa0u: goto label_21efa0;
        case 0x21efa4u: goto label_21efa4;
        case 0x21efa8u: goto label_21efa8;
        case 0x21efacu: goto label_21efac;
        case 0x21efb0u: goto label_21efb0;
        case 0x21efb4u: goto label_21efb4;
        case 0x21efb8u: goto label_21efb8;
        case 0x21efbcu: goto label_21efbc;
        default: break;
    }

    ctx->pc = 0x21eec0u;

label_21eec0:
    // 0x21eec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21eec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_21eec4:
    // 0x21eec4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21eec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_21eec8:
    // 0x21eec8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
label_21eecc:
    // 0x21eecc: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x21eeccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_21eed0:
    // 0x21eed0: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x21eed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
label_21eed4:
    // 0x21eed4: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x21eed4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_21eed8:
    // 0x21eed8: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x21eed8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_21eedc:
    // 0x21eedc: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
label_21eee0:
    if (ctx->pc == 0x21EEE0u) {
        ctx->pc = 0x21EEE4u;
        goto label_21eee4;
    }
    ctx->pc = 0x21EEDCu;
    {
        const bool branch_taken_0x21eedc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eedc) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EEE4u;
label_21eee4:
    // 0x21eee4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21eee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_21eee8:
    // 0x21eee8: 0x24646dc0  addiu       $a0, $v1, 0x6DC0
    ctx->pc = 0x21eee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 28096));
label_21eeec:
    // 0x21eeec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x21eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21eef0:
    // 0x21eef0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21eef4:
    // 0x21eef4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21eef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21eef8:
    // 0x21eef8: 0x600008  jr          $v1
label_21eefc:
    if (ctx->pc == 0x21EEFCu) {
        ctx->pc = 0x21EF00u;
        goto label_21ef00;
    }
    ctx->pc = 0x21EEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EEF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21EF00u;
label_21ef00:
    // 0x21ef00: 0xc087bf0  jal         func_21EFC0
label_21ef04:
    if (ctx->pc == 0x21EF04u) {
        ctx->pc = 0x21EF08u;
        goto label_21ef08;
    }
    ctx->pc = 0x21EF00u;
    SET_GPR_U32(ctx, 31, 0x21EF08u);
    ctx->pc = 0x21EFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EFC0u, 0x21EF00u, 0x21EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF08u;
label_21ef08:
    // 0x21ef08: 0x10000027  b           . + 4 + (0x27 << 2)
label_21ef0c:
    if (ctx->pc == 0x21EF0Cu) {
        ctx->pc = 0x21EF10u;
        goto label_21ef10;
    }
    ctx->pc = 0x21EF08u;
    {
        const bool branch_taken_0x21ef08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef08) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF10u;
label_21ef10:
    // 0x21ef10: 0xc087c08  jal         func_21F020
label_21ef14:
    if (ctx->pc == 0x21EF14u) {
        ctx->pc = 0x21EF18u;
        goto label_21ef18;
    }
    ctx->pc = 0x21EF10u;
    SET_GPR_U32(ctx, 31, 0x21EF18u);
    ctx->pc = 0x21F020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F020u, 0x21EF10u, 0x21EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF18u;
label_21ef18:
    // 0x21ef18: 0x10000023  b           . + 4 + (0x23 << 2)
label_21ef1c:
    if (ctx->pc == 0x21EF1Cu) {
        ctx->pc = 0x21EF20u;
        goto label_21ef20;
    }
    ctx->pc = 0x21EF18u;
    {
        const bool branch_taken_0x21ef18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef18) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF20u;
label_21ef20:
    // 0x21ef20: 0xc087bf8  jal         func_21EFE0
label_21ef24:
    if (ctx->pc == 0x21EF24u) {
        ctx->pc = 0x21EF28u;
        goto label_21ef28;
    }
    ctx->pc = 0x21EF20u;
    SET_GPR_U32(ctx, 31, 0x21EF28u);
    ctx->pc = 0x21EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EFE0u, 0x21EF20u, 0x21EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF28u;
label_21ef28:
    // 0x21ef28: 0x1000001f  b           . + 4 + (0x1F << 2)
label_21ef2c:
    if (ctx->pc == 0x21EF2Cu) {
        ctx->pc = 0x21EF30u;
        goto label_21ef30;
    }
    ctx->pc = 0x21EF28u;
    {
        const bool branch_taken_0x21ef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef28) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF30u;
label_21ef30:
    // 0x21ef30: 0xc087c00  jal         func_21F000
label_21ef34:
    if (ctx->pc == 0x21EF34u) {
        ctx->pc = 0x21EF38u;
        goto label_21ef38;
    }
    ctx->pc = 0x21EF30u;
    SET_GPR_U32(ctx, 31, 0x21EF38u);
    ctx->pc = 0x21F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F000u, 0x21EF30u, 0x21EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF38u;
label_21ef38:
    // 0x21ef38: 0x1000001b  b           . + 4 + (0x1B << 2)
label_21ef3c:
    if (ctx->pc == 0x21EF3Cu) {
        ctx->pc = 0x21EF40u;
        goto label_21ef40;
    }
    ctx->pc = 0x21EF38u;
    {
        const bool branch_taken_0x21ef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef38) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF40u;
label_21ef40:
    // 0x21ef40: 0xc087c1c  jal         func_21F070
label_21ef44:
    if (ctx->pc == 0x21EF44u) {
        ctx->pc = 0x21EF48u;
        goto label_21ef48;
    }
    ctx->pc = 0x21EF40u;
    SET_GPR_U32(ctx, 31, 0x21EF48u);
    ctx->pc = 0x21F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F070u, 0x21EF40u, 0x21EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF48u;
label_21ef48:
    // 0x21ef48: 0x10000017  b           . + 4 + (0x17 << 2)
label_21ef4c:
    if (ctx->pc == 0x21EF4Cu) {
        ctx->pc = 0x21EF50u;
        goto label_21ef50;
    }
    ctx->pc = 0x21EF48u;
    {
        const bool branch_taken_0x21ef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef48) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF50u;
label_21ef50:
    // 0x21ef50: 0xc087c38  jal         func_21F0E0
label_21ef54:
    if (ctx->pc == 0x21EF54u) {
        ctx->pc = 0x21EF58u;
        goto label_21ef58;
    }
    ctx->pc = 0x21EF50u;
    SET_GPR_U32(ctx, 31, 0x21EF58u);
    ctx->pc = 0x21F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F0E0u, 0x21EF50u, 0x21EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF58u;
label_21ef58:
    // 0x21ef58: 0x10000013  b           . + 4 + (0x13 << 2)
label_21ef5c:
    if (ctx->pc == 0x21EF5Cu) {
        ctx->pc = 0x21EF60u;
        goto label_21ef60;
    }
    ctx->pc = 0x21EF58u;
    {
        const bool branch_taken_0x21ef58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef58) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF60u;
label_21ef60:
    // 0x21ef60: 0xc087c48  jal         func_21F120
label_21ef64:
    if (ctx->pc == 0x21EF64u) {
        ctx->pc = 0x21EF68u;
        goto label_21ef68;
    }
    ctx->pc = 0x21EF60u;
    SET_GPR_U32(ctx, 31, 0x21EF68u);
    ctx->pc = 0x21F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F120u, 0x21EF60u, 0x21EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF68u;
label_21ef68:
    // 0x21ef68: 0x1000000f  b           . + 4 + (0xF << 2)
label_21ef6c:
    if (ctx->pc == 0x21EF6Cu) {
        ctx->pc = 0x21EF70u;
        goto label_21ef70;
    }
    ctx->pc = 0x21EF68u;
    {
        const bool branch_taken_0x21ef68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef68) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF70u;
label_21ef70:
    // 0x21ef70: 0xc087cdc  jal         func_21F370
label_21ef74:
    if (ctx->pc == 0x21EF74u) {
        ctx->pc = 0x21EF78u;
        goto label_21ef78;
    }
    ctx->pc = 0x21EF70u;
    SET_GPR_U32(ctx, 31, 0x21EF78u);
    ctx->pc = 0x21F370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F370u, 0x21EF70u, 0x21EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF78u;
label_21ef78:
    // 0x21ef78: 0x1000000b  b           . + 4 + (0xB << 2)
label_21ef7c:
    if (ctx->pc == 0x21EF7Cu) {
        ctx->pc = 0x21EF80u;
        goto label_21ef80;
    }
    ctx->pc = 0x21EF78u;
    {
        const bool branch_taken_0x21ef78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef78) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF80u;
label_21ef80:
    // 0x21ef80: 0xc087cf8  jal         func_21F3E0
label_21ef84:
    if (ctx->pc == 0x21EF84u) {
        ctx->pc = 0x21EF88u;
        goto label_21ef88;
    }
    ctx->pc = 0x21EF80u;
    SET_GPR_U32(ctx, 31, 0x21EF88u);
    ctx->pc = 0x21F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F3E0u, 0x21EF80u, 0x21EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF88u;
label_21ef88:
    // 0x21ef88: 0x10000007  b           . + 4 + (0x7 << 2)
label_21ef8c:
    if (ctx->pc == 0x21EF8Cu) {
        ctx->pc = 0x21EF90u;
        goto label_21ef90;
    }
    ctx->pc = 0x21EF88u;
    {
        const bool branch_taken_0x21ef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef88) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EF90u;
label_21ef90:
    // 0x21ef90: 0xc087d0c  jal         func_21F430
label_21ef94:
    if (ctx->pc == 0x21EF94u) {
        ctx->pc = 0x21EF98u;
        goto label_21ef98;
    }
    ctx->pc = 0x21EF90u;
    SET_GPR_U32(ctx, 31, 0x21EF98u);
    ctx->pc = 0x21F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F430u, 0x21EF90u, 0x21EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF98u;
label_21ef98:
    // 0x21ef98: 0x10000003  b           . + 4 + (0x3 << 2)
label_21ef9c:
    if (ctx->pc == 0x21EF9Cu) {
        ctx->pc = 0x21EFA0u;
        goto label_21efa0;
    }
    ctx->pc = 0x21EF98u;
    {
        const bool branch_taken_0x21ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef98) {
            ctx->pc = 0x21EFA8u;
            goto label_21efa8;
        }
    }
    ctx->pc = 0x21EFA0u;
label_21efa0:
    // 0x21efa0: 0xc087d28  jal         func_21F4A0
label_21efa4:
    if (ctx->pc == 0x21EFA4u) {
        ctx->pc = 0x21EFA8u;
        goto label_21efa8;
    }
    ctx->pc = 0x21EFA0u;
    SET_GPR_U32(ctx, 31, 0x21EFA8u);
    ctx->pc = 0x21F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F4A0u, 0x21EFA0u, 0x21EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EFA8u;
label_21efa8:
    // 0x21efa8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21efa8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21efac:
    // 0x21efac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21efacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_21efb0:
    // 0x21efb0: 0x3e00008  jr          $ra
label_21efb4:
    if (ctx->pc == 0x21EFB4u) {
        ctx->pc = 0x21EFB8u;
        goto label_21efb8;
    }
    ctx->pc = 0x21EFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EFB8u;
label_21efb8:
    // 0x21efb8: 0x0  nop
    ctx->pc = 0x21efb8u;
    // NOP
label_21efbc:
    // 0x21efbc: 0x0  nop
    ctx->pc = 0x21efbcu;
    // NOP
    ctx->pc = 0x21efc0u;
}
