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

// Function: sub_001BADA0
// Address: 0x1bada0 - 0x1bba90
void sub_001BADA0_0x1bada0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BADA0_0x1bada0");
#endif

    switch (ctx->pc) {
        case 0x1badc0u: goto label_1badc0;
        case 0x1bae68u: goto label_1bae68;
        case 0x1baeb0u: goto label_1baeb0;
        case 0x1baec4u: goto label_1baec4;
        case 0x1baf10u: goto label_1baf10;
        case 0x1baf1cu: goto label_1baf1c;
        case 0x1baf98u: goto label_1baf98;
        case 0x1bafb0u: goto label_1bafb0;
        case 0x1bb01cu: goto label_1bb01c;
        case 0x1bb028u: goto label_1bb028;
        case 0x1bb080u: goto label_1bb080;
        case 0x1bb098u: goto label_1bb098;
        case 0x1bb0b4u: goto label_1bb0b4;
        case 0x1bb104u: goto label_1bb104;
        case 0x1bb10cu: goto label_1bb10c;
        case 0x1bb120u: goto label_1bb120;
        case 0x1bb128u: goto label_1bb128;
        case 0x1bb130u: goto label_1bb130;
        case 0x1bb138u: goto label_1bb138;
        case 0x1bb17cu: goto label_1bb17c;
        case 0x1bb1d4u: goto label_1bb1d4;
        case 0x1bb1e0u: goto label_1bb1e0;
        case 0x1bb1ecu: goto label_1bb1ec;
        case 0x1bb20cu: goto label_1bb20c;
        case 0x1bb214u: goto label_1bb214;
        case 0x1bb220u: goto label_1bb220;
        case 0x1bb250u: goto label_1bb250;
        case 0x1bb258u: goto label_1bb258;
        case 0x1bb264u: goto label_1bb264;
        case 0x1bb284u: goto label_1bb284;
        case 0x1bb29cu: goto label_1bb29c;
        case 0x1bb2a8u: goto label_1bb2a8;
        case 0x1bb348u: goto label_1bb348;
        case 0x1bb350u: goto label_1bb350;
        case 0x1bb3b4u: goto label_1bb3b4;
        case 0x1bb3bcu: goto label_1bb3bc;
        case 0x1bb3c4u: goto label_1bb3c4;
        case 0x1bb3e8u: goto label_1bb3e8;
        case 0x1bb40cu: goto label_1bb40c;
        case 0x1bb430u: goto label_1bb430;
        case 0x1bb448u: goto label_1bb448;
        case 0x1bb46cu: goto label_1bb46c;
        case 0x1bb490u: goto label_1bb490;
        case 0x1bb4b4u: goto label_1bb4b4;
        case 0x1bb4ccu: goto label_1bb4cc;
        case 0x1bb4d8u: goto label_1bb4d8;
        case 0x1bb540u: goto label_1bb540;
        case 0x1bb558u: goto label_1bb558;
        case 0x1bb594u: goto label_1bb594;
        case 0x1bb5a8u: goto label_1bb5a8;
        case 0x1bb5b8u: goto label_1bb5b8;
        case 0x1bb5ccu: goto label_1bb5cc;
        case 0x1bb61cu: goto label_1bb61c;
        case 0x1bb624u: goto label_1bb624;
        case 0x1bb650u: goto label_1bb650;
        case 0x1bb658u: goto label_1bb658;
        case 0x1bb70cu: goto label_1bb70c;
        case 0x1bb718u: goto label_1bb718;
        case 0x1bb72cu: goto label_1bb72c;
        case 0x1bb740u: goto label_1bb740;
        case 0x1bb778u: goto label_1bb778;
        case 0x1bb784u: goto label_1bb784;
        case 0x1bb79cu: goto label_1bb79c;
        case 0x1bb7a4u: goto label_1bb7a4;
        case 0x1bb7b4u: goto label_1bb7b4;
        case 0x1bb7c0u: goto label_1bb7c0;
        case 0x1bb7f8u: goto label_1bb7f8;
        case 0x1bb810u: goto label_1bb810;
        case 0x1bb81cu: goto label_1bb81c;
        case 0x1bb8b8u: goto label_1bb8b8;
        case 0x1bb8fcu: goto label_1bb8fc;
        case 0x1bb904u: goto label_1bb904;
        case 0x1bb9d0u: goto label_1bb9d0;
        case 0x1bb9e4u: goto label_1bb9e4;
        case 0x1bba0cu: goto label_1bba0c;
        case 0x1bba14u: goto label_1bba14;
        case 0x1bba20u: goto label_1bba20;
        case 0x1bba50u: goto label_1bba50;
        default: break;
    }

    ctx->pc = 0x1bada0u;

    // 0x1bada0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bada0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bada4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1bada4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1bada8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bada8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1badac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1badacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1badb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1badb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1badb4: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1badb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x1badb8: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1BADB8u;
    SET_GPR_U32(ctx, 31, 0x1BADC0u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1BADB8u, 0x1BADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADC0u;
label_1badc0:
    // 0x1badc0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1badc0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1badc4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1badc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1badc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1badc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1badcc: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1badccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1badd0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1badd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1badd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1badd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1badd8: 0x14640017  bne         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BADD8u;
    {
        const bool branch_taken_0x1badd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1badd8) {
            ctx->pc = 0x1BAE38u;
            goto label_1bae38;
        }
    }
    ctx->pc = 0x1BADE0u;
    // 0x1bade0: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1bade0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1bade4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bade4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bade8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1bade8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1badec: 0x10850012  beq         $a0, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BADECu;
    {
        const bool branch_taken_0x1badec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1badec) {
            ctx->pc = 0x1BAE38u;
            goto label_1bae38;
        }
    }
    ctx->pc = 0x1BADF4u;
    // 0x1badf4: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1badf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1badf8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1badf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1badfc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1badfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bae00: 0x1085000d  beq         $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BAE00u;
    {
        const bool branch_taken_0x1bae00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bae00) {
            ctx->pc = 0x1BAE38u;
            goto label_1bae38;
        }
    }
    ctx->pc = 0x1BAE08u;
    // 0x1bae08: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1bae08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1bae0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bae0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bae10: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bae10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bae14: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BAE14u;
    {
        const bool branch_taken_0x1bae14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bae14) {
            ctx->pc = 0x1BAE38u;
            goto label_1bae38;
        }
    }
    ctx->pc = 0x1BAE1Cu;
    // 0x1bae1c: 0x93848aa8  lbu         $a0, -0x7558($gp)
    ctx->pc = 0x1bae1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1bae20: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bae20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bae24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bae24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bae28: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAE28u;
    {
        const bool branch_taken_0x1bae28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bae28) {
            ctx->pc = 0x1BAE38u;
            goto label_1bae38;
        }
    }
    ctx->pc = 0x1BAE30u;
    // 0x1bae30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1bae30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bae34: 0xa3848aa8  sb          $a0, -0x7558($gp)
    ctx->pc = 0x1bae34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 4));
label_1bae38:
    // 0x1bae38: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1bae38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1bae3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bae3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bae40: 0x2c81000d  sltiu       $at, $a0, 0xD
    ctx->pc = 0x1bae40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1bae44: 0x1020030b  beqz        $at, . + 4 + (0x30B << 2)
    ctx->pc = 0x1BAE44u;
    {
        const bool branch_taken_0x1bae44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae44) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BAE4Cu;
    // 0x1bae4c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1bae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1bae50: 0x24a56120  addiu       $a1, $a1, 0x6120
    ctx->pc = 0x1bae50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24864));
    // 0x1bae54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1bae54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bae58: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1bae58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bae5c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bae60: 0x600008  jr          $v1
    ctx->pc = 0x1BAE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BAE68u: goto label_1bae68;
            case 0x1BB138u: goto label_1bb138;
            case 0x1BB264u: goto label_1bb264;
            case 0x1BB3C4u: goto label_1bb3c4;
            case 0x1BB448u: goto label_1bb448;
            case 0x1BB4CCu: goto label_1bb4cc;
            case 0x1BB650u: goto label_1bb650;
            case 0x1BBA0Cu: goto label_1bba0c;
            case 0x1BBA20u: goto label_1bba20;
            case 0x1BBA74u: goto label_1bba74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAE60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BAE68u;
label_1bae68:
    // 0x1bae68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bae68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bae6c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bae70: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1bae70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1bae74: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1bae74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1bae78: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1bae78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1bae7c: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BAE7Cu;
    {
        const bool branch_taken_0x1bae7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bae7c) {
            ctx->pc = 0x1BAEC4u;
            goto label_1baec4;
        }
    }
    ctx->pc = 0x1BAE84u;
    // 0x1bae84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bae84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bae88: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1bae88u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bae8c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1bae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1bae90: 0x3447ffff  ori         $a3, $v0, 0xFFFF
    ctx->pc = 0x1bae90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bae94: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x1bae94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1bae98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bae98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bae9c: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1bae9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1baea0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1baea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1baea4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1baea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1baea8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BAEA8u;
    SET_GPR_U32(ctx, 31, 0x1BAEB0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BAEA8u, 0x1BAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEB0u;
label_1baeb0:
    // 0x1baeb0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1baeb0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1baeb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1baeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baeb8: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1baeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
    // 0x1baebc: 0x100002ed  b           . + 4 + (0x2ED << 2)
    ctx->pc = 0x1BAEBCu;
    {
        const bool branch_taken_0x1baebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baebc) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BAEC4u;
label_1baec4:
    // 0x1baec4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baec8: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x1baec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x1baecc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1baeccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1baed0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1baed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1baed4: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BAED4u;
    {
        const bool branch_taken_0x1baed4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1baed4) {
            ctx->pc = 0x1BAF1Cu;
            goto label_1baf1c;
        }
    }
    ctx->pc = 0x1BAEDCu;
    // 0x1baedc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baee0: 0x94235198  lhu         $v1, 0x5198($at)
    ctx->pc = 0x1baee0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x835198u));
    // 0x1baee4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1baee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1baee8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baeec: 0x902451aa  lbu         $a0, 0x51AA($at)
    ctx->pc = 0x1baeecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x8351AAu));
    // 0x1baef0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1baef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1baef4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1baef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1baef8: 0x14a30089  bne         $a1, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x1BAEF8u;
    {
        const bool branch_taken_0x1baef8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1baef8) {
            ctx->pc = 0x1BB120u;
            goto label_1bb120;
        }
    }
    ctx->pc = 0x1BAF00u;
    // 0x1baf00: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1baf00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1baf04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1baf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1baf08: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BAF08u;
    SET_GPR_U32(ctx, 31, 0x1BAF10u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BAF08u, 0x1BAF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF10u;
label_1baf10:
    // 0x1baf10: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1baf10u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1baf14: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x1BAF14u;
    {
        const bool branch_taken_0x1baf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baf14) {
            ctx->pc = 0x1BB120u;
            goto label_1bb120;
        }
    }
    ctx->pc = 0x1BAF1Cu;
label_1baf1c:
    // 0x1baf1c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baf20: 0x90245156  lbu         $a0, 0x5156($at)
    ctx->pc = 0x1baf20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x835156u));
    // 0x1baf24: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1baf24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1baf28: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1baf28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1baf2c: 0x1464007c  bne         $v1, $a0, . + 4 + (0x7C << 2)
    ctx->pc = 0x1BAF2Cu;
    {
        const bool branch_taken_0x1baf2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1baf2c) {
            ctx->pc = 0x1BB120u;
            goto label_1bb120;
        }
    }
    ctx->pc = 0x1BAF34u;
    // 0x1baf34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baf34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baf38: 0x94235198  lhu         $v1, 0x5198($at)
    ctx->pc = 0x1baf38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x835198u));
    // 0x1baf3c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1baf3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1baf40: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1BAF40u;
    {
        const bool branch_taken_0x1baf40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baf40) {
            ctx->pc = 0x1BB09Cu;
            goto label_1bb09c;
        }
    }
    ctx->pc = 0x1BAF48u;
    // 0x1baf48: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baf48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baf4c: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x1baf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835150u));
    // 0x1baf50: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1baf50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1baf54: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1baf54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1baf58: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1baf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1baf5c: 0x1483004f  bne         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1BAF5Cu;
    {
        const bool branch_taken_0x1baf5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1baf5c) {
            ctx->pc = 0x1BB09Cu;
            goto label_1bb09c;
        }
    }
    ctx->pc = 0x1BAF64u;
    // 0x1baf64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baf64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baf68: 0x94235158  lhu         $v1, 0x5158($at)
    ctx->pc = 0x1baf68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x835158u));
    // 0x1baf6c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1baf6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1baf70: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1baf70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1baf74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1baf74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1baf78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1baf78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1baf7c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1baf7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1baf80: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baf84: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1baf84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1baf88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baf88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1baf8c: 0x94255158  lhu         $a1, 0x5158($at)
    ctx->pc = 0x1baf8cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835158u));
    // 0x1baf90: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x1BAF90u;
    SET_GPR_U32(ctx, 31, 0x1BAF98u);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x1BAF90u, 0x1BAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF98u;
label_1baf98:
    // 0x1baf98: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1baf98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1baf9c: 0x16250022  bne         $s1, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BAF9Cu;
    {
        const bool branch_taken_0x1baf9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        if (branch_taken_0x1baf9c) {
            ctx->pc = 0x1BB028u;
            goto label_1bb028;
        }
    }
    ctx->pc = 0x1BAFA4u;
    // 0x1bafa4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bafa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bafa8: 0xc06e5c8  jal         func_1B9720
    ctx->pc = 0x1BAFA8u;
    SET_GPR_U32(ctx, 31, 0x1BAFB0u);
    ctx->pc = 0x1B9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9720u, 0x1BAFA8u, 0x1BAFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFB0u;
label_1bafb0:
    // 0x1bafb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bafb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bafb4: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x1bafb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835150u));
    // 0x1bafb8: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x1bafb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1bafbc: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x1bafbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1bafc0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bafc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bafc4: 0xac255150  sw          $a1, 0x5150($at)
    ctx->pc = 0x1bafc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bafc8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bafc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bafcc: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x1bafccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835150u));
    // 0x1bafd0: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1bafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1bafd4: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1bafd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bafd8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bafd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bafdc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bafdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bafe0: 0xac245150  sw          $a0, 0x5150($at)
    ctx->pc = 0x1bafe0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bafe4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bafe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bafe8: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1bafe8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bafec: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x1bafecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x1baff0: 0x34a4ffff  ori         $a0, $a1, 0xFFFF
    ctx->pc = 0x1baff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1baff4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1baff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1baff8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1baffc: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1baffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb000: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb004: 0xa42051a6  sh          $zero, 0x51A6($at)
    ctx->pc = 0x1bb004u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A6u, _value); } while (0);
    // 0x1bb008: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb00c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb010: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bb010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb014: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1BB014u;
    SET_GPR_U32(ctx, 31, 0x1BB01Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1BB014u, 0x1BB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB01Cu;
label_1bb01c:
    // 0x1bb01c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb01cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb020: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1BB020u;
    {
        const bool branch_taken_0x1bb020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb020) {
            ctx->pc = 0x1BB09Cu;
            goto label_1bb09c;
        }
    }
    ctx->pc = 0x1BB028u;
label_1bb028:
    // 0x1bb028: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb02c: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb02cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb030: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1bb030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1bb034: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb038: 0xac235150  sw          $v1, 0x5150($at)
    ctx->pc = 0x1bb038u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bb03c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb040: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb040u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb044: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x1bb044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1bb048: 0x642824  and         $a1, $v1, $a0
    ctx->pc = 0x1bb048u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1bb04c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb050: 0xac255150  sw          $a1, 0x5150($at)
    ctx->pc = 0x1bb050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bb054: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb058: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x1bb058u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb05c: 0x3c05ffbf  lui         $a1, 0xFFBF
    ctx->pc = 0x1bb05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65471 << 16));
    // 0x1bb060: 0x34a4ffff  ori         $a0, $a1, 0xFFFF
    ctx->pc = 0x1bb060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1bb064: 0x443824  and         $a3, $v0, $a0
    ctx->pc = 0x1bb064u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1bb068: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb06c: 0xac275150  sw          $a3, 0x5150($at)
    ctx->pc = 0x1bb06cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bb070: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb074: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bb074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb078: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB078u;
    SET_GPR_U32(ctx, 31, 0x1BB080u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB078u, 0x1BB080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB080u;
label_1bb080:
    // 0x1bb080: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb080u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb084: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb088: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb08c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bb08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb090: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1BB090u;
    SET_GPR_U32(ctx, 31, 0x1BB098u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1BB090u, 0x1BB098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB098u;
label_1bb098:
    // 0x1bb098: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb098u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bb09c:
    // 0x1bb09c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BB09Cu;
    {
        const bool branch_taken_0x1bb09c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb09c) {
            ctx->pc = 0x1BB10Cu;
            goto label_1bb10c;
        }
    }
    ctx->pc = 0x1BB0A4u;
    // 0x1bb0a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb0a8: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1bb0a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x1bb0ac: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1BB0ACu;
    SET_GPR_U32(ctx, 31, 0x1BB0B4u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1BB0ACu, 0x1BB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0B4u;
label_1bb0b4:
    // 0x1bb0b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb0b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb0b8: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BB0B8u;
    {
        const bool branch_taken_0x1bb0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb0b8) {
            ctx->pc = 0x1BB120u;
            goto label_1bb120;
        }
    }
    ctx->pc = 0x1BB0C0u;
    // 0x1bb0c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb0c4: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb0c8: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1bb0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1bb0cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb0d0: 0xac235150  sw          $v1, 0x5150($at)
    ctx->pc = 0x1bb0d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bb0d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb0d8: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x1bb0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb0dc: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x1bb0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x1bb0e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bb0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bb0e4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bb0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bb0e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb0ec: 0xac235150  sw          $v1, 0x5150($at)
    ctx->pc = 0x1bb0ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1bb0f0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb0f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb0f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bb0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb0fc: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1BB0FCu;
    SET_GPR_U32(ctx, 31, 0x1BB104u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1BB0FCu, 0x1BB104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB104u;
label_1bb104:
    // 0x1bb104: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB104u;
    {
        const bool branch_taken_0x1bb104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb104) {
            ctx->pc = 0x1BB120u;
            goto label_1bb120;
        }
    }
    ctx->pc = 0x1BB10Cu;
label_1bb10c:
    // 0x1bb10c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb110: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb114: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bb114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb118: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1BB118u;
    SET_GPR_U32(ctx, 31, 0x1BB120u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1BB118u, 0x1BB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB120u;
label_1bb120:
    // 0x1bb120: 0xc06f824  jal         func_1BE090
    ctx->pc = 0x1BB120u;
    SET_GPR_U32(ctx, 31, 0x1BB128u);
    ctx->pc = 0x1BE090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE090u, 0x1BB120u, 0x1BB128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB128u;
label_1bb128:
    // 0x1bb128: 0xc06fba8  jal         func_1BEEA0
    ctx->pc = 0x1BB128u;
    SET_GPR_U32(ctx, 31, 0x1BB130u);
    ctx->pc = 0x1BEEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEEA0u, 0x1BB128u, 0x1BB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB130u;
label_1bb130:
    // 0x1bb130: 0x10000250  b           . + 4 + (0x250 << 2)
    ctx->pc = 0x1BB130u;
    {
        const bool branch_taken_0x1bb130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb130) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB138u;
label_1bb138:
    // 0x1bb138: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb13c: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x1bb13cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb140: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bb140u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb144: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1bb144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bb148: 0x10a40035  beq         $a1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1BB148u;
    {
        const bool branch_taken_0x1bb148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bb148) {
            ctx->pc = 0x1BB220u;
            goto label_1bb220;
        }
    }
    ctx->pc = 0x1BB150u;
    // 0x1bb150: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x1bb150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1bb154: 0x10a30025  beq         $a1, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1BB154u;
    {
        const bool branch_taken_0x1bb154 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb154) {
            ctx->pc = 0x1BB1ECu;
            goto label_1bb1ec;
        }
    }
    ctx->pc = 0x1BB15Cu;
    // 0x1bb15c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1bb15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bb160: 0x10a30022  beq         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BB160u;
    {
        const bool branch_taken_0x1bb160 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb160) {
            ctx->pc = 0x1BB1ECu;
            goto label_1bb1ec;
        }
    }
    ctx->pc = 0x1BB168u;
    // 0x1bb168: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb16c: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB16Cu;
    {
        const bool branch_taken_0x1bb16c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bb16c) {
            ctx->pc = 0x1BB17Cu;
            goto label_1bb17c;
        }
    }
    ctx->pc = 0x1BB174u;
    // 0x1bb174: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1BB174u;
    {
        const bool branch_taken_0x1bb174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb174) {
            ctx->pc = 0x1BB258u;
            goto label_1bb258;
        }
    }
    ctx->pc = 0x1BB17Cu;
label_1bb17c:
    // 0x1bb17c: 0x1600023d  bnez        $s0, . + 4 + (0x23D << 2)
    ctx->pc = 0x1BB17Cu;
    {
        const bool branch_taken_0x1bb17c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb17c) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB184u;
    // 0x1bb184: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb188: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb188u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb18c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1bb18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1bb190: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1bb190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1bb194: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1bb194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1bb198: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BB198u;
    {
        const bool branch_taken_0x1bb198 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb198) {
            ctx->pc = 0x1BB1E0u;
            goto label_1bb1e0;
        }
    }
    ctx->pc = 0x1BB1A0u;
    // 0x1bb1a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb1a4: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1bb1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb1a8: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x1bb1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x1bb1ac: 0x3483ffff  ori         $v1, $a0, 0xFFFF
    ctx->pc = 0x1bb1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1bb1b0: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1bb1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1bb1b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb1b8: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1bb1b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb1bc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb1c0: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bb1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb1c4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bb1c4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bb1c8: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bb1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb1cc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BB1CCu;
    SET_GPR_U32(ctx, 31, 0x1BB1D4u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BB1CCu, 0x1BB1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB1D4u;
label_1bb1d4:
    // 0x1bb1d4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb1d4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb1d8: 0xc070b08  jal         func_1C2C20
    ctx->pc = 0x1BB1D8u;
    SET_GPR_U32(ctx, 31, 0x1BB1E0u);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1BB1D8u, 0x1BB1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB1E0u;
label_1bb1e0:
    // 0x1bb1e0: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb1e4: 0x10000223  b           . + 4 + (0x223 << 2)
    ctx->pc = 0x1BB1E4u;
    {
        const bool branch_taken_0x1bb1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb1e4) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB1ECu;
label_1bb1ec:
    // 0x1bb1ec: 0x16000221  bnez        $s0, . + 4 + (0x221 << 2)
    ctx->pc = 0x1BB1ECu;
    {
        const bool branch_taken_0x1bb1ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb1ec) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB1F4u;
    // 0x1bb1f4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb1f8: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bb1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb1fc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bb1fcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bb200: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bb200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb204: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BB204u;
    SET_GPR_U32(ctx, 31, 0x1BB20Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BB204u, 0x1BB20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB20Cu;
label_1bb20c:
    // 0x1bb20c: 0xc070b08  jal         func_1C2C20
    ctx->pc = 0x1BB20Cu;
    SET_GPR_U32(ctx, 31, 0x1BB214u);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1BB20Cu, 0x1BB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB214u;
label_1bb214:
    // 0x1bb214: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb214u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb218: 0x10000216  b           . + 4 + (0x216 << 2)
    ctx->pc = 0x1BB218u;
    {
        const bool branch_taken_0x1bb218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb218) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB220u;
label_1bb220:
    // 0x1bb220: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb224: 0x94235198  lhu         $v1, 0x5198($at)
    ctx->pc = 0x1bb224u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x835198u));
    // 0x1bb228: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1bb228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bb22c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb230: 0xa4245198  sh          $a0, 0x5198($at)
    ctx->pc = 0x1bb230u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x835198u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x835198u, _value); } while (0);
    // 0x1bb234: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1bb234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bb238: 0x10a0020e  beqz        $a1, . + 4 + (0x20E << 2)
    ctx->pc = 0x1BB238u;
    {
        const bool branch_taken_0x1bb238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb238) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB240u;
    // 0x1bb240: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb244: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1bb244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1bb248: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB248u;
    SET_GPR_U32(ctx, 31, 0x1BB250u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB248u, 0x1BB250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB250u;
label_1bb250:
    // 0x1bb250: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x1BB250u;
    {
        const bool branch_taken_0x1bb250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb250) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB258u;
label_1bb258:
    // 0x1bb258: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb258u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb25c: 0x10000205  b           . + 4 + (0x205 << 2)
    ctx->pc = 0x1BB25Cu;
    {
        const bool branch_taken_0x1bb25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb25c) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB264u;
label_1bb264:
    // 0x1bb264: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb268: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x1bb268u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb26c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb26cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb270: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1bb270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb274: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB274u;
    {
        const bool branch_taken_0x1bb274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb274) {
            ctx->pc = 0x1BB284u;
            goto label_1bb284;
        }
    }
    ctx->pc = 0x1BB27Cu;
    // 0x1bb27c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1BB27Cu;
    {
        const bool branch_taken_0x1bb27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb27c) {
            ctx->pc = 0x1BB2A8u;
            goto label_1bb2a8;
        }
    }
    ctx->pc = 0x1BB284u;
label_1bb284:
    // 0x1bb284: 0x160001fb  bnez        $s0, . + 4 + (0x1FB << 2)
    ctx->pc = 0x1BB284u;
    {
        const bool branch_taken_0x1bb284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb284) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB28Cu;
    // 0x1bb28c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb290: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1bb290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bb294: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB294u;
    SET_GPR_U32(ctx, 31, 0x1BB29Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB294u, 0x1BB29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB29Cu;
label_1bb29c:
    // 0x1bb29c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb29cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb2a0: 0x100001f4  b           . + 4 + (0x1F4 << 2)
    ctx->pc = 0x1BB2A0u;
    {
        const bool branch_taken_0x1bb2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb2a0) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB2A8u;
label_1bb2a8:
    // 0x1bb2a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb2ac: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb2acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb2b0: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1bb2b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1bb2b4: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1bb2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bb2b8: 0x14850025  bne         $a0, $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1BB2B8u;
    {
        const bool branch_taken_0x1bb2b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1bb2b8) {
            ctx->pc = 0x1BB350u;
            goto label_1bb350;
        }
    }
    ctx->pc = 0x1BB2C0u;
    // 0x1bb2c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb2c4: 0x942751a2  lhu         $a3, 0x51A2($at)
    ctx->pc = 0x1bb2c4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x8351A2u));
    // 0x1bb2c8: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1bb2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1bb2cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb2d0: 0xa42351a2  sh          $v1, 0x51A2($at)
    ctx->pc = 0x1bb2d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1bb2d4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1bb2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb2d8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1bb2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bb2dc: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1bb2dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x1bb2e0: 0x142001e4  bnez        $at, . + 4 + (0x1E4 << 2)
    ctx->pc = 0x1BB2E0u;
    {
        const bool branch_taken_0x1bb2e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb2e0) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB2E8u;
    // 0x1bb2e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb2ec: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1bb2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb2f0: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1bb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1bb2f4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bb2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bb2f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb2fc: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1bb2fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb300: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb304: 0xa42051a2  sh          $zero, 0x51A2($at)
    ctx->pc = 0x1bb304u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1bb308: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb30c: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x1bb30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb310: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb314: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1bb314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb318: 0x108301d6  beq         $a0, $v1, . + 4 + (0x1D6 << 2)
    ctx->pc = 0x1BB318u;
    {
        const bool branch_taken_0x1bb318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb318) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB320u;
    // 0x1bb320: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb324: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x1bb324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb328: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb32c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1bb32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bb330: 0x108301d0  beq         $a0, $v1, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x1BB330u;
    {
        const bool branch_taken_0x1bb330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb330) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB338u;
    // 0x1bb338: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb33c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1bb33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb340: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB340u;
    SET_GPR_U32(ctx, 31, 0x1BB348u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB340u, 0x1BB348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB348u;
label_1bb348:
    // 0x1bb348: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x1BB348u;
    {
        const bool branch_taken_0x1bb348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb348) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB350u;
label_1bb350:
    // 0x1bb350: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb354: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bb354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bb358: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bb358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb35c: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1bb35cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bb360: 0x146001c4  bnez        $v1, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x1BB360u;
    {
        const bool branch_taken_0x1bb360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb360) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB368u;
    // 0x1bb368: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb36c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bb36cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bb370: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bb370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb374: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1bb374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bb378: 0x102001be  beqz        $at, . + 4 + (0x1BE << 2)
    ctx->pc = 0x1BB378u;
    {
        const bool branch_taken_0x1bb378 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb378) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB380u;
    // 0x1bb380: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb384: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb384u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb388: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x1bb388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1bb38c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bb38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bb390: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb394: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1bb394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb398: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb398u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb39c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb3a0: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bb3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb3a4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bb3a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bb3a8: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bb3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb3ac: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BB3ACu;
    SET_GPR_U32(ctx, 31, 0x1BB3B4u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BB3ACu, 0x1BB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3B4u;
label_1bb3b4:
    // 0x1bb3b4: 0xc070b08  jal         func_1C2C20
    ctx->pc = 0x1BB3B4u;
    SET_GPR_U32(ctx, 31, 0x1BB3BCu);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1BB3B4u, 0x1BB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3BCu;
label_1bb3bc:
    // 0x1bb3bc: 0x100001ad  b           . + 4 + (0x1AD << 2)
    ctx->pc = 0x1BB3BCu;
    {
        const bool branch_taken_0x1bb3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb3bc) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB3C4u;
label_1bb3c4:
    // 0x1bb3c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb3c8: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb3cc: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bb3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bb3d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bb3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb3d4: 0x108301a7  beq         $a0, $v1, . + 4 + (0x1A7 << 2)
    ctx->pc = 0x1BB3D4u;
    {
        const bool branch_taken_0x1bb3d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb3d4) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB3DCu;
    // 0x1bb3dc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb3e0: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1BB3E0u;
    SET_GPR_U32(ctx, 31, 0x1BB3E8u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1BB3E0u, 0x1BB3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3E8u;
label_1bb3e8:
    // 0x1bb3e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb3ec: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb3f0: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1bb3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1bb3f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bb3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bb3f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bb3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bb3fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb400: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1bb400u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb404: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x1BB404u;
    SET_GPR_U32(ctx, 31, 0x1BB40Cu);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x1BB404u, 0x1BB40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB40Cu;
label_1bb40c:
    // 0x1bb40c: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bb40cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bb410: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb414: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb418: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB418u;
    {
        const bool branch_taken_0x1bb418 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb418) {
            ctx->pc = 0x1BB430u;
            goto label_1bb430;
        }
    }
    ctx->pc = 0x1BB420u;
    // 0x1bb420: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bb420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb424: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb428: 0xc054080  jal         func_150200
    ctx->pc = 0x1BB428u;
    SET_GPR_U32(ctx, 31, 0x1BB430u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BB428u, 0x1BB430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB430u;
label_1bb430:
    // 0x1bb430: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bb430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bb434: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bb434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bb438: 0xa3838acc  sb          $v1, -0x7534($gp)
    ctx->pc = 0x1bb438u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bb43c: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb43cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb440: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x1BB440u;
    {
        const bool branch_taken_0x1bb440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb440) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB448u;
label_1bb448:
    // 0x1bb448: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb44c: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb44cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb450: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bb450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bb454: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bb454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb458: 0x10830186  beq         $a0, $v1, . + 4 + (0x186 << 2)
    ctx->pc = 0x1BB458u;
    {
        const bool branch_taken_0x1bb458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb458) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB460u;
    // 0x1bb460: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb464: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1BB464u;
    SET_GPR_U32(ctx, 31, 0x1BB46Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1BB464u, 0x1BB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB46Cu;
label_1bb46c:
    // 0x1bb46c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb46cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb470: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb470u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb474: 0x3c02fff7  lui         $v0, 0xFFF7
    ctx->pc = 0x1bb474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65527 << 16));
    // 0x1bb478: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bb478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bb47c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bb47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bb480: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb484: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1bb484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb488: 0xc06c974  jal         func_1B25D0
    ctx->pc = 0x1BB488u;
    SET_GPR_U32(ctx, 31, 0x1BB490u);
    ctx->pc = 0x1B25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B25D0u, 0x1BB488u, 0x1BB490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB490u;
label_1bb490:
    // 0x1bb490: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bb490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bb494: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb498: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb49c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB49Cu;
    {
        const bool branch_taken_0x1bb49c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb49c) {
            ctx->pc = 0x1BB4B4u;
            goto label_1bb4b4;
        }
    }
    ctx->pc = 0x1BB4A4u;
    // 0x1bb4a4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1bb4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bb4a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb4ac: 0xc054080  jal         func_150200
    ctx->pc = 0x1BB4ACu;
    SET_GPR_U32(ctx, 31, 0x1BB4B4u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BB4ACu, 0x1BB4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB4B4u;
label_1bb4b4:
    // 0x1bb4b4: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bb4b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bb4b8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bb4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bb4bc: 0xa3838acc  sb          $v1, -0x7534($gp)
    ctx->pc = 0x1bb4bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bb4c0: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb4c4: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x1BB4C4u;
    {
        const bool branch_taken_0x1bb4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb4c4) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB4CCu;
label_1bb4cc:
    // 0x1bb4cc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb4d0: 0xc054544  jal         func_151510
    ctx->pc = 0x1BB4D0u;
    SET_GPR_U32(ctx, 31, 0x1BB4D8u);
    ctx->pc = 0x151510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151510u, 0x1BB4D0u, 0x1BB4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB4D8u;
label_1bb4d8:
    // 0x1bb4d8: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1BB4D8u;
    {
        const bool branch_taken_0x1bb4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb4d8) {
            ctx->pc = 0x1BB5D0u;
            goto label_1bb5d0;
        }
    }
    ctx->pc = 0x1BB4E0u;
    // 0x1bb4e0: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x1bb4e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1bb4e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bb4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb4e8: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x1bb4e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x1bb4ec: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1bb4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1bb4f0: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1BB4F0u;
    {
        const bool branch_taken_0x1bb4f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb4f0) {
            ctx->pc = 0x1BB5D0u;
            goto label_1bb5d0;
        }
    }
    ctx->pc = 0x1BB4F8u;
    // 0x1bb4f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb4fc: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1bb4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb500: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1bb500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1bb504: 0x838024  and         $s0, $a0, $v1
    ctx->pc = 0x1bb504u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bb508: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1bb508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1bb50c: 0x12030030  beq         $s0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BB50Cu;
    {
        const bool branch_taken_0x1bb50c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb50c) {
            ctx->pc = 0x1BB5D0u;
            goto label_1bb5d0;
        }
    }
    ctx->pc = 0x1BB514u;
    // 0x1bb514: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb518: 0x94234058  lhu         $v1, 0x4058($at)
    ctx->pc = 0x1bb518u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834058u));
    // 0x1bb51c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1bb51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb520: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1bb520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1bb524: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1BB524u;
    {
        const bool branch_taken_0x1bb524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb524) {
            ctx->pc = 0x1BB5D0u;
            goto label_1bb5d0;
        }
    }
    ctx->pc = 0x1BB52Cu;
    // 0x1bb52c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb52cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb530: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1bb530u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1bb534: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bb534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bb538: 0xc049060  jal         func_124180
    ctx->pc = 0x1BB538u;
    SET_GPR_U32(ctx, 31, 0x1BB540u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BB538u, 0x1BB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB540u;
label_1bb540:
    // 0x1bb540: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb540u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb544: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb548: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1bb548u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x1bb54c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bb54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bb550: 0xc049060  jal         func_124180
    ctx->pc = 0x1BB550u;
    SET_GPR_U32(ctx, 31, 0x1BB558u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BB550u, 0x1BB558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB558u;
label_1bb558:
    // 0x1bb558: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb558u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb55c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x1bb55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bb560: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1bb560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb564: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bb564u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bb568: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1bb568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1bb56c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1bb56cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb570: 0x0  nop
    ctx->pc = 0x1bb570u;
    // NOP
    // 0x1bb574: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1bb574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1bb578: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1bb578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bb57c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1bb57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb580: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bb580u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bb584: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1bb584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1bb588: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1bb588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bb58c: 0xc04a240  jal         func_128900
    ctx->pc = 0x1BB58Cu;
    SET_GPR_U32(ctx, 31, 0x1BB594u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1BB58Cu, 0x1BB594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB594u;
label_1bb594:
    // 0x1bb594: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb594u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb598: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb59c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1bb59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bb5a0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BB5A0u;
    SET_GPR_U32(ctx, 31, 0x1BB5A8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BB5A0u, 0x1BB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB5A8u;
label_1bb5a8:
    // 0x1bb5a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb5a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb5ac: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb5b0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BB5B0u;
    SET_GPR_U32(ctx, 31, 0x1BB5B8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BB5B0u, 0x1BB5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB5B8u;
label_1bb5b8:
    // 0x1bb5b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bb5b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb5bc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb5c0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1bb5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bb5c4: 0xc04e150  jal         func_138540
    ctx->pc = 0x1BB5C4u;
    SET_GPR_U32(ctx, 31, 0x1BB5CCu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1BB5C4u, 0x1BB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB5CCu;
label_1bb5cc:
    // 0x1bb5cc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bb5ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bb5d0:
    // 0x1bb5d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb5d4: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb5d8: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bb5d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bb5dc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bb5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb5e0: 0x10830124  beq         $a0, $v1, . + 4 + (0x124 << 2)
    ctx->pc = 0x1BB5E0u;
    {
        const bool branch_taken_0x1bb5e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb5e0) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB5E8u;
    // 0x1bb5e8: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb5e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb5ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb5ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb5f0: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb5f4: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1bb5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1bb5f8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bb5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bb5fc: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB5FCu;
    {
        const bool branch_taken_0x1bb5fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb5fc) {
            ctx->pc = 0x1BB624u;
            goto label_1bb624;
        }
    }
    ctx->pc = 0x1BB604u;
    // 0x1bb604: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb608: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bb608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb60c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bb60cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bb610: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bb610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb614: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BB614u;
    SET_GPR_U32(ctx, 31, 0x1BB61Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BB614u, 0x1BB61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB61Cu;
label_1bb61c:
    // 0x1bb61c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB61Cu;
    {
        const bool branch_taken_0x1bb61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb61c) {
            ctx->pc = 0x1BB62Cu;
            goto label_1bb62c;
        }
    }
    ctx->pc = 0x1BB624u;
label_1bb624:
    // 0x1bb624: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bb624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb628: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1bb628u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1bb62c:
    // 0x1bb62c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb630: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1bb630u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb634: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1bb634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1bb638: 0x3465ffff  ori         $a1, $v1, 0xFFFF
    ctx->pc = 0x1bb638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bb63c: 0x851824  and         $v1, $a0, $a1
    ctx->pc = 0x1bb63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1bb640: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb644: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1bb644u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb648: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x1BB648u;
    {
        const bool branch_taken_0x1bb648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb648) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB650u;
label_1bb650:
    // 0x1bb650: 0xc06f824  jal         func_1BE090
    ctx->pc = 0x1BB650u;
    SET_GPR_U32(ctx, 31, 0x1BB658u);
    ctx->pc = 0x1BE090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE090u, 0x1BB650u, 0x1BB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB658u;
label_1bb658:
    // 0x1bb658: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb65c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb65cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb660: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1bb660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1bb664: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1bb664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bb668: 0x1083006d  beq         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x1BB668u;
    {
        const bool branch_taken_0x1bb668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb668) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB670u;
    // 0x1bb670: 0x93858aa8  lbu         $a1, -0x7558($gp)
    ctx->pc = 0x1bb670u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1bb674: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bb674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bb678: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1bb678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bb67c: 0x10830068  beq         $a0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1BB67Cu;
    {
        const bool branch_taken_0x1bb67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb67c) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB684u;
    // 0x1bb684: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1bb684u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1bb688: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb68c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1bb68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bb690: 0x10850063  beq         $a0, $a1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1BB690u;
    {
        const bool branch_taken_0x1bb690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bb690) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB698u;
    // 0x1bb698: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb69c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb69cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb6a0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bb6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bb6a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bb6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb6a8: 0x14830045  bne         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1BB6A8u;
    {
        const bool branch_taken_0x1bb6a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb6a8) {
            ctx->pc = 0x1BB7C0u;
            goto label_1bb7c0;
        }
    }
    ctx->pc = 0x1BB6B0u;
    // 0x1bb6b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb6b4: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1bb6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb6b8: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1bb6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1bb6bc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bb6bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bb6c0: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x1bb6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x1bb6c4: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BB6C4u;
    {
        const bool branch_taken_0x1bb6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bb6c4) {
            ctx->pc = 0x1BB718u;
            goto label_1bb718;
        }
    }
    ctx->pc = 0x1BB6CCu;
    // 0x1bb6cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb6ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb6d0: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb6d4: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bb6d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bb6d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bb6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb6dc: 0x10830050  beq         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1BB6DCu;
    {
        const bool branch_taken_0x1bb6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb6dc) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB6E4u;
    // 0x1bb6e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb6e8: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb6ec: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1bb6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1bb6f0: 0x3451ffff  ori         $s1, $v0, 0xFFFF
    ctx->pc = 0x1bb6f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bb6f4: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x1bb6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x1bb6f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb6f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb6fc: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1bb6fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb700: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb704: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1BB704u;
    SET_GPR_U32(ctx, 31, 0x1BB70Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1BB704u, 0x1BB70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB70Cu;
label_1bb70c:
    // 0x1bb70c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bb70cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb710: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1BB710u;
    {
        const bool branch_taken_0x1bb710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb710) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB718u;
label_1bb718:
    // 0x1bb718: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1bb718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb71c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb71cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb720: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1bb720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bb724: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x1BB724u;
    SET_GPR_U32(ctx, 31, 0x1BB72Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BB724u, 0x1BB72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB72Cu;
label_1bb72c:
    // 0x1bb72c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb72cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb730: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1bb730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb734: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb734u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb738: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BB738u;
    SET_GPR_U32(ctx, 31, 0x1BB740u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BB738u, 0x1BB740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB740u;
label_1bb740:
    // 0x1bb740: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb744: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x1bb744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb748: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bb748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb74c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1bb74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1bb750: 0x10a40033  beq         $a1, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1BB750u;
    {
        const bool branch_taken_0x1bb750 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bb750) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB758u;
    // 0x1bb758: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1bb758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bb75c: 0x10a30030  beq         $a1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BB75Cu;
    {
        const bool branch_taken_0x1bb75c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb75c) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB764u;
    // 0x1bb764: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1bb764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb768: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB768u;
    {
        const bool branch_taken_0x1bb768 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bb768) {
            ctx->pc = 0x1BB778u;
            goto label_1bb778;
        }
    }
    ctx->pc = 0x1BB770u;
    // 0x1bb770: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BB770u;
    {
        const bool branch_taken_0x1bb770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb770) {
            ctx->pc = 0x1BB7A4u;
            goto label_1bb7a4;
        }
    }
    ctx->pc = 0x1BB778u;
label_1bb778:
    // 0x1bb778: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb77c: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x1BB77Cu;
    SET_GPR_U32(ctx, 31, 0x1BB784u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1BB77Cu, 0x1BB784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB784u;
label_1bb784:
    // 0x1bb784: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BB784u;
    {
        const bool branch_taken_0x1bb784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb784) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB78Cu;
    // 0x1bb78c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb790: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1bb790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bb794: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB794u;
    SET_GPR_U32(ctx, 31, 0x1BB79Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB794u, 0x1BB79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB79Cu;
label_1bb79c:
    // 0x1bb79c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1BB79Cu;
    {
        const bool branch_taken_0x1bb79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb79c) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB7A4u;
label_1bb7a4:
    // 0x1bb7a4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb7a8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1bb7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb7ac: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB7ACu;
    SET_GPR_U32(ctx, 31, 0x1BB7B4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB7ACu, 0x1BB7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7B4u;
label_1bb7b4:
    // 0x1bb7b4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1bb7b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb7b8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1BB7B8u;
    {
        const bool branch_taken_0x1bb7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7b8) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB7C0u;
label_1bb7c0:
    // 0x1bb7c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb7c4: 0x942351a2  lhu         $v1, 0x51A2($at)
    ctx->pc = 0x1bb7c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x8351A2u));
    // 0x1bb7c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bb7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bb7cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb7d0: 0xa42351a2  sh          $v1, 0x51A2($at)
    ctx->pc = 0x1bb7d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1bb7d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bb7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb7d8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bb7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb7dc: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BB7DCu;
    {
        const bool branch_taken_0x1bb7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7dc) {
            ctx->pc = 0x1BB820u;
            goto label_1bb820;
        }
    }
    ctx->pc = 0x1BB7E4u;
    // 0x1bb7e4: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bb7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb7e8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb7ec: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1bb7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1bb7f0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB7F0u;
    SET_GPR_U32(ctx, 31, 0x1BB7F8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB7F0u, 0x1BB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7F8u;
label_1bb7f8:
    // 0x1bb7f8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb7fc: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bb7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb800: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bb800u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bb804: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bb804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bb808: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BB808u;
    SET_GPR_U32(ctx, 31, 0x1BB810u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BB808u, 0x1BB810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB810u;
label_1bb810:
    // 0x1bb810: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb810u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb814: 0xc070b08  jal         func_1C2C20
    ctx->pc = 0x1BB814u;
    SET_GPR_U32(ctx, 31, 0x1BB81Cu);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1BB814u, 0x1BB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB81Cu;
label_1bb81c:
    // 0x1bb81c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bb81cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bb820:
    // 0x1bb820: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb824: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bb824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bb828: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bb828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bb82c: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x1bb82cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bb830: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB830u;
    {
        const bool branch_taken_0x1bb830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb830) {
            ctx->pc = 0x1BB850u;
            goto label_1bb850;
        }
    }
    ctx->pc = 0x1BB838u;
    // 0x1bb838: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb83c: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x1bb83cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bb840: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1bb840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bb844: 0x28c10006  slti        $at, $a2, 0x6
    ctx->pc = 0x1bb844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bb848: 0x1020008a  beqz        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x1BB848u;
    {
        const bool branch_taken_0x1bb848 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb848) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB850u;
label_1bb850:
    // 0x1bb850: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb854: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb854u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb858: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1bb858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1bb85c: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bb85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bb860: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BB860u;
    {
        const bool branch_taken_0x1bb860 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb860) {
            ctx->pc = 0x1BB904u;
            goto label_1bb904;
        }
    }
    ctx->pc = 0x1BB868u;
    // 0x1bb868: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb86c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb86cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb870: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1bb870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bb874: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bb874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb878: 0x10640022  beq         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BB878u;
    {
        const bool branch_taken_0x1bb878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bb878) {
            ctx->pc = 0x1BB904u;
            goto label_1bb904;
        }
    }
    ctx->pc = 0x1BB880u;
    // 0x1bb880: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb884: 0x942351a2  lhu         $v1, 0x51A2($at)
    ctx->pc = 0x1bb884u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x8351A2u));
    // 0x1bb888: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bb888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bb88c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb890: 0xa42351a2  sh          $v1, 0x51A2($at)
    ctx->pc = 0x1bb890u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1bb894: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bb894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb898: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1bb898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb89c: 0x28810191  slti        $at, $a0, 0x191
    ctx->pc = 0x1bb89cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x1bb8a0: 0x14200074  bnez        $at, . + 4 + (0x74 << 2)
    ctx->pc = 0x1BB8A0u;
    {
        const bool branch_taken_0x1bb8a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb8a0) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB8A8u;
    // 0x1bb8a8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1bb8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb8ac: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bb8acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bb8b0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BB8B0u;
    SET_GPR_U32(ctx, 31, 0x1BB8B8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BB8B0u, 0x1BB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8B8u;
label_1bb8b8:
    // 0x1bb8b8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1bb8b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb8bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb8c0: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1bb8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb8c4: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x1bb8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1bb8c8: 0x442824  and         $a1, $v0, $a0
    ctx->pc = 0x1bb8c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1bb8cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb8ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb8d0: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1bb8d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb8d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb8d8: 0xa42051a2  sh          $zero, 0x51A2($at)
    ctx->pc = 0x1bb8d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1bb8dc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1bb8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb8e0: 0xa3868aa8  sb          $a2, -0x7558($gp)
    ctx->pc = 0x1bb8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 6));
    // 0x1bb8e4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1bb8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb8e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb8e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb8ec: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1bb8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb8f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bb8f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bb8f4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB8F4u;
    SET_GPR_U32(ctx, 31, 0x1BB8FCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB8F4u, 0x1BB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8FCu;
label_1bb8fc:
    // 0x1bb8fc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1BB8FCu;
    {
        const bool branch_taken_0x1bb8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb8fc) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB904u;
label_1bb904:
    // 0x1bb904: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb908: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb908u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb90c: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1bb90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1bb910: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1bb910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1bb914: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1bb914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1bb918: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1BB918u;
    {
        const bool branch_taken_0x1bb918 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb918) {
            ctx->pc = 0x1BB954u;
            goto label_1bb954;
        }
    }
    ctx->pc = 0x1BB920u;
    // 0x1bb920: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb924: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1bb924u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1bb928: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bb928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bb92c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bb92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb930: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB930u;
    {
        const bool branch_taken_0x1bb930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb930) {
            ctx->pc = 0x1BB954u;
            goto label_1bb954;
        }
    }
    ctx->pc = 0x1BB938u;
    // 0x1bb938: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb93c: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1bb93cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb940: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x1bb940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x1bb944: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x1bb944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bb948: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x1bb948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1bb94c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb94cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb950: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1bb950u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1bb954:
    // 0x1bb954: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb958: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb958u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb95c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bb95cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bb960: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb964: 0x14830043  bne         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1BB964u;
    {
        const bool branch_taken_0x1bb964 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb964) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB96Cu;
    // 0x1bb96c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb970: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1bb970u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb974: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1bb974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1bb978: 0x853824  and         $a3, $a0, $a1
    ctx->pc = 0x1bb978u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1bb97c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1bb97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1bb980: 0x10e3003c  beq         $a3, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1BB980u;
    {
        const bool branch_taken_0x1bb980 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb980) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BB988u;
    // 0x1bb988: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bb988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb98c: 0xa3828aa8  sb          $v0, -0x7558($gp)
    ctx->pc = 0x1bb98cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb990: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb994: 0x90245156  lbu         $a0, 0x5156($at)
    ctx->pc = 0x1bb994u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb998: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bb998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bb99c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1bb99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb9a0: 0x10a7000c  beq         $a1, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x1BB9A0u;
    {
        const bool branch_taken_0x1bb9a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x1bb9a0) {
            ctx->pc = 0x1BB9D4u;
            goto label_1bb9d4;
        }
    }
    ctx->pc = 0x1BB9A8u;
    // 0x1bb9a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb9a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bb9ac: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x1bb9acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x1bb9b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bb9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bb9b4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1bb9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bb9b8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB9B8u;
    {
        const bool branch_taken_0x1bb9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb9b8) {
            ctx->pc = 0x1BB9D4u;
            goto label_1bb9d4;
        }
    }
    ctx->pc = 0x1BB9C0u;
    // 0x1bb9c0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bb9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb9c4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1bb9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bb9c8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BB9C8u;
    SET_GPR_U32(ctx, 31, 0x1BB9D0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BB9C8u, 0x1BB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9D0u;
label_1bb9d0:
    // 0x1bb9d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bb9d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bb9d4:
    // 0x1bb9d4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1bb9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bb9d8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bb9d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bb9dc: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BB9DCu;
    SET_GPR_U32(ctx, 31, 0x1BB9E4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BB9DCu, 0x1BB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9E4u;
label_1bb9e4:
    // 0x1bb9e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb9e8: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1bb9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bb9ec: 0x34640100  ori         $a0, $v1, 0x100
    ctx->pc = 0x1bb9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1bb9f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bb9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bb9f4: 0xac249fc0  sw          $a0, -0x6040($at)
    ctx->pc = 0x1bb9f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1bb9f8: 0x24030190  addiu       $v1, $zero, 0x190
    ctx->pc = 0x1bb9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x1bb9fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bb9fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bba00: 0xa42351a2  sh          $v1, 0x51A2($at)
    ctx->pc = 0x1bba00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1bba04: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1BBA04u;
    {
        const bool branch_taken_0x1bba04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bba04) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BBA0Cu;
label_1bba0c:
    // 0x1bba0c: 0xc072554  jal         func_1C9550
    ctx->pc = 0x1BBA0Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA14u);
    ctx->pc = 0x1C9550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9550u, 0x1BBA0Cu, 0x1BBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA14u;
label_1bba14:
    // 0x1bba14: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bba14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bba18: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1BBA18u;
    {
        const bool branch_taken_0x1bba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bba18) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BBA20u;
label_1bba20:
    // 0x1bba20: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bba20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bba24: 0x8c255150  lw          $a1, 0x5150($at)
    ctx->pc = 0x1bba24u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x835150u));
    // 0x1bba28: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x1bba28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1bba2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bba30: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BBA30u;
    {
        const bool branch_taken_0x1bba30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bba30) {
            ctx->pc = 0x1BBA74u;
            goto label_1bba74;
        }
    }
    ctx->pc = 0x1BBA38u;
    // 0x1bba38: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bba38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bba3c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bba40: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bba40u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bba44: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bba44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bba48: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BBA48u;
    SET_GPR_U32(ctx, 31, 0x1BBA50u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BBA48u, 0x1BBA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA50u;
label_1bba50:
    // 0x1bba50: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bba50u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bba54: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1bba54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bba58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bba58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bba5c: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1bba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1bba60: 0x3c04ffdf  lui         $a0, 0xFFDF
    ctx->pc = 0x1bba60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65503 << 16));
    // 0x1bba64: 0x3483ffff  ori         $v1, $a0, 0xFFFF
    ctx->pc = 0x1bba64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1bba68: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1bba68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1bba6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bba6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bba70: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1bba70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1bba74:
    // 0x1bba74: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1bba74u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bba78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bba78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bba7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bba7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bba80: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1bba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1bba84: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBA8Cu;
    // 0x1bba8c: 0x0  nop
    ctx->pc = 0x1bba8cu;
    // NOP
    ctx->pc = 0x1bba90u;
}
