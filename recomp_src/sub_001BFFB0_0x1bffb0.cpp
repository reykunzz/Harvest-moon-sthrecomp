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

// Function: sub_001BFFB0
// Address: 0x1bffb0 - 0x1c0260
void sub_001BFFB0_0x1bffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFFB0_0x1bffb0");
#endif

    switch (ctx->pc) {
        case 0x1c0104u: goto label_1c0104;
        case 0x1c0154u: goto label_1c0154;
        case 0x1c0238u: goto label_1c0238;
        case 0x1c0240u: goto label_1c0240;
        case 0x1c0248u: goto label_1c0248;
        default: break;
    }

    ctx->pc = 0x1bffb0u;

    // 0x1bffb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bffb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1bffb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1bffb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bffb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bffbc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bffc0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bffc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bffc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bffc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bffc8: 0x1483009f  bne         $a0, $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x1BFFC8u;
    {
        const bool branch_taken_0x1bffc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bffc8) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1BFFD0u;
    // 0x1bffd0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bffd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bffd4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bffd8: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1bffd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1bffdc: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1bffdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bffe0: 0x10830099  beq         $a0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x1BFFE0u;
    {
        const bool branch_taken_0x1bffe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bffe0) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1BFFE8u;
    // 0x1bffe8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bffe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bffec: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bffecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfff0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bfff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bfff4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bfff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfff8: 0x10830093  beq         $a0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x1BFFF8u;
    {
        const bool branch_taken_0x1bfff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfff8) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C0000u;
    // 0x1c0000: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0004: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c0004u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0008: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c0008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c000c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c000cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c0010: 0x1083008d  beq         $a0, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x1C0010u;
    {
        const bool branch_taken_0x1c0010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0010) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C0018u;
    // 0x1c0018: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c0018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c001c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c001cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0020: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c0020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c0024: 0x10830088  beq         $a0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x1C0024u;
    {
        const bool branch_taken_0x1c0024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0024) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C002Cu;
    // 0x1c002c: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c002cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c0030: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0034: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c0034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c0038: 0x10830083  beq         $a0, $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x1C0038u;
    {
        const bool branch_taken_0x1c0038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0038) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C0040u;
    // 0x1c0040: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0044: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1c0044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1c0048: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c004c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c004cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c0050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0054: 0x1483007c  bne         $a0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x1C0054u;
    {
        const bool branch_taken_0x1c0054 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0054) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C005Cu;
    // 0x1c005c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c005cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0060: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c0060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c0064: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c0064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c0068: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c0068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c006c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c006cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c0070: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C0070u;
    {
        const bool branch_taken_0x1c0070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c0070) {
            ctx->pc = 0x1C00D8u;
            goto label_1c00d8;
        }
    }
    ctx->pc = 0x1C0078u;
    // 0x1c0078: 0x93828aac  lbu         $v0, -0x7554($gp)
    ctx->pc = 0x1c0078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1c007c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c007cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c0080: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c0080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c0084: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c0084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c0088: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C0088u;
    {
        const bool branch_taken_0x1c0088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c0088) {
            ctx->pc = 0x1C00D8u;
            goto label_1c00d8;
        }
    }
    ctx->pc = 0x1C0090u;
    // 0x1c0090: 0x93828aac  lbu         $v0, -0x7554($gp)
    ctx->pc = 0x1c0090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1c0094: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1c0094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1c0098: 0xa3828aac  sb          $v0, -0x7554($gp)
    ctx->pc = 0x1c0098u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c009c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c009cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c00a0: 0x90229ff7  lbu         $v0, -0x6009($at)
    ctx->pc = 0x1c00a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FF7u));
    // 0x1c00a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c00a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c00a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c00a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c00ac: 0xa0229ff7  sb          $v0, -0x6009($at)
    ctx->pc = 0x1c00acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FF7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FF7u, _value); } while (0);
    // 0x1c00b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c00b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c00b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c00b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c00b8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c00b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c00bc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C00BCu;
    {
        const bool branch_taken_0x1c00bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c00bc) {
            ctx->pc = 0x1C00D8u;
            goto label_1c00d8;
        }
    }
    ctx->pc = 0x1C00C4u;
    // 0x1c00c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c00c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c00c8: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c00c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c00cc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1c00ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1c00d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c00d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c00d4: 0xa0229fe4  sb          $v0, -0x601C($at)
    ctx->pc = 0x1c00d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE4u, _value); } while (0);
label_1c00d8:
    // 0x1c00d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c00d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c00dc: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c00dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c00e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c00e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c00e4: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c00e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c00e8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c00e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c00ec: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C00ECu;
    {
        const bool branch_taken_0x1c00ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c00ec) {
            ctx->pc = 0x1C0128u;
            goto label_1c0128;
        }
    }
    ctx->pc = 0x1C00F4u;
    // 0x1c00f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c00f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c00f8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c00f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c00fc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C00FCu;
    SET_GPR_U32(ctx, 31, 0x1C0104u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C00FCu, 0x1C0104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0104u;
label_1c0104:
    // 0x1c0104: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0108: 0x90239ff7  lbu         $v1, -0x6009($at)
    ctx->pc = 0x1c0108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF7u));
    // 0x1c010c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c010cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0110: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1c0110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c0114: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c0114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c0118: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c0118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c011c: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1c011cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c0120: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C0120u;
    {
        const bool branch_taken_0x1c0120 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0120) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C0128u;
label_1c0128:
    // 0x1c0128: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c012c: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c012cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0130: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c0130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c0134: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c0134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c0138: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0138u;
    {
        const bool branch_taken_0x1c0138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0138) {
            ctx->pc = 0x1C0180u;
            goto label_1c0180;
        }
    }
    ctx->pc = 0x1C0140u;
    // 0x1c0140: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0144: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c0144u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c0148: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c0148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c014c: 0xc049060  jal         func_124180
    ctx->pc = 0x1C014Cu;
    SET_GPR_U32(ctx, 31, 0x1C0154u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C014Cu, 0x1C0154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0154u;
label_1c0154:
    // 0x1c0154: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1c0154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0158: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c0158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c015c: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1c015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1c0160: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1c0160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c0164: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1c0164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0168: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1c0168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c016c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c016cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0170: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1c0170u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1c0174: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1c0174u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1c0178: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1c0178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1c017c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1c017cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
label_1c0180:
    // 0x1c0180: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0184: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0184u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0188: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1c0188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1c018c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c018cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0190: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0194: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0194u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0198: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c019c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c019cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c01a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c01a4: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c01a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c01a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c01a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c01ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c01acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c01b0: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c01b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c01b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c01b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c01b8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c01b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c01bc: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1c01bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1c01c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c01c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c01c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c01c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c01c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c01c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c01cc: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c01ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c01d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c01d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c01d4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c01d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c01d8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1c01d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1c01dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c01dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c01e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c01e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c01e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c01e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c01e8: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c01e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c01ec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c01ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c01f0: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c01f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c01f4: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c01f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c01f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c01fc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c01fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0200: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0204: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c0204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c0208: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c020c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c020cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0210: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1c0210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1c0214: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c0214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0218: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1c0218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1c021c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C021Cu;
    {
        const bool branch_taken_0x1c021c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c021c) {
            ctx->pc = 0x1C0240u;
            goto label_1c0240;
        }
    }
    ctx->pc = 0x1C0224u;
    // 0x1c0224: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c0224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c0228: 0xa3828898  sb          $v0, -0x7768($gp)
    ctx->pc = 0x1c0228u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c022c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c022cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c0230: 0xc072408  jal         func_1C9020
    ctx->pc = 0x1C0230u;
    SET_GPR_U32(ctx, 31, 0x1C0238u);
    ctx->pc = 0x1C9020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9020u, 0x1C0230u, 0x1C0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0238u;
label_1c0238:
    // 0x1c0238: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0238u;
    {
        const bool branch_taken_0x1c0238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0238) {
            ctx->pc = 0x1C0248u;
            goto label_1c0248;
        }
    }
    ctx->pc = 0x1C0240u;
label_1c0240:
    // 0x1c0240: 0xc0726fc  jal         func_1C9BF0
    ctx->pc = 0x1C0240u;
    SET_GPR_U32(ctx, 31, 0x1C0248u);
    ctx->pc = 0x1C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9BF0u, 0x1C0240u, 0x1C0248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0248u;
label_1c0248:
    // 0x1c0248: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c0248u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c024c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c024cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c0250: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0258u;
    // 0x1c0258: 0x0  nop
    ctx->pc = 0x1c0258u;
    // NOP
    // 0x1c025c: 0x0  nop
    ctx->pc = 0x1c025cu;
    // NOP
    ctx->pc = 0x1c0260u;
}
