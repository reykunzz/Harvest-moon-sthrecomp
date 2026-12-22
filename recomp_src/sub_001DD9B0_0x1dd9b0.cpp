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

// Function: sub_001DD9B0
// Address: 0x1dd9b0 - 0x1ddb20
void sub_001DD9B0_0x1dd9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD9B0_0x1dd9b0");
#endif

    switch (ctx->pc) {
        case 0x1dd9d0u: goto label_1dd9d0;
        case 0x1dd9e4u: goto label_1dd9e4;
        case 0x1dd9f0u: goto label_1dd9f0;
        case 0x1dd9f8u: goto label_1dd9f8;
        case 0x1dda0cu: goto label_1dda0c;
        case 0x1dda68u: goto label_1dda68;
        case 0x1dda7cu: goto label_1dda7c;
        case 0x1ddaa0u: goto label_1ddaa0;
        case 0x1ddaccu: goto label_1ddacc;
        case 0x1ddae0u: goto label_1ddae0;
        case 0x1ddb0cu: goto label_1ddb0c;
        default: break;
    }

    ctx->pc = 0x1dd9b0u;

    // 0x1dd9b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dd9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dd9b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dd9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dd9b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd9bc: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1dd9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dd9c0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1dd9c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dd9c4: 0x27a5002f  addiu       $a1, $sp, 0x2F
    ctx->pc = 0x1dd9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x1dd9c8: 0xc077638  jal         func_1DD8E0
    ctx->pc = 0x1DD9C8u;
    SET_GPR_U32(ctx, 31, 0x1DD9D0u);
    ctx->pc = 0x1DD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8E0u, 0x1DD9C8u, 0x1DD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9D0u;
label_1dd9d0:
    // 0x1dd9d0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD9D0u;
    {
        const bool branch_taken_0x1dd9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd9d0) {
            ctx->pc = 0x1DD9F8u;
            goto label_1dd9f8;
        }
    }
    ctx->pc = 0x1DD9D8u;
    // 0x1dd9d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd9d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd9dc: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DD9DCu;
    SET_GPR_U32(ctx, 31, 0x1DD9E4u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DD9DCu, 0x1DD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9E4u;
label_1dd9e4:
    // 0x1dd9e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dd9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd9e8: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DD9E8u;
    SET_GPR_U32(ctx, 31, 0x1DD9F0u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DD9E8u, 0x1DD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9F0u;
label_1dd9f0:
    // 0x1dd9f0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1DD9F0u;
    {
        const bool branch_taken_0x1dd9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd9f0) {
            ctx->pc = 0x1DDB0Cu;
            goto label_1ddb0c;
        }
    }
    ctx->pc = 0x1DD9F8u;
label_1dd9f8:
    // 0x1dd9f8: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1dd9f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1dd9fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dda00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda04: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DDA04u;
    SET_GPR_U32(ctx, 31, 0x1DDA0Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DDA04u, 0x1DDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA0Cu;
label_1dda0c:
    // 0x1dda0c: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1dda0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1dda10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dda10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda14: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1dda14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1dda18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dda18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dda1c: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x1dda1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1dda20: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1dda20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1dda24: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1dda24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1dda28: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1dda28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dda2c: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1dda2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1dda30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dda30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda34: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dda34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda38: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1dda38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1dda3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dda3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda40: 0x2442032e  addiu       $v0, $v0, 0x32E
    ctx->pc = 0x1dda40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 814));
    // 0x1dda44: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dda44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dda48: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1dda48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1dda4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dda4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1dda50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1dda54: 0x24420d3e  addiu       $v0, $v0, 0xD3E
    ctx->pc = 0x1dda54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3390));
    // 0x1dda58: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dda58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dda5c: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x1dda5cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1dda60: 0xc056738  jal         func_159CE0
    ctx->pc = 0x1DDA60u;
    SET_GPR_U32(ctx, 31, 0x1DDA68u);
    ctx->pc = 0x159CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CE0u, 0x1DDA60u, 0x1DDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA68u;
label_1dda68:
    // 0x1dda68: 0x3c0242b0  lui         $v0, 0x42B0
    ctx->pc = 0x1dda68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17072 << 16));
    // 0x1dda6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dda6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dda70: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x1dda70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1dda74: 0xc077f38  jal         func_1DFCE0
    ctx->pc = 0x1DDA74u;
    SET_GPR_U32(ctx, 31, 0x1DDA7Cu);
    ctx->pc = 0x1DFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCE0u, 0x1DDA74u, 0x1DDA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA7Cu;
label_1dda7c:
    // 0x1dda7c: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1dda7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1dda80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dda80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dda84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda88: 0x93a2002f  lbu         $v0, 0x2F($sp)
    ctx->pc = 0x1dda88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1dda8c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1dda8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dda90: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1dda90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1dda94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dda94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dda98: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x1DDA98u;
    SET_GPR_U32(ctx, 31, 0x1DDAA0u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x1DDA98u, 0x1DDAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAA0u;
label_1ddaa0:
    // 0x1ddaa0: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1ddaa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1ddaa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ddaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddaa8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ddaa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddaac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ddaacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ddab0: 0x3c024304  lui         $v0, 0x4304
    ctx->pc = 0x1ddab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17156 << 16));
    // 0x1ddab4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ddab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ddab8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1ddab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1ddabc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ddabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ddac0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ddac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ddac4: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1DDAC4u;
    SET_GPR_U32(ctx, 31, 0x1DDACCu);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1DDAC4u, 0x1DDACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDACCu;
label_1ddacc:
    // 0x1ddacc: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1ddaccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1ddad0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ddad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddad4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ddad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddad8: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1DDAD8u;
    SET_GPR_U32(ctx, 31, 0x1DDAE0u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1DDAD8u, 0x1DDAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAE0u;
label_1ddae0:
    // 0x1ddae0: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1ddae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1ddae4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ddae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddae8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ddae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ddaec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ddaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ddaf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ddaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddaf4: 0xa3828b04  sb          $v0, -0x74FC($gp)
    ctx->pc = 0x1ddaf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937348), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ddaf8: 0x93828b04  lbu         $v0, -0x74FC($gp)
    ctx->pc = 0x1ddaf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937348)));
    // 0x1ddafc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ddafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddb00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ddb00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddb04: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DDB04u;
    SET_GPR_U32(ctx, 31, 0x1DDB0Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DDB04u, 0x1DDB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB0Cu;
label_1ddb0c:
    // 0x1ddb0c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ddb0cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddb10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddb14: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ddb14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ddb18: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDB20u;
}
