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

// Function: sub_001DEEE0
// Address: 0x1deee0 - 0x1df320
void sub_001DEEE0_0x1deee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEEE0_0x1deee0");
#endif

    switch (ctx->pc) {
        case 0x1def00u: goto label_1def00;
        case 0x1def28u: goto label_1def28;
        case 0x1def50u: goto label_1def50;
        case 0x1def78u: goto label_1def78;
        case 0x1defa0u: goto label_1defa0;
        case 0x1defc8u: goto label_1defc8;
        case 0x1deff0u: goto label_1deff0;
        case 0x1df018u: goto label_1df018;
        case 0x1df048u: goto label_1df048;
        case 0x1df070u: goto label_1df070;
        case 0x1df098u: goto label_1df098;
        case 0x1df0c0u: goto label_1df0c0;
        case 0x1df0e8u: goto label_1df0e8;
        case 0x1df110u: goto label_1df110;
        case 0x1df138u: goto label_1df138;
        case 0x1df160u: goto label_1df160;
        case 0x1df190u: goto label_1df190;
        case 0x1df1bcu: goto label_1df1bc;
        case 0x1df1e8u: goto label_1df1e8;
        case 0x1df214u: goto label_1df214;
        case 0x1df240u: goto label_1df240;
        case 0x1df26cu: goto label_1df26c;
        case 0x1df298u: goto label_1df298;
        case 0x1df2c4u: goto label_1df2c4;
        default: break;
    }

    ctx->pc = 0x1deee0u;

    // 0x1deee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1deee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1deee4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1deee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1deee8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1deee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1deeec: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x1deeecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1deef0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1deef0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1deef4: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1deef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1deef8: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEEF8u;
    SET_GPR_U32(ctx, 31, 0x1DEF00u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEEF8u, 0x1DEF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF00u;
label_1def00:
    // 0x1def00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEF00u;
    {
        const bool branch_taken_0x1def00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1def00) {
            ctx->pc = 0x1DEF18u;
            goto label_1def18;
        }
    }
    ctx->pc = 0x1DEF08u;
    // 0x1def08: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1def08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1def0c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1def0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1def10: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1def10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1def14: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1def14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1def18:
    // 0x1def18: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1def18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1def1c: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1def1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1def20: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEF20u;
    SET_GPR_U32(ctx, 31, 0x1DEF28u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEF20u, 0x1DEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF28u;
label_1def28:
    // 0x1def28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEF28u;
    {
        const bool branch_taken_0x1def28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1def28) {
            ctx->pc = 0x1DEF40u;
            goto label_1def40;
        }
    }
    ctx->pc = 0x1DEF30u;
    // 0x1def30: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1def30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1def34: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1def34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1def38: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x1def38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1def3c: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1def3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1def40:
    // 0x1def40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1def40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1def44: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1def44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1def48: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEF48u;
    SET_GPR_U32(ctx, 31, 0x1DEF50u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEF48u, 0x1DEF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF50u;
label_1def50:
    // 0x1def50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEF50u;
    {
        const bool branch_taken_0x1def50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1def50) {
            ctx->pc = 0x1DEF68u;
            goto label_1def68;
        }
    }
    ctx->pc = 0x1DEF58u;
    // 0x1def58: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1def58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1def5c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1def5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1def60: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1def60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1def64: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1def64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1def68:
    // 0x1def68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1def68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1def6c: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x1def6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x1def70: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEF70u;
    SET_GPR_U32(ctx, 31, 0x1DEF78u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEF70u, 0x1DEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF78u;
label_1def78:
    // 0x1def78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEF78u;
    {
        const bool branch_taken_0x1def78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1def78) {
            ctx->pc = 0x1DEF90u;
            goto label_1def90;
        }
    }
    ctx->pc = 0x1DEF80u;
    // 0x1def80: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1def80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1def84: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1def84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1def88: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1def88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1def8c: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1def8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1def90:
    // 0x1def90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1def90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1def94: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1def94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1def98: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEF98u;
    SET_GPR_U32(ctx, 31, 0x1DEFA0u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEF98u, 0x1DEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEFA0u;
label_1defa0:
    // 0x1defa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEFA0u;
    {
        const bool branch_taken_0x1defa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1defa0) {
            ctx->pc = 0x1DEFB8u;
            goto label_1defb8;
        }
    }
    ctx->pc = 0x1DEFA8u;
    // 0x1defa8: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1defa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1defac: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1defacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1defb0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1defb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1defb4: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1defb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1defb8:
    // 0x1defb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1defb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1defbc: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1defbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1defc0: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEFC0u;
    SET_GPR_U32(ctx, 31, 0x1DEFC8u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEFC0u, 0x1DEFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEFC8u;
label_1defc8:
    // 0x1defc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEFC8u;
    {
        const bool branch_taken_0x1defc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1defc8) {
            ctx->pc = 0x1DEFE0u;
            goto label_1defe0;
        }
    }
    ctx->pc = 0x1DEFD0u;
    // 0x1defd0: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1defd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1defd4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1defd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1defd8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1defd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1defdc: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1defdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1defe0:
    // 0x1defe0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1defe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1defe4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1defe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1defe8: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DEFE8u;
    SET_GPR_U32(ctx, 31, 0x1DEFF0u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DEFE8u, 0x1DEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEFF0u;
label_1deff0:
    // 0x1deff0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEFF0u;
    {
        const bool branch_taken_0x1deff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1deff0) {
            ctx->pc = 0x1DF008u;
            goto label_1df008;
        }
    }
    ctx->pc = 0x1DEFF8u;
    // 0x1deff8: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1deff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1deffc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1deffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1df000: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1df000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1df004: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1df004u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1df008:
    // 0x1df008: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df008u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df00c: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x1df00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1df010: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1DF010u;
    SET_GPR_U32(ctx, 31, 0x1DF018u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1DF010u, 0x1DF018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF018u;
label_1df018:
    // 0x1df018: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF018u;
    {
        const bool branch_taken_0x1df018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df018) {
            ctx->pc = 0x1DF030u;
            goto label_1df030;
        }
    }
    ctx->pc = 0x1DF020u;
    // 0x1df020: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df024: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1df024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1df028: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1df028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1df02c: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1df02cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_1df030:
    // 0x1df030: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df034: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1df034u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1df038: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df038u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df03c: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1df03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1df040: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF040u;
    SET_GPR_U32(ctx, 31, 0x1DF048u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF040u, 0x1DF048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF048u;
label_1df048:
    // 0x1df048: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF048u;
    {
        const bool branch_taken_0x1df048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df048) {
            ctx->pc = 0x1DF060u;
            goto label_1df060;
        }
    }
    ctx->pc = 0x1DF050u;
    // 0x1df050: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df054: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df058: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1df058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1df05c: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df05cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df060:
    // 0x1df060: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df060u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df064: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1df064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1df068: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF068u;
    SET_GPR_U32(ctx, 31, 0x1DF070u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF068u, 0x1DF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF070u;
label_1df070:
    // 0x1df070: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF070u;
    {
        const bool branch_taken_0x1df070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df070) {
            ctx->pc = 0x1DF088u;
            goto label_1df088;
        }
    }
    ctx->pc = 0x1DF078u;
    // 0x1df078: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df07c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df07cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df080: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x1df080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1df084: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df084u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df088:
    // 0x1df088: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df088u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df08c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1df08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1df090: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF090u;
    SET_GPR_U32(ctx, 31, 0x1DF098u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF090u, 0x1DF098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF098u;
label_1df098:
    // 0x1df098: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF098u;
    {
        const bool branch_taken_0x1df098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df098) {
            ctx->pc = 0x1DF0B0u;
            goto label_1df0b0;
        }
    }
    ctx->pc = 0x1DF0A0u;
    // 0x1df0a0: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df0a4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df0a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df0a8: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1df0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1df0ac: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df0acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df0b0:
    // 0x1df0b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df0b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df0b4: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x1df0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x1df0b8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF0B8u;
    SET_GPR_U32(ctx, 31, 0x1DF0C0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF0B8u, 0x1DF0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF0C0u;
label_1df0c0:
    // 0x1df0c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF0C0u;
    {
        const bool branch_taken_0x1df0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df0c0) {
            ctx->pc = 0x1DF0D8u;
            goto label_1df0d8;
        }
    }
    ctx->pc = 0x1DF0C8u;
    // 0x1df0c8: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df0cc: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df0ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df0d0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1df0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1df0d4: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df0d8:
    // 0x1df0d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df0d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df0dc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1df0dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1df0e0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF0E0u;
    SET_GPR_U32(ctx, 31, 0x1DF0E8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF0E0u, 0x1DF0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF0E8u;
label_1df0e8:
    // 0x1df0e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF0E8u;
    {
        const bool branch_taken_0x1df0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df0e8) {
            ctx->pc = 0x1DF100u;
            goto label_1df100;
        }
    }
    ctx->pc = 0x1DF0F0u;
    // 0x1df0f0: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df0f4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df0f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df0f8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1df0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1df0fc: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df100:
    // 0x1df100: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df100u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df104: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1df104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1df108: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF108u;
    SET_GPR_U32(ctx, 31, 0x1DF110u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF108u, 0x1DF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF110u;
label_1df110:
    // 0x1df110: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF110u;
    {
        const bool branch_taken_0x1df110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df110) {
            ctx->pc = 0x1DF128u;
            goto label_1df128;
        }
    }
    ctx->pc = 0x1DF118u;
    // 0x1df118: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df11c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df11cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df120: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1df120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1df124: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df124u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df128:
    // 0x1df128: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df128u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df12c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1df12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1df130: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF130u;
    SET_GPR_U32(ctx, 31, 0x1DF138u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF130u, 0x1DF138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF138u;
label_1df138:
    // 0x1df138: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF138u;
    {
        const bool branch_taken_0x1df138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df138) {
            ctx->pc = 0x1DF150u;
            goto label_1df150;
        }
    }
    ctx->pc = 0x1DF140u;
    // 0x1df140: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df144: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df148: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1df148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1df14c: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df14cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df150:
    // 0x1df150: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df154: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x1df154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1df158: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DF158u;
    SET_GPR_U32(ctx, 31, 0x1DF160u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DF158u, 0x1DF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF160u;
label_1df160:
    // 0x1df160: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF160u;
    {
        const bool branch_taken_0x1df160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df160) {
            ctx->pc = 0x1DF178u;
            goto label_1df178;
        }
    }
    ctx->pc = 0x1DF168u;
    // 0x1df168: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1df168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df16c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1df16cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1df170: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1df170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1df174: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1df174u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1df178:
    // 0x1df178: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df17c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1df17cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1df180: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df180u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df184: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1df184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1df188: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF188u;
    SET_GPR_U32(ctx, 31, 0x1DF190u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF188u, 0x1DF190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF190u;
label_1df190:
    // 0x1df190: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF190u;
    {
        const bool branch_taken_0x1df190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df190) {
            ctx->pc = 0x1DF1ACu;
            goto label_1df1ac;
        }
    }
    ctx->pc = 0x1DF198u;
    // 0x1df198: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df19c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df1a0: 0x34430010  ori         $v1, $v0, 0x10
    ctx->pc = 0x1df1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1df1a4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df1a8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df1ac:
    // 0x1df1ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df1acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df1b0: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1df1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1df1b4: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF1B4u;
    SET_GPR_U32(ctx, 31, 0x1DF1BCu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF1B4u, 0x1DF1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF1BCu;
label_1df1bc:
    // 0x1df1bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF1BCu;
    {
        const bool branch_taken_0x1df1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df1bc) {
            ctx->pc = 0x1DF1D8u;
            goto label_1df1d8;
        }
    }
    ctx->pc = 0x1DF1C4u;
    // 0x1df1c4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df1c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df1c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df1cc: 0x34430020  ori         $v1, $v0, 0x20
    ctx->pc = 0x1df1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1df1d0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df1d4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df1d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df1d8:
    // 0x1df1d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df1d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df1dc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1df1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1df1e0: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF1E0u;
    SET_GPR_U32(ctx, 31, 0x1DF1E8u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF1E0u, 0x1DF1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF1E8u;
label_1df1e8:
    // 0x1df1e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF1E8u;
    {
        const bool branch_taken_0x1df1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df1e8) {
            ctx->pc = 0x1DF204u;
            goto label_1df204;
        }
    }
    ctx->pc = 0x1DF1F0u;
    // 0x1df1f0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df1f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df1f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df1f8: 0x34430040  ori         $v1, $v0, 0x40
    ctx->pc = 0x1df1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1df1fc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df200: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df200u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df204:
    // 0x1df204: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df204u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df208: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x1df208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x1df20c: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF20Cu;
    SET_GPR_U32(ctx, 31, 0x1DF214u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF20Cu, 0x1DF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF214u;
label_1df214:
    // 0x1df214: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF214u;
    {
        const bool branch_taken_0x1df214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df214) {
            ctx->pc = 0x1DF230u;
            goto label_1df230;
        }
    }
    ctx->pc = 0x1DF21Cu;
    // 0x1df21c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df220: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df224: 0x34430080  ori         $v1, $v0, 0x80
    ctx->pc = 0x1df224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1df228: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df22c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df22cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df230:
    // 0x1df230: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df230u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df234: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1df234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1df238: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF238u;
    SET_GPR_U32(ctx, 31, 0x1DF240u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF238u, 0x1DF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF240u;
label_1df240:
    // 0x1df240: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF240u;
    {
        const bool branch_taken_0x1df240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df240) {
            ctx->pc = 0x1DF25Cu;
            goto label_1df25c;
        }
    }
    ctx->pc = 0x1DF248u;
    // 0x1df248: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df24c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df24cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df250: 0x34430001  ori         $v1, $v0, 0x1
    ctx->pc = 0x1df250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1df254: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df258: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df258u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df25c:
    // 0x1df25c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df25cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df260: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1df260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1df264: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF264u;
    SET_GPR_U32(ctx, 31, 0x1DF26Cu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF264u, 0x1DF26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF26Cu;
label_1df26c:
    // 0x1df26c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF26Cu;
    {
        const bool branch_taken_0x1df26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df26c) {
            ctx->pc = 0x1DF288u;
            goto label_1df288;
        }
    }
    ctx->pc = 0x1DF274u;
    // 0x1df274: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df278: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df27c: 0x34430002  ori         $v1, $v0, 0x2
    ctx->pc = 0x1df27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1df280: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df284: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df288:
    // 0x1df288: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df288u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df28c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1df28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1df290: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF290u;
    SET_GPR_U32(ctx, 31, 0x1DF298u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF290u, 0x1DF298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF298u;
label_1df298:
    // 0x1df298: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF298u;
    {
        const bool branch_taken_0x1df298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df298) {
            ctx->pc = 0x1DF2B4u;
            goto label_1df2b4;
        }
    }
    ctx->pc = 0x1DF2A0u;
    // 0x1df2a0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df2a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df2a8: 0x34430004  ori         $v1, $v0, 0x4
    ctx->pc = 0x1df2a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1df2ac: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2b0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df2b4:
    // 0x1df2b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df2b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df2b8: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x1df2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1df2bc: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DF2BCu;
    SET_GPR_U32(ctx, 31, 0x1DF2C4u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DF2BCu, 0x1DF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF2C4u;
label_1df2c4:
    // 0x1df2c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF2C4u;
    {
        const bool branch_taken_0x1df2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df2c4) {
            ctx->pc = 0x1DF2E0u;
            goto label_1df2e0;
        }
    }
    ctx->pc = 0x1DF2CCu;
    // 0x1df2cc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2d0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df2d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df2d4: 0x34430008  ori         $v1, $v0, 0x8
    ctx->pc = 0x1df2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1df2d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2dc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1df2e0:
    // 0x1df2e0: 0x8f848148  lw          $a0, -0x7EB8($gp)
    ctx->pc = 0x1df2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2e4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1df2e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df2ec: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x1df2ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1df2f0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1df2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1df2f4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df2f8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1df2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1df2fc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1df2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1df300: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df304: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df304u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df308: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df30c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF314u;
    // 0x1df314: 0x0  nop
    ctx->pc = 0x1df314u;
    // NOP
    // 0x1df318: 0x0  nop
    ctx->pc = 0x1df318u;
    // NOP
    // 0x1df31c: 0x0  nop
    ctx->pc = 0x1df31cu;
    // NOP
    ctx->pc = 0x1df320u;
}
