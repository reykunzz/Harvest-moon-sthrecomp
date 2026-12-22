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

// Function: sub_00179A50
// Address: 0x179a50 - 0x179c80
void sub_00179A50_0x179a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179A50_0x179a50");
#endif

    switch (ctx->pc) {
        case 0x179a9cu: goto label_179a9c;
        case 0x179ab4u: goto label_179ab4;
        case 0x179b08u: goto label_179b08;
        case 0x179b10u: goto label_179b10;
        case 0x179b28u: goto label_179b28;
        case 0x179b30u: goto label_179b30;
        case 0x179b7cu: goto label_179b7c;
        case 0x179b88u: goto label_179b88;
        case 0x179b94u: goto label_179b94;
        case 0x179b9cu: goto label_179b9c;
        case 0x179bb4u: goto label_179bb4;
        case 0x179bc0u: goto label_179bc0;
        case 0x179bccu: goto label_179bcc;
        case 0x179c1cu: goto label_179c1c;
        case 0x179c38u: goto label_179c38;
        case 0x179c48u: goto label_179c48;
        case 0x179c60u: goto label_179c60;
        default: break;
    }

    ctx->pc = 0x179a50u;

    // 0x179a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x179a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x179a54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x179a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x179a58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179a5c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x179a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x179a60: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x179a60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x179a64: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x179a64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x179a68: 0xa3a70038  sb          $a3, 0x38($sp)
    ctx->pc = 0x179a68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x179a6c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x179a6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x179a70: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x179a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x179a74: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x179a74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x179a78: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179a7c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x179a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x179a80: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x179a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x179a84: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x179a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x179a88: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x179A88u;
    {
        const bool branch_taken_0x179a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179a88) {
            ctx->pc = 0x179ACCu;
            goto label_179acc;
        }
    }
    ctx->pc = 0x179A90u;
    // 0x179a90: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x179a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x179a94: 0xc0507d4  jal         func_141F50
    ctx->pc = 0x179A94u;
    SET_GPR_U32(ctx, 31, 0x179A9Cu);
    ctx->pc = 0x141F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141F50u, 0x179A94u, 0x179A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A9Cu;
label_179a9c:
    // 0x179a9c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x179a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179aa0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x179AA0u;
    {
        const bool branch_taken_0x179aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179aa0) {
            ctx->pc = 0x179AB4u;
            goto label_179ab4;
        }
    }
    ctx->pc = 0x179AA8u;
    // 0x179aa8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x179aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x179aac: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x179AACu;
    SET_GPR_U32(ctx, 31, 0x179AB4u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x179AACu, 0x179AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AB4u;
label_179ab4:
    // 0x179ab4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x179ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x179ab8: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x179ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x179abc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x179abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x179ac0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x179ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x179ac4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x179ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x179ac8: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x179ac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_179acc:
    // 0x179acc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179ad0: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x179ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x179ad4: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x179ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x179ad8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x179ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x179adc: 0x1462004f  bne         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x179ADCu;
    {
        const bool branch_taken_0x179adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179adc) {
            ctx->pc = 0x179C1Cu;
            goto label_179c1c;
        }
    }
    ctx->pc = 0x179AE4u;
    // 0x179ae4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179ae8: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x179ae8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x179aec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x179aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x179af0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x179af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x179af4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x179AF4u;
    {
        const bool branch_taken_0x179af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179af4) {
            ctx->pc = 0x179B30u;
            goto label_179b30;
        }
    }
    ctx->pc = 0x179AFCu;
    // 0x179afc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x179afcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179b00: 0xc04f018  jal         func_13C060
    ctx->pc = 0x179B00u;
    SET_GPR_U32(ctx, 31, 0x179B08u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x179B00u, 0x179B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B08u;
label_179b08:
    // 0x179b08: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x179B08u;
    SET_GPR_U32(ctx, 31, 0x179B10u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x179B08u, 0x179B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B10u;
label_179b10:
    // 0x179b10: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x179b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x179b14: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x179B14u;
    {
        const bool branch_taken_0x179b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179b14) {
            ctx->pc = 0x179BCCu;
            goto label_179bcc;
        }
    }
    ctx->pc = 0x179B1Cu;
    // 0x179b1c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x179b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179b20: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x179B20u;
    SET_GPR_U32(ctx, 31, 0x179B28u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x179B20u, 0x179B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B28u;
label_179b28:
    // 0x179b28: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x179B28u;
    {
        const bool branch_taken_0x179b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179b28) {
            ctx->pc = 0x179BCCu;
            goto label_179bcc;
        }
    }
    ctx->pc = 0x179B30u;
label_179b30:
    // 0x179b30: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179b34: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x179b34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x179b38: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x179b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x179b3c: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x179b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x179b40: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x179B40u;
    {
        const bool branch_taken_0x179b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x179b40) {
            ctx->pc = 0x179B60u;
            goto label_179b60;
        }
    }
    ctx->pc = 0x179B48u;
    // 0x179b48: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179b4c: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x179b4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x179b50: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x179b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x179b54: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x179b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x179b58: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x179B58u;
    {
        const bool branch_taken_0x179b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179b58) {
            ctx->pc = 0x179B9Cu;
            goto label_179b9c;
        }
    }
    ctx->pc = 0x179B60u;
label_179b60:
    // 0x179b60: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x179b60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x179b64: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x179b64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179b68: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x179b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x179b6c: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x179b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x179b70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x179b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179b74: 0xc06c87c  jal         func_1B21F0
    ctx->pc = 0x179B74u;
    SET_GPR_U32(ctx, 31, 0x179B7Cu);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x179B74u, 0x179B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B7Cu;
label_179b7c:
    // 0x179b7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x179b7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179b80: 0xc04f018  jal         func_13C060
    ctx->pc = 0x179B80u;
    SET_GPR_U32(ctx, 31, 0x179B88u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x179B80u, 0x179B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B88u;
label_179b88:
    // 0x179b88: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x179b88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x179b8c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x179B8Cu;
    SET_GPR_U32(ctx, 31, 0x179B94u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x179B8Cu, 0x179B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B94u;
label_179b94:
    // 0x179b94: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x179B94u;
    {
        const bool branch_taken_0x179b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179b94) {
            ctx->pc = 0x179BCCu;
            goto label_179bcc;
        }
    }
    ctx->pc = 0x179B9Cu;
label_179b9c:
    // 0x179b9c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179ba0: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x179ba0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x179ba4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x179ba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179ba8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x179ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179bac: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x179BACu;
    SET_GPR_U32(ctx, 31, 0x179BB4u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x179BACu, 0x179BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BB4u;
label_179bb4:
    // 0x179bb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x179bb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179bb8: 0xc04f018  jal         func_13C060
    ctx->pc = 0x179BB8u;
    SET_GPR_U32(ctx, 31, 0x179BC0u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x179BB8u, 0x179BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BC0u;
label_179bc0:
    // 0x179bc0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x179bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x179bc4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x179BC4u;
    SET_GPR_U32(ctx, 31, 0x179BCCu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x179BC4u, 0x179BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BCCu;
label_179bcc:
    // 0x179bcc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x179bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x179bd0: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x179bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x179bd4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x179bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x179bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179bdc: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x179BDCu;
    {
        const bool branch_taken_0x179bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179bdc) {
            ctx->pc = 0x179C1Cu;
            goto label_179c1c;
        }
    }
    ctx->pc = 0x179BE4u;
    // 0x179be4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x179be4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x179be8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x179be8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x179bec: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x179becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x179bf0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x179bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x179bf4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x179BF4u;
    {
        const bool branch_taken_0x179bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179bf4) {
            ctx->pc = 0x179C1Cu;
            goto label_179c1c;
        }
    }
    ctx->pc = 0x179BFCu;
    // 0x179bfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x179bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x179c00: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x179c00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x179c04: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x179c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x179c08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x179c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x179c0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x179c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x179c10: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x179c10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x179c14: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x179C14u;
    SET_GPR_U32(ctx, 31, 0x179C1Cu);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x179C14u, 0x179C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C1Cu;
label_179c1c:
    // 0x179c1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x179c1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179c20: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x179c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x179c24: 0x90254120  lbu         $a1, 0x4120($at)
    ctx->pc = 0x179c24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x834120u));
    // 0x179c28: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x179c28u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179c2c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x179c2cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179c30: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x179C30u;
    SET_GPR_U32(ctx, 31, 0x179C38u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x179C30u, 0x179C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C38u;
label_179c38:
    // 0x179c38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x179c38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179c3c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x179c3cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179c40: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x179C40u;
    SET_GPR_U32(ctx, 31, 0x179C48u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x179C40u, 0x179C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C48u;
label_179c48:
    // 0x179c48: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x179c48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179c4c: 0xa782882c  sh          $v0, -0x77D4($gp)
    ctx->pc = 0x179c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 2));
    // 0x179c50: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x179c50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x179c54: 0xa7828830  sh          $v0, -0x77D0($gp)
    ctx->pc = 0x179c54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 2));
    // 0x179c58: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x179C58u;
    SET_GPR_U32(ctx, 31, 0x179C60u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x179C58u, 0x179C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C60u;
label_179c60:
    // 0x179c60: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x179c60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179c64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179c68: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x179c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x179c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x179C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179C74u;
    // 0x179c74: 0x0  nop
    ctx->pc = 0x179c74u;
    // NOP
    // 0x179c78: 0x0  nop
    ctx->pc = 0x179c78u;
    // NOP
    // 0x179c7c: 0x0  nop
    ctx->pc = 0x179c7cu;
    // NOP
    ctx->pc = 0x179c80u;
}
