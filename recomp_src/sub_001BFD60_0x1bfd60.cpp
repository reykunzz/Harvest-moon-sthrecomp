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

// Function: sub_001BFD60
// Address: 0x1bfd60 - 0x1bffb0
void sub_001BFD60_0x1bfd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFD60_0x1bfd60");
#endif

    switch (ctx->pc) {
        case 0x1bfec8u: goto label_1bfec8;
        case 0x1bff8cu: goto label_1bff8c;
        case 0x1bff94u: goto label_1bff94;
        case 0x1bff9cu: goto label_1bff9c;
        default: break;
    }

    ctx->pc = 0x1bfd60u;

    // 0x1bfd60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bfd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bfd64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1bfd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1bfd68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfd6c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfd70: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bfd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bfd74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bfd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfd78: 0x14830088  bne         $a0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x1BFD78u;
    {
        const bool branch_taken_0x1bfd78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfd78) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFD80u;
    // 0x1bfd80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfd80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfd84: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfd84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfd88: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1bfd88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1bfd8c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1bfd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bfd90: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x1BFD90u;
    {
        const bool branch_taken_0x1bfd90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfd90) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFD98u;
    // 0x1bfd98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfd9c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfda0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bfda0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bfda4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bfda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfda8: 0x1083007c  beq         $a0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x1BFDA8u;
    {
        const bool branch_taken_0x1bfda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfda8) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFDB0u;
    // 0x1bfdb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bfdb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bfdb4: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bfdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bfdb8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1bfdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1bfdbc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1bfdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bfdc0: 0x10830076  beq         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x1BFDC0u;
    {
        const bool branch_taken_0x1bfdc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfdc0) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFDC8u;
    // 0x1bfdc8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1bfdc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1bfdcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfdd0: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x1bfdd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1bfdd4: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x1BFDD4u;
    {
        const bool branch_taken_0x1bfdd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfdd4) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFDDCu;
    // 0x1bfddc: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1bfddcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1bfde0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfde4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bfde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bfde8: 0x1083006c  beq         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1BFDE8u;
    {
        const bool branch_taken_0x1bfde8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfde8) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFDF0u;
    // 0x1bfdf0: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1bfdf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1bfdf4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfdf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfdf8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1bfdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bfdfc: 0x10830067  beq         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1BFDFCu;
    {
        const bool branch_taken_0x1bfdfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfdfc) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFE04u;
    // 0x1bfe04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfe08: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1bfe08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1bfe0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfe0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfe10: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1bfe10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1bfe14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfe14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfe18: 0x14830060  bne         $a0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x1BFE18u;
    {
        const bool branch_taken_0x1bfe18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfe18) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFE20u;
    // 0x1bfe20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfe24: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1bfe24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bfe28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bfe28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bfe2c: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1bfe2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1bfe30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bfe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bfe34: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BFE34u;
    {
        const bool branch_taken_0x1bfe34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfe34) {
            ctx->pc = 0x1BFE9Cu;
            goto label_1bfe9c;
        }
    }
    ctx->pc = 0x1BFE3Cu;
    // 0x1bfe3c: 0x93828aac  lbu         $v0, -0x7554($gp)
    ctx->pc = 0x1bfe3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1bfe40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bfe40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bfe44: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1bfe44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1bfe48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bfe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bfe4c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BFE4Cu;
    {
        const bool branch_taken_0x1bfe4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfe4c) {
            ctx->pc = 0x1BFE9Cu;
            goto label_1bfe9c;
        }
    }
    ctx->pc = 0x1BFE54u;
    // 0x1bfe54: 0x93828aac  lbu         $v0, -0x7554($gp)
    ctx->pc = 0x1bfe54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1bfe58: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1bfe58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1bfe5c: 0xa3828aac  sb          $v0, -0x7554($gp)
    ctx->pc = 0x1bfe5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bfe60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfe64: 0x90229ff6  lbu         $v0, -0x600A($at)
    ctx->pc = 0x1bfe64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FF6u));
    // 0x1bfe68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bfe68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bfe6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfe70: 0xa0229ff6  sb          $v0, -0x600A($at)
    ctx->pc = 0x1bfe70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FF6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FF6u, _value); } while (0);
    // 0x1bfe74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bfe74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bfe78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1bfe78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bfe7c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1bfe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bfe80: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BFE80u;
    {
        const bool branch_taken_0x1bfe80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bfe80) {
            ctx->pc = 0x1BFE9Cu;
            goto label_1bfe9c;
        }
    }
    ctx->pc = 0x1BFE88u;
    // 0x1bfe88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfe8c: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1bfe8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bfe90: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1bfe90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1bfe94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfe98: 0xa0229fe4  sb          $v0, -0x601C($at)
    ctx->pc = 0x1bfe98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE4u, _value); } while (0);
label_1bfe9c:
    // 0x1bfe9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfe9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfea0: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1bfea0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bfea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bfea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bfea8: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1bfea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1bfeac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bfeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bfeb0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BFEB0u;
    {
        const bool branch_taken_0x1bfeb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfeb0) {
            ctx->pc = 0x1BFEECu;
            goto label_1bfeec;
        }
    }
    ctx->pc = 0x1BFEB8u;
    // 0x1bfeb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1bfeb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bfebc: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1bfebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1bfec0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1BFEC0u;
    SET_GPR_U32(ctx, 31, 0x1BFEC8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BFEC0u, 0x1BFEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFEC8u;
label_1bfec8:
    // 0x1bfec8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfecc: 0x90239ff6  lbu         $v1, -0x600A($at)
    ctx->pc = 0x1bfeccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF6u));
    // 0x1bfed0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfed4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1bfed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bfed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bfed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bfedc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1bfedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bfee0: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1bfee0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bfee4: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1BFEE4u;
    {
        const bool branch_taken_0x1bfee4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfee4) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFEECu;
label_1bfeec:
    // 0x1bfeec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfef0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfef0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfef4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1bfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1bfef8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfefc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfefcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bff00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bff00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bff04: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bff04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bff08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bff08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bff0c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bff10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bff10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bff14: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1bff14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1bff18: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bff18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bff1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bff1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bff20: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bff20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bff24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bff24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bff28: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bff28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bff2c: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1bff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1bff30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bff30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bff34: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bff34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bff38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bff38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bff3c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bff3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bff40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bff40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bff44: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bff44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bff48: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1bff48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1bff4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bff4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bff50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bff50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bff54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bff54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bff58: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1bff58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1bff5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bff5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bff60: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bff60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bff64: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1bff64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1bff68: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1bff68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bff6c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1bff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1bff70: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BFF70u;
    {
        const bool branch_taken_0x1bff70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bff70) {
            ctx->pc = 0x1BFF94u;
            goto label_1bff94;
        }
    }
    ctx->pc = 0x1BFF78u;
    // 0x1bff78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bff7c: 0xa3828898  sb          $v0, -0x7768($gp)
    ctx->pc = 0x1bff7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bff80: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1bff80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bff84: 0xc072408  jal         func_1C9020
    ctx->pc = 0x1BFF84u;
    SET_GPR_U32(ctx, 31, 0x1BFF8Cu);
    ctx->pc = 0x1C9020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9020u, 0x1BFF84u, 0x1BFF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF8Cu;
label_1bff8c:
    // 0x1bff8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BFF8Cu;
    {
        const bool branch_taken_0x1bff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bff8c) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFF94u;
label_1bff94:
    // 0x1bff94: 0xc072670  jal         func_1C99C0
    ctx->pc = 0x1BFF94u;
    SET_GPR_U32(ctx, 31, 0x1BFF9Cu);
    ctx->pc = 0x1C99C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C99C0u, 0x1BFF94u, 0x1BFF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF9Cu;
label_1bff9c:
    // 0x1bff9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1bff9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bffa0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1bffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bffa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFFACu;
    // 0x1bffac: 0x0  nop
    ctx->pc = 0x1bffacu;
    // NOP
    ctx->pc = 0x1bffb0u;
}
