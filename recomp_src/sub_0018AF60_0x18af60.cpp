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

// Function: sub_0018AF60
// Address: 0x18af60 - 0x18b080
void sub_0018AF60_0x18af60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AF60_0x18af60");
#endif

    switch (ctx->pc) {
        case 0x18af98u: goto label_18af98;
        case 0x18afccu: goto label_18afcc;
        case 0x18aff4u: goto label_18aff4;
        case 0x18b020u: goto label_18b020;
        case 0x18b048u: goto label_18b048;
        case 0x18b05cu: goto label_18b05c;
        case 0x18b068u: goto label_18b068;
        default: break;
    }

    ctx->pc = 0x18af60u;

    // 0x18af60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18af60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18af64: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18af68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18af68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18af6c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x18af6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x18af70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18af70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18af74: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x18af74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x18af78: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x18af78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x18af7c: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x18af7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18af80: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AF80u;
    {
        const bool branch_taken_0x18af80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18af80) {
            ctx->pc = 0x18AF98u;
            goto label_18af98;
        }
    }
    ctx->pc = 0x18AF88u;
    // 0x18af88: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x18af88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x18af8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18af8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18af90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18AF90u;
    {
        const bool branch_taken_0x18af90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18af90) {
            ctx->pc = 0x18AFA0u;
            goto label_18afa0;
        }
    }
    ctx->pc = 0x18AF98u;
label_18af98:
    // 0x18af98: 0x240200f5  addiu       $v0, $zero, 0xF5
    ctx->pc = 0x18af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    // 0x18af9c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18af9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_18afa0:
    // 0x18afa0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18afa0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18afa4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x18afa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18afa8: 0x3c020158  lui         $v0, 0x158
    ctx->pc = 0x18afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)344 << 16));
    // 0x18afac: 0x34462800  ori         $a2, $v0, 0x2800
    ctx->pc = 0x18afacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x18afb0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18afb4: 0x34474500  ori         $a3, $v0, 0x4500
    ctx->pc = 0x18afb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17664);
    // 0x18afb8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18afbc: 0x34486100  ori         $t0, $v0, 0x6100
    ctx->pc = 0x18afbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24832);
    // 0x18afc0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18afc0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18afc4: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18AFC4u;
    SET_GPR_U32(ctx, 31, 0x18AFCCu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18AFC4u, 0x18AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AFCCu;
label_18afcc:
    // 0x18afcc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x18afccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18afd0: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x18afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18afd4: 0x24060178  addiu       $a2, $zero, 0x178
    ctx->pc = 0x18afd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 376));
    // 0x18afd8: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x18afd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18afdc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18afdcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18afe0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x18afe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18afe4: 0x3c020158  lui         $v0, 0x158
    ctx->pc = 0x18afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)344 << 16));
    // 0x18afe8: 0x344a2800  ori         $t2, $v0, 0x2800
    ctx->pc = 0x18afe8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x18afec: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18AFECu;
    SET_GPR_U32(ctx, 31, 0x18AFF4u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18AFECu, 0x18AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AFF4u;
label_18aff4:
    // 0x18aff4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18aff8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18aff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18affc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x18affcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18b000: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b004: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x18b004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x18b008: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x18b008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x18b00c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x18b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x18b010: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18b010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18b014: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x18b014u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x18b018: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18B018u;
    SET_GPR_U32(ctx, 31, 0x18B020u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18B018u, 0x18B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B020u;
label_18b020:
    // 0x18b020: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18b020u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b024: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18b024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18b028: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18b028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18b02c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18b02cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18b030: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18b030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18b034: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18b034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18b038: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x18b038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18b03c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18b03cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b040: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18B040u;
    SET_GPR_U32(ctx, 31, 0x18B048u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18B040u, 0x18B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B048u;
label_18b048:
    // 0x18b048: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x18b048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18b04c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18b04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b050: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18b050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b054: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18B054u;
    SET_GPR_U32(ctx, 31, 0x18B05Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18B054u, 0x18B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B05Cu;
label_18b05c:
    // 0x18b05c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x18b05cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18b060: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18B060u;
    SET_GPR_U32(ctx, 31, 0x18B068u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18B060u, 0x18B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B068u;
label_18b068:
    // 0x18b068: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18b068u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b06c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b070: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x18b070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18b074: 0x3e00008  jr          $ra
    ctx->pc = 0x18B074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B07Cu;
    // 0x18b07c: 0x0  nop
    ctx->pc = 0x18b07cu;
    // NOP
    ctx->pc = 0x18b080u;
}
