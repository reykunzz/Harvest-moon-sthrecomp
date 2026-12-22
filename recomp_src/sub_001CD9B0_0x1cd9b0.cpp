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

// Function: sub_001CD9B0
// Address: 0x1cd9b0 - 0x1cdb40
void sub_001CD9B0_0x1cd9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD9B0_0x1cd9b0");
#endif

    switch (ctx->pc) {
        case 0x1cd9e8u: goto label_1cd9e8;
        case 0x1cda18u: goto label_1cda18;
        case 0x1cda24u: goto label_1cda24;
        case 0x1cda2cu: goto label_1cda2c;
        case 0x1cda44u: goto label_1cda44;
        case 0x1cda94u: goto label_1cda94;
        case 0x1cdaa8u: goto label_1cdaa8;
        case 0x1cdac0u: goto label_1cdac0;
        case 0x1cdae4u: goto label_1cdae4;
        case 0x1cdaf0u: goto label_1cdaf0;
        case 0x1cdb20u: goto label_1cdb20;
        default: break;
    }

    ctx->pc = 0x1cd9b0u;

    // 0x1cd9b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cd9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cd9b4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1cd9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1cd9b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd9bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd9c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd9c4: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1cd9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd9c8: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1cd9c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cd9cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cd9ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd9d0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cd9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd9d4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CD9D4u;
    {
        const bool branch_taken_0x1cd9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cd9d4) {
            ctx->pc = 0x1CDA0Cu;
            goto label_1cda0c;
        }
    }
    ctx->pc = 0x1CD9DCu;
    // 0x1cd9dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd9dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd9e0: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD9E0u;
    SET_GPR_U32(ctx, 31, 0x1CD9E8u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD9E0u, 0x1CD9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9E8u;
label_1cd9e8:
    // 0x1cd9e8: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1cd9e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cd9ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd9f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd9f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1cd9f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd9f8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1cd9f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd9fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cd9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cda00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cda00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cda04: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CDA04u;
    {
        const bool branch_taken_0x1cda04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cda04) {
            ctx->pc = 0x1CDA2Cu;
            goto label_1cda2c;
        }
    }
    ctx->pc = 0x1CDA0Cu;
label_1cda0c:
    // 0x1cda0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cda0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cda10: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1CDA10u;
    SET_GPR_U32(ctx, 31, 0x1CDA18u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1CDA10u, 0x1CDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA18u;
label_1cda18:
    // 0x1cda18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cda18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cda1c: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1CDA1Cu;
    SET_GPR_U32(ctx, 31, 0x1CDA24u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1CDA1Cu, 0x1CDA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA24u;
label_1cda24:
    // 0x1cda24: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1CDA24u;
    {
        const bool branch_taken_0x1cda24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cda24) {
            ctx->pc = 0x1CDB20u;
            goto label_1cdb20;
        }
    }
    ctx->pc = 0x1CDA2Cu;
label_1cda2c:
    // 0x1cda2c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cda2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cda30: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1cda30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cda34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cda34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cda38: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cda38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cda3c: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1CDA3Cu;
    SET_GPR_U32(ctx, 31, 0x1CDA44u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1CDA3Cu, 0x1CDA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA44u;
label_1cda44:
    // 0x1cda44: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1cda44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cda48: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1cda48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cda4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cda4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cda50: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1cda50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cda54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cda54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cda58: 0x21b40  sll         $v1, $v0, 13
    ctx->pc = 0x1cda58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x1cda5c: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1cda5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1cda60: 0x34425014  ori         $v0, $v0, 0x5014
    ctx->pc = 0x1cda60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20500);
    // 0x1cda64: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x1cda64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cda68: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1cda68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cda6c: 0x2442032e  addiu       $v0, $v0, 0x32E
    ctx->pc = 0x1cda6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 814));
    // 0x1cda70: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1cda70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cda74: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1cda74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cda78: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cda78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cda7c: 0x24420d3e  addiu       $v0, $v0, 0xD3E
    ctx->pc = 0x1cda7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3390));
    // 0x1cda80: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1cda80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cda84: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cda84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cda88: 0x72403e28  paddub      $a3, $s2, $zero
    ctx->pc = 0x1cda88u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cda8c: 0xc056738  jal         func_159CE0
    ctx->pc = 0x1CDA8Cu;
    SET_GPR_U32(ctx, 31, 0x1CDA94u);
    ctx->pc = 0x159CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CE0u, 0x1CDA8Cu, 0x1CDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA94u;
label_1cda94:
    // 0x1cda94: 0x3c0242b0  lui         $v0, 0x42B0
    ctx->pc = 0x1cda94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17072 << 16));
    // 0x1cda98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cda98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cda9c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1cda9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cdaa0: 0xc077f38  jal         func_1DFCE0
    ctx->pc = 0x1CDAA0u;
    SET_GPR_U32(ctx, 31, 0x1CDAA8u);
    ctx->pc = 0x1DFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCE0u, 0x1CDAA0u, 0x1CDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAA8u;
label_1cdaa8:
    // 0x1cdaa8: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1cdaa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cdaac: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cdaacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cdab0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1cdab0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1cdab4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1cdab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cdab8: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x1CDAB8u;
    SET_GPR_U32(ctx, 31, 0x1CDAC0u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x1CDAB8u, 0x1CDAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAC0u;
label_1cdac0:
    // 0x1cdac0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1cdac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1cdac4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1cdac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1cdac8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1cdac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cdacc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cdaccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdad0: 0x3c024304  lui         $v0, 0x4304
    ctx->pc = 0x1cdad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17156 << 16));
    // 0x1cdad4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cdad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cdad8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cdad8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cdadc: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1CDADCu;
    SET_GPR_U32(ctx, 31, 0x1CDAE4u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1CDADCu, 0x1CDAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAE4u;
label_1cdae4:
    // 0x1cdae4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cdae4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cdae8: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1CDAE8u;
    SET_GPR_U32(ctx, 31, 0x1CDAF0u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1CDAE8u, 0x1CDAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAF0u;
label_1cdaf0:
    // 0x1cdaf0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdaf4: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1cdaf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cdaf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cdaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdafc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cdafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cdb00: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cdb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cdb04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cdb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdb08: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdb0c: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x1cdb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cdb10: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdb14: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x1cdb14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cdb18: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1CDB18u;
    SET_GPR_U32(ctx, 31, 0x1CDB20u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1CDB18u, 0x1CDB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB20u;
label_1cdb20:
    // 0x1cdb20: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cdb20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cdb24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cdb24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cdb28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cdb28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cdb2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cdb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cdb30: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1cdb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cdb34: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDB3Cu;
    // 0x1cdb3c: 0x0  nop
    ctx->pc = 0x1cdb3cu;
    // NOP
    ctx->pc = 0x1cdb40u;
}
