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

// Function: sub_001CF970
// Address: 0x1cf970 - 0x1cfb70
void sub_001CF970_0x1cf970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF970_0x1cf970");
#endif

    switch (ctx->pc) {
        case 0x1cf970u: goto label_1cf970;
        case 0x1cf974u: goto label_1cf974;
        case 0x1cf978u: goto label_1cf978;
        case 0x1cf97cu: goto label_1cf97c;
        case 0x1cf980u: goto label_1cf980;
        case 0x1cf984u: goto label_1cf984;
        case 0x1cf988u: goto label_1cf988;
        case 0x1cf98cu: goto label_1cf98c;
        case 0x1cf990u: goto label_1cf990;
        case 0x1cf994u: goto label_1cf994;
        case 0x1cf998u: goto label_1cf998;
        case 0x1cf99cu: goto label_1cf99c;
        case 0x1cf9a0u: goto label_1cf9a0;
        case 0x1cf9a4u: goto label_1cf9a4;
        case 0x1cf9a8u: goto label_1cf9a8;
        case 0x1cf9acu: goto label_1cf9ac;
        case 0x1cf9b0u: goto label_1cf9b0;
        case 0x1cf9b4u: goto label_1cf9b4;
        case 0x1cf9b8u: goto label_1cf9b8;
        case 0x1cf9bcu: goto label_1cf9bc;
        case 0x1cf9c0u: goto label_1cf9c0;
        case 0x1cf9c4u: goto label_1cf9c4;
        case 0x1cf9c8u: goto label_1cf9c8;
        case 0x1cf9ccu: goto label_1cf9cc;
        case 0x1cf9d0u: goto label_1cf9d0;
        case 0x1cf9d4u: goto label_1cf9d4;
        case 0x1cf9d8u: goto label_1cf9d8;
        case 0x1cf9dcu: goto label_1cf9dc;
        case 0x1cf9e0u: goto label_1cf9e0;
        case 0x1cf9e4u: goto label_1cf9e4;
        case 0x1cf9e8u: goto label_1cf9e8;
        case 0x1cf9ecu: goto label_1cf9ec;
        case 0x1cf9f0u: goto label_1cf9f0;
        case 0x1cf9f4u: goto label_1cf9f4;
        case 0x1cf9f8u: goto label_1cf9f8;
        case 0x1cf9fcu: goto label_1cf9fc;
        case 0x1cfa00u: goto label_1cfa00;
        case 0x1cfa04u: goto label_1cfa04;
        case 0x1cfa08u: goto label_1cfa08;
        case 0x1cfa0cu: goto label_1cfa0c;
        case 0x1cfa10u: goto label_1cfa10;
        case 0x1cfa14u: goto label_1cfa14;
        case 0x1cfa18u: goto label_1cfa18;
        case 0x1cfa1cu: goto label_1cfa1c;
        case 0x1cfa20u: goto label_1cfa20;
        case 0x1cfa24u: goto label_1cfa24;
        case 0x1cfa28u: goto label_1cfa28;
        case 0x1cfa2cu: goto label_1cfa2c;
        case 0x1cfa30u: goto label_1cfa30;
        case 0x1cfa34u: goto label_1cfa34;
        case 0x1cfa38u: goto label_1cfa38;
        case 0x1cfa3cu: goto label_1cfa3c;
        case 0x1cfa40u: goto label_1cfa40;
        case 0x1cfa44u: goto label_1cfa44;
        case 0x1cfa48u: goto label_1cfa48;
        case 0x1cfa4cu: goto label_1cfa4c;
        case 0x1cfa50u: goto label_1cfa50;
        case 0x1cfa54u: goto label_1cfa54;
        case 0x1cfa58u: goto label_1cfa58;
        case 0x1cfa5cu: goto label_1cfa5c;
        case 0x1cfa60u: goto label_1cfa60;
        case 0x1cfa64u: goto label_1cfa64;
        case 0x1cfa68u: goto label_1cfa68;
        case 0x1cfa6cu: goto label_1cfa6c;
        case 0x1cfa70u: goto label_1cfa70;
        case 0x1cfa74u: goto label_1cfa74;
        case 0x1cfa78u: goto label_1cfa78;
        case 0x1cfa7cu: goto label_1cfa7c;
        case 0x1cfa80u: goto label_1cfa80;
        case 0x1cfa84u: goto label_1cfa84;
        case 0x1cfa88u: goto label_1cfa88;
        case 0x1cfa8cu: goto label_1cfa8c;
        case 0x1cfa90u: goto label_1cfa90;
        case 0x1cfa94u: goto label_1cfa94;
        case 0x1cfa98u: goto label_1cfa98;
        case 0x1cfa9cu: goto label_1cfa9c;
        case 0x1cfaa0u: goto label_1cfaa0;
        case 0x1cfaa4u: goto label_1cfaa4;
        case 0x1cfaa8u: goto label_1cfaa8;
        case 0x1cfaacu: goto label_1cfaac;
        case 0x1cfab0u: goto label_1cfab0;
        case 0x1cfab4u: goto label_1cfab4;
        case 0x1cfab8u: goto label_1cfab8;
        case 0x1cfabcu: goto label_1cfabc;
        case 0x1cfac0u: goto label_1cfac0;
        case 0x1cfac4u: goto label_1cfac4;
        case 0x1cfac8u: goto label_1cfac8;
        case 0x1cfaccu: goto label_1cfacc;
        case 0x1cfad0u: goto label_1cfad0;
        case 0x1cfad4u: goto label_1cfad4;
        case 0x1cfad8u: goto label_1cfad8;
        case 0x1cfadcu: goto label_1cfadc;
        case 0x1cfae0u: goto label_1cfae0;
        case 0x1cfae4u: goto label_1cfae4;
        case 0x1cfae8u: goto label_1cfae8;
        case 0x1cfaecu: goto label_1cfaec;
        case 0x1cfaf0u: goto label_1cfaf0;
        case 0x1cfaf4u: goto label_1cfaf4;
        case 0x1cfaf8u: goto label_1cfaf8;
        case 0x1cfafcu: goto label_1cfafc;
        case 0x1cfb00u: goto label_1cfb00;
        case 0x1cfb04u: goto label_1cfb04;
        case 0x1cfb08u: goto label_1cfb08;
        case 0x1cfb0cu: goto label_1cfb0c;
        case 0x1cfb10u: goto label_1cfb10;
        case 0x1cfb14u: goto label_1cfb14;
        case 0x1cfb18u: goto label_1cfb18;
        case 0x1cfb1cu: goto label_1cfb1c;
        case 0x1cfb20u: goto label_1cfb20;
        case 0x1cfb24u: goto label_1cfb24;
        case 0x1cfb28u: goto label_1cfb28;
        case 0x1cfb2cu: goto label_1cfb2c;
        case 0x1cfb30u: goto label_1cfb30;
        case 0x1cfb34u: goto label_1cfb34;
        case 0x1cfb38u: goto label_1cfb38;
        case 0x1cfb3cu: goto label_1cfb3c;
        case 0x1cfb40u: goto label_1cfb40;
        case 0x1cfb44u: goto label_1cfb44;
        case 0x1cfb48u: goto label_1cfb48;
        case 0x1cfb4cu: goto label_1cfb4c;
        case 0x1cfb50u: goto label_1cfb50;
        case 0x1cfb54u: goto label_1cfb54;
        case 0x1cfb58u: goto label_1cfb58;
        case 0x1cfb5cu: goto label_1cfb5c;
        case 0x1cfb60u: goto label_1cfb60;
        case 0x1cfb64u: goto label_1cfb64;
        case 0x1cfb68u: goto label_1cfb68;
        case 0x1cfb6cu: goto label_1cfb6c;
        default: break;
    }

    ctx->pc = 0x1cf970u;

label_1cf970:
    // 0x1cf970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1cf974:
    // 0x1cf974: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1cf978:
    // 0x1cf978: 0xc077bb8  jal         func_1DEEE0
label_1cf97c:
    if (ctx->pc == 0x1CF97Cu) {
        ctx->pc = 0x1CF980u;
        goto label_1cf980;
    }
    ctx->pc = 0x1CF978u;
    SET_GPR_U32(ctx, 31, 0x1CF980u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1CF978u, 0x1CF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF980u;
label_1cf980:
    // 0x1cf980: 0xc075c4c  jal         func_1D7130
label_1cf984:
    if (ctx->pc == 0x1CF984u) {
        ctx->pc = 0x1CF988u;
        goto label_1cf988;
    }
    ctx->pc = 0x1CF980u;
    SET_GPR_U32(ctx, 31, 0x1CF988u);
    ctx->pc = 0x1D7130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7130u, 0x1CF980u, 0x1CF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF988u;
label_1cf988:
    // 0x1cf988: 0xc075f98  jal         func_1D7E60
label_1cf98c:
    if (ctx->pc == 0x1CF98Cu) {
        ctx->pc = 0x1CF990u;
        goto label_1cf990;
    }
    ctx->pc = 0x1CF988u;
    SET_GPR_U32(ctx, 31, 0x1CF990u);
    ctx->pc = 0x1D7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7E60u, 0x1CF988u, 0x1CF990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF990u;
label_1cf990:
    // 0x1cf990: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cf990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1cf994:
    // 0x1cf994: 0x906201b8  lbu         $v0, 0x1B8($v1)
    ctx->pc = 0x1cf994u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 440)));
label_1cf998:
    // 0x1cf998: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1cf99c:
    // 0x1cf99c: 0xa06201b8  sb          $v0, 0x1B8($v1)
    ctx->pc = 0x1cf99cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 440), (uint8_t)GPR_U32(ctx, 2));
label_1cf9a0:
    // 0x1cf9a0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cf9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1cf9a4:
    // 0x1cf9a4: 0x906201b8  lbu         $v0, 0x1B8($v1)
    ctx->pc = 0x1cf9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 440)));
label_1cf9a8:
    // 0x1cf9a8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1cf9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
label_1cf9ac:
    // 0x1cf9ac: 0xa06201b8  sb          $v0, 0x1B8($v1)
    ctx->pc = 0x1cf9acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 440), (uint8_t)GPR_U32(ctx, 2));
label_1cf9b0:
    // 0x1cf9b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1cf9b4:
    // 0x1cf9b4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1cf9b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1cf9b8:
    // 0x1cf9b8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1cf9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_1cf9bc:
    // 0x1cf9bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cf9bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_1cf9c0:
    // 0x1cf9c0: 0x2c810018  sltiu       $at, $a0, 0x18
    ctx->pc = 0x1cf9c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_1cf9c4:
    // 0x1cf9c4: 0x10200062  beqz        $at, . + 4 + (0x62 << 2)
label_1cf9c8:
    if (ctx->pc == 0x1CF9C8u) {
        ctx->pc = 0x1CF9CCu;
        goto label_1cf9cc;
    }
    ctx->pc = 0x1CF9C4u;
    {
        const bool branch_taken_0x1cf9c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9c4) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CF9CCu;
label_1cf9cc:
    // 0x1cf9cc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1cf9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1cf9d0:
    // 0x1cf9d0: 0x244363b0  addiu       $v1, $v0, 0x63B0
    ctx->pc = 0x1cf9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25520));
label_1cf9d4:
    // 0x1cf9d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1cf9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1cf9d8:
    // 0x1cf9d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cf9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1cf9dc:
    // 0x1cf9dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cf9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1cf9e0:
    // 0x1cf9e0: 0x400008  jr          $v0
label_1cf9e4:
    if (ctx->pc == 0x1CF9E4u) {
        ctx->pc = 0x1CF9E8u;
        goto label_1cf9e8;
    }
    ctx->pc = 0x1CF9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF9E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1CF9E8u;
label_1cf9e8:
    // 0x1cf9e8: 0xc073edc  jal         func_1CFB70
label_1cf9ec:
    if (ctx->pc == 0x1CF9ECu) {
        ctx->pc = 0x1CF9F0u;
        goto label_1cf9f0;
    }
    ctx->pc = 0x1CF9E8u;
    SET_GPR_U32(ctx, 31, 0x1CF9F0u);
    ctx->pc = 0x1CFB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFB70u, 0x1CF9E8u, 0x1CF9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF9F0u;
label_1cf9f0:
    // 0x1cf9f0: 0x10000057  b           . + 4 + (0x57 << 2)
label_1cf9f4:
    if (ctx->pc == 0x1CF9F4u) {
        ctx->pc = 0x1CF9F8u;
        goto label_1cf9f8;
    }
    ctx->pc = 0x1CF9F0u;
    {
        const bool branch_taken_0x1cf9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9f0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CF9F8u;
label_1cf9f8:
    // 0x1cf9f8: 0xc073ef4  jal         func_1CFBD0
label_1cf9fc:
    if (ctx->pc == 0x1CF9FCu) {
        ctx->pc = 0x1CFA00u;
        goto label_1cfa00;
    }
    ctx->pc = 0x1CF9F8u;
    SET_GPR_U32(ctx, 31, 0x1CFA00u);
    ctx->pc = 0x1CFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFBD0u, 0x1CF9F8u, 0x1CFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA00u;
label_1cfa00:
    // 0x1cfa00: 0x10000053  b           . + 4 + (0x53 << 2)
label_1cfa04:
    if (ctx->pc == 0x1CFA04u) {
        ctx->pc = 0x1CFA08u;
        goto label_1cfa08;
    }
    ctx->pc = 0x1CFA00u;
    {
        const bool branch_taken_0x1cfa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa00) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA08u;
label_1cfa08:
    // 0x1cfa08: 0xc073f90  jal         func_1CFE40
label_1cfa0c:
    if (ctx->pc == 0x1CFA0Cu) {
        ctx->pc = 0x1CFA10u;
        goto label_1cfa10;
    }
    ctx->pc = 0x1CFA08u;
    SET_GPR_U32(ctx, 31, 0x1CFA10u);
    ctx->pc = 0x1CFE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFE40u, 0x1CFA08u, 0x1CFA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA10u;
label_1cfa10:
    // 0x1cfa10: 0x1000004f  b           . + 4 + (0x4F << 2)
label_1cfa14:
    if (ctx->pc == 0x1CFA14u) {
        ctx->pc = 0x1CFA18u;
        goto label_1cfa18;
    }
    ctx->pc = 0x1CFA10u;
    {
        const bool branch_taken_0x1cfa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa10) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA18u;
label_1cfa18:
    // 0x1cfa18: 0xc073fd8  jal         func_1CFF60
label_1cfa1c:
    if (ctx->pc == 0x1CFA1Cu) {
        ctx->pc = 0x1CFA20u;
        goto label_1cfa20;
    }
    ctx->pc = 0x1CFA18u;
    SET_GPR_U32(ctx, 31, 0x1CFA20u);
    ctx->pc = 0x1CFF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF60u, 0x1CFA18u, 0x1CFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA20u;
label_1cfa20:
    // 0x1cfa20: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1cfa24:
    if (ctx->pc == 0x1CFA24u) {
        ctx->pc = 0x1CFA28u;
        goto label_1cfa28;
    }
    ctx->pc = 0x1CFA20u;
    {
        const bool branch_taken_0x1cfa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa20) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA28u;
label_1cfa28:
    // 0x1cfa28: 0xc073fec  jal         func_1CFFB0
label_1cfa2c:
    if (ctx->pc == 0x1CFA2Cu) {
        ctx->pc = 0x1CFA30u;
        goto label_1cfa30;
    }
    ctx->pc = 0x1CFA28u;
    SET_GPR_U32(ctx, 31, 0x1CFA30u);
    ctx->pc = 0x1CFFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFFB0u, 0x1CFA28u, 0x1CFA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA30u;
label_1cfa30:
    // 0x1cfa30: 0x10000047  b           . + 4 + (0x47 << 2)
label_1cfa34:
    if (ctx->pc == 0x1CFA34u) {
        ctx->pc = 0x1CFA38u;
        goto label_1cfa38;
    }
    ctx->pc = 0x1CFA30u;
    {
        const bool branch_taken_0x1cfa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa30) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA38u;
label_1cfa38:
    // 0x1cfa38: 0xc074084  jal         func_1D0210
label_1cfa3c:
    if (ctx->pc == 0x1CFA3Cu) {
        ctx->pc = 0x1CFA40u;
        goto label_1cfa40;
    }
    ctx->pc = 0x1CFA38u;
    SET_GPR_U32(ctx, 31, 0x1CFA40u);
    ctx->pc = 0x1D0210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0210u, 0x1CFA38u, 0x1CFA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA40u;
label_1cfa40:
    // 0x1cfa40: 0x10000043  b           . + 4 + (0x43 << 2)
label_1cfa44:
    if (ctx->pc == 0x1CFA44u) {
        ctx->pc = 0x1CFA48u;
        goto label_1cfa48;
    }
    ctx->pc = 0x1CFA40u;
    {
        const bool branch_taken_0x1cfa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa40) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA48u;
label_1cfa48:
    // 0x1cfa48: 0xc0740b4  jal         func_1D02D0
label_1cfa4c:
    if (ctx->pc == 0x1CFA4Cu) {
        ctx->pc = 0x1CFA50u;
        goto label_1cfa50;
    }
    ctx->pc = 0x1CFA48u;
    SET_GPR_U32(ctx, 31, 0x1CFA50u);
    ctx->pc = 0x1D02D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02D0u, 0x1CFA48u, 0x1CFA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA50u;
label_1cfa50:
    // 0x1cfa50: 0x1000003f  b           . + 4 + (0x3F << 2)
label_1cfa54:
    if (ctx->pc == 0x1CFA54u) {
        ctx->pc = 0x1CFA58u;
        goto label_1cfa58;
    }
    ctx->pc = 0x1CFA50u;
    {
        const bool branch_taken_0x1cfa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa50) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA58u;
label_1cfa58:
    // 0x1cfa58: 0xc0740e8  jal         func_1D03A0
label_1cfa5c:
    if (ctx->pc == 0x1CFA5Cu) {
        ctx->pc = 0x1CFA60u;
        goto label_1cfa60;
    }
    ctx->pc = 0x1CFA58u;
    SET_GPR_U32(ctx, 31, 0x1CFA60u);
    ctx->pc = 0x1D03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D03A0u, 0x1CFA58u, 0x1CFA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA60u;
label_1cfa60:
    // 0x1cfa60: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1cfa64:
    if (ctx->pc == 0x1CFA64u) {
        ctx->pc = 0x1CFA68u;
        goto label_1cfa68;
    }
    ctx->pc = 0x1CFA60u;
    {
        const bool branch_taken_0x1cfa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa60) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA68u;
label_1cfa68:
    // 0x1cfa68: 0xc074124  jal         func_1D0490
label_1cfa6c:
    if (ctx->pc == 0x1CFA6Cu) {
        ctx->pc = 0x1CFA70u;
        goto label_1cfa70;
    }
    ctx->pc = 0x1CFA68u;
    SET_GPR_U32(ctx, 31, 0x1CFA70u);
    ctx->pc = 0x1D0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0490u, 0x1CFA68u, 0x1CFA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA70u;
label_1cfa70:
    // 0x1cfa70: 0x10000037  b           . + 4 + (0x37 << 2)
label_1cfa74:
    if (ctx->pc == 0x1CFA74u) {
        ctx->pc = 0x1CFA78u;
        goto label_1cfa78;
    }
    ctx->pc = 0x1CFA70u;
    {
        const bool branch_taken_0x1cfa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa70) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA78u;
label_1cfa78:
    // 0x1cfa78: 0xc074160  jal         func_1D0580
label_1cfa7c:
    if (ctx->pc == 0x1CFA7Cu) {
        ctx->pc = 0x1CFA80u;
        goto label_1cfa80;
    }
    ctx->pc = 0x1CFA78u;
    SET_GPR_U32(ctx, 31, 0x1CFA80u);
    ctx->pc = 0x1D0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0580u, 0x1CFA78u, 0x1CFA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA80u;
label_1cfa80:
    // 0x1cfa80: 0x10000033  b           . + 4 + (0x33 << 2)
label_1cfa84:
    if (ctx->pc == 0x1CFA84u) {
        ctx->pc = 0x1CFA88u;
        goto label_1cfa88;
    }
    ctx->pc = 0x1CFA80u;
    {
        const bool branch_taken_0x1cfa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa80) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA88u;
label_1cfa88:
    // 0x1cfa88: 0xc074244  jal         func_1D0910
label_1cfa8c:
    if (ctx->pc == 0x1CFA8Cu) {
        ctx->pc = 0x1CFA90u;
        goto label_1cfa90;
    }
    ctx->pc = 0x1CFA88u;
    SET_GPR_U32(ctx, 31, 0x1CFA90u);
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x1CFA88u, 0x1CFA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA90u;
label_1cfa90:
    // 0x1cfa90: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1cfa94:
    if (ctx->pc == 0x1CFA94u) {
        ctx->pc = 0x1CFA98u;
        goto label_1cfa98;
    }
    ctx->pc = 0x1CFA90u;
    {
        const bool branch_taken_0x1cfa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa90) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFA98u;
label_1cfa98:
    // 0x1cfa98: 0xc0742bc  jal         func_1D0AF0
label_1cfa9c:
    if (ctx->pc == 0x1CFA9Cu) {
        ctx->pc = 0x1CFAA0u;
        goto label_1cfaa0;
    }
    ctx->pc = 0x1CFA98u;
    SET_GPR_U32(ctx, 31, 0x1CFAA0u);
    ctx->pc = 0x1D0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0AF0u, 0x1CFA98u, 0x1CFAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAA0u;
label_1cfaa0:
    // 0x1cfaa0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_1cfaa4:
    if (ctx->pc == 0x1CFAA4u) {
        ctx->pc = 0x1CFAA8u;
        goto label_1cfaa8;
    }
    ctx->pc = 0x1CFAA0u;
    {
        const bool branch_taken_0x1cfaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfaa0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFAA8u;
label_1cfaa8:
    // 0x1cfaa8: 0xc074340  jal         func_1D0D00
label_1cfaac:
    if (ctx->pc == 0x1CFAACu) {
        ctx->pc = 0x1CFAB0u;
        goto label_1cfab0;
    }
    ctx->pc = 0x1CFAA8u;
    SET_GPR_U32(ctx, 31, 0x1CFAB0u);
    ctx->pc = 0x1D0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0D00u, 0x1CFAA8u, 0x1CFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAB0u;
label_1cfab0:
    // 0x1cfab0: 0x10000027  b           . + 4 + (0x27 << 2)
label_1cfab4:
    if (ctx->pc == 0x1CFAB4u) {
        ctx->pc = 0x1CFAB8u;
        goto label_1cfab8;
    }
    ctx->pc = 0x1CFAB0u;
    {
        const bool branch_taken_0x1cfab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfab0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFAB8u;
label_1cfab8:
    // 0x1cfab8: 0xc0741bc  jal         func_1D06F0
label_1cfabc:
    if (ctx->pc == 0x1CFABCu) {
        ctx->pc = 0x1CFAC0u;
        goto label_1cfac0;
    }
    ctx->pc = 0x1CFAB8u;
    SET_GPR_U32(ctx, 31, 0x1CFAC0u);
    ctx->pc = 0x1D06F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06F0u, 0x1CFAB8u, 0x1CFAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAC0u;
label_1cfac0:
    // 0x1cfac0: 0x10000023  b           . + 4 + (0x23 << 2)
label_1cfac4:
    if (ctx->pc == 0x1CFAC4u) {
        ctx->pc = 0x1CFAC8u;
        goto label_1cfac8;
    }
    ctx->pc = 0x1CFAC0u;
    {
        const bool branch_taken_0x1cfac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfac0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFAC8u;
label_1cfac8:
    // 0x1cfac8: 0xc0744fc  jal         func_1D13F0
label_1cfacc:
    if (ctx->pc == 0x1CFACCu) {
        ctx->pc = 0x1CFAD0u;
        goto label_1cfad0;
    }
    ctx->pc = 0x1CFAC8u;
    SET_GPR_U32(ctx, 31, 0x1CFAD0u);
    ctx->pc = 0x1D13F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D13F0u, 0x1CFAC8u, 0x1CFAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAD0u;
label_1cfad0:
    // 0x1cfad0: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1cfad4:
    if (ctx->pc == 0x1CFAD4u) {
        ctx->pc = 0x1CFAD8u;
        goto label_1cfad8;
    }
    ctx->pc = 0x1CFAD0u;
    {
        const bool branch_taken_0x1cfad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfad0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFAD8u;
label_1cfad8:
    // 0x1cfad8: 0xc074400  jal         func_1D1000
label_1cfadc:
    if (ctx->pc == 0x1CFADCu) {
        ctx->pc = 0x1CFAE0u;
        goto label_1cfae0;
    }
    ctx->pc = 0x1CFAD8u;
    SET_GPR_U32(ctx, 31, 0x1CFAE0u);
    ctx->pc = 0x1D1000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1000u, 0x1CFAD8u, 0x1CFAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAE0u;
label_1cfae0:
    // 0x1cfae0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1cfae4:
    if (ctx->pc == 0x1CFAE4u) {
        ctx->pc = 0x1CFAE8u;
        goto label_1cfae8;
    }
    ctx->pc = 0x1CFAE0u;
    {
        const bool branch_taken_0x1cfae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfae0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFAE8u;
label_1cfae8:
    // 0x1cfae8: 0xc074410  jal         func_1D1040
label_1cfaec:
    if (ctx->pc == 0x1CFAECu) {
        ctx->pc = 0x1CFAF0u;
        goto label_1cfaf0;
    }
    ctx->pc = 0x1CFAE8u;
    SET_GPR_U32(ctx, 31, 0x1CFAF0u);
    ctx->pc = 0x1D1040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1040u, 0x1CFAE8u, 0x1CFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAF0u;
label_1cfaf0:
    // 0x1cfaf0: 0x10000017  b           . + 4 + (0x17 << 2)
label_1cfaf4:
    if (ctx->pc == 0x1CFAF4u) {
        ctx->pc = 0x1CFAF8u;
        goto label_1cfaf8;
    }
    ctx->pc = 0x1CFAF0u;
    {
        const bool branch_taken_0x1cfaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfaf0) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFAF8u;
label_1cfaf8:
    // 0x1cfaf8: 0xc074424  jal         func_1D1090
label_1cfafc:
    if (ctx->pc == 0x1CFAFCu) {
        ctx->pc = 0x1CFB00u;
        goto label_1cfb00;
    }
    ctx->pc = 0x1CFAF8u;
    SET_GPR_U32(ctx, 31, 0x1CFB00u);
    ctx->pc = 0x1D1090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1090u, 0x1CFAF8u, 0x1CFB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB00u;
label_1cfb00:
    // 0x1cfb00: 0x10000013  b           . + 4 + (0x13 << 2)
label_1cfb04:
    if (ctx->pc == 0x1CFB04u) {
        ctx->pc = 0x1CFB08u;
        goto label_1cfb08;
    }
    ctx->pc = 0x1CFB00u;
    {
        const bool branch_taken_0x1cfb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb00) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFB08u;
label_1cfb08:
    // 0x1cfb08: 0xc074488  jal         func_1D1220
label_1cfb0c:
    if (ctx->pc == 0x1CFB0Cu) {
        ctx->pc = 0x1CFB10u;
        goto label_1cfb10;
    }
    ctx->pc = 0x1CFB08u;
    SET_GPR_U32(ctx, 31, 0x1CFB10u);
    ctx->pc = 0x1D1220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1220u, 0x1CFB08u, 0x1CFB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB10u;
label_1cfb10:
    // 0x1cfb10: 0x1000000f  b           . + 4 + (0xF << 2)
label_1cfb14:
    if (ctx->pc == 0x1CFB14u) {
        ctx->pc = 0x1CFB18u;
        goto label_1cfb18;
    }
    ctx->pc = 0x1CFB10u;
    {
        const bool branch_taken_0x1cfb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb10) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFB18u;
label_1cfb18:
    // 0x1cfb18: 0xc0744ec  jal         func_1D13B0
label_1cfb1c:
    if (ctx->pc == 0x1CFB1Cu) {
        ctx->pc = 0x1CFB20u;
        goto label_1cfb20;
    }
    ctx->pc = 0x1CFB18u;
    SET_GPR_U32(ctx, 31, 0x1CFB20u);
    ctx->pc = 0x1D13B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D13B0u, 0x1CFB18u, 0x1CFB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB20u;
label_1cfb20:
    // 0x1cfb20: 0x1000000b  b           . + 4 + (0xB << 2)
label_1cfb24:
    if (ctx->pc == 0x1CFB24u) {
        ctx->pc = 0x1CFB28u;
        goto label_1cfb28;
    }
    ctx->pc = 0x1CFB20u;
    {
        const bool branch_taken_0x1cfb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb20) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFB28u;
label_1cfb28:
    // 0x1cfb28: 0xc0743b4  jal         func_1D0ED0
label_1cfb2c:
    if (ctx->pc == 0x1CFB2Cu) {
        ctx->pc = 0x1CFB30u;
        goto label_1cfb30;
    }
    ctx->pc = 0x1CFB28u;
    SET_GPR_U32(ctx, 31, 0x1CFB30u);
    ctx->pc = 0x1D0ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0ED0u, 0x1CFB28u, 0x1CFB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB30u;
label_1cfb30:
    // 0x1cfb30: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cfb34:
    if (ctx->pc == 0x1CFB34u) {
        ctx->pc = 0x1CFB38u;
        goto label_1cfb38;
    }
    ctx->pc = 0x1CFB30u;
    {
        const bool branch_taken_0x1cfb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb30) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFB38u;
label_1cfb38:
    // 0x1cfb38: 0xc074474  jal         func_1D11D0
label_1cfb3c:
    if (ctx->pc == 0x1CFB3Cu) {
        ctx->pc = 0x1CFB40u;
        goto label_1cfb40;
    }
    ctx->pc = 0x1CFB38u;
    SET_GPR_U32(ctx, 31, 0x1CFB40u);
    ctx->pc = 0x1D11D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11D0u, 0x1CFB38u, 0x1CFB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB40u;
label_1cfb40:
    // 0x1cfb40: 0x10000003  b           . + 4 + (0x3 << 2)
label_1cfb44:
    if (ctx->pc == 0x1CFB44u) {
        ctx->pc = 0x1CFB48u;
        goto label_1cfb48;
    }
    ctx->pc = 0x1CFB40u;
    {
        const bool branch_taken_0x1cfb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb40) {
            ctx->pc = 0x1CFB50u;
            goto label_1cfb50;
        }
    }
    ctx->pc = 0x1CFB48u;
label_1cfb48:
    // 0x1cfb48: 0xc07450c  jal         func_1D1430
label_1cfb4c:
    if (ctx->pc == 0x1CFB4Cu) {
        ctx->pc = 0x1CFB50u;
        goto label_1cfb50;
    }
    ctx->pc = 0x1CFB48u;
    SET_GPR_U32(ctx, 31, 0x1CFB50u);
    ctx->pc = 0x1D1430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1430u, 0x1CFB48u, 0x1CFB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB50u;
label_1cfb50:
    // 0x1cfb50: 0xc0586a0  jal         func_161A80
label_1cfb54:
    if (ctx->pc == 0x1CFB54u) {
        ctx->pc = 0x1CFB58u;
        goto label_1cfb58;
    }
    ctx->pc = 0x1CFB50u;
    SET_GPR_U32(ctx, 31, 0x1CFB58u);
    ctx->pc = 0x161A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A80u, 0x1CFB50u, 0x1CFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB58u;
label_1cfb58:
    // 0x1cfb58: 0xc07666c  jal         func_1D99B0
label_1cfb5c:
    if (ctx->pc == 0x1CFB5Cu) {
        ctx->pc = 0x1CFB60u;
        goto label_1cfb60;
    }
    ctx->pc = 0x1CFB58u;
    SET_GPR_U32(ctx, 31, 0x1CFB60u);
    ctx->pc = 0x1D99B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D99B0u, 0x1CFB58u, 0x1CFB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB60u;
label_1cfb60:
    // 0x1cfb60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cfb60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1cfb64:
    // 0x1cfb64: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cfb64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1cfb68:
    // 0x1cfb68: 0x3e00008  jr          $ra
label_1cfb6c:
    if (ctx->pc == 0x1CFB6Cu) {
        ctx->pc = 0x1CFB70u;
        goto label_fallthrough_0x1cfb68;
    }
    ctx->pc = 0x1CFB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cfb68:
    ctx->pc = 0x1CFB70u;
}
