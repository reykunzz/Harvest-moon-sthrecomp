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

// Function: sub_001BEEA0
// Address: 0x1beea0 - 0x1bf040
void sub_001BEEA0_0x1beea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEEA0_0x1beea0");
#endif

    switch (ctx->pc) {
        case 0x1beea0u: goto label_1beea0;
        case 0x1beea4u: goto label_1beea4;
        case 0x1beea8u: goto label_1beea8;
        case 0x1beeacu: goto label_1beeac;
        case 0x1beeb0u: goto label_1beeb0;
        case 0x1beeb4u: goto label_1beeb4;
        case 0x1beeb8u: goto label_1beeb8;
        case 0x1beebcu: goto label_1beebc;
        case 0x1beec0u: goto label_1beec0;
        case 0x1beec4u: goto label_1beec4;
        case 0x1beec8u: goto label_1beec8;
        case 0x1beeccu: goto label_1beecc;
        case 0x1beed0u: goto label_1beed0;
        case 0x1beed4u: goto label_1beed4;
        case 0x1beed8u: goto label_1beed8;
        case 0x1beedcu: goto label_1beedc;
        case 0x1beee0u: goto label_1beee0;
        case 0x1beee4u: goto label_1beee4;
        case 0x1beee8u: goto label_1beee8;
        case 0x1beeecu: goto label_1beeec;
        case 0x1beef0u: goto label_1beef0;
        case 0x1beef4u: goto label_1beef4;
        case 0x1beef8u: goto label_1beef8;
        case 0x1beefcu: goto label_1beefc;
        case 0x1bef00u: goto label_1bef00;
        case 0x1bef04u: goto label_1bef04;
        case 0x1bef08u: goto label_1bef08;
        case 0x1bef0cu: goto label_1bef0c;
        case 0x1bef10u: goto label_1bef10;
        case 0x1bef14u: goto label_1bef14;
        case 0x1bef18u: goto label_1bef18;
        case 0x1bef1cu: goto label_1bef1c;
        case 0x1bef20u: goto label_1bef20;
        case 0x1bef24u: goto label_1bef24;
        case 0x1bef28u: goto label_1bef28;
        case 0x1bef2cu: goto label_1bef2c;
        case 0x1bef30u: goto label_1bef30;
        case 0x1bef34u: goto label_1bef34;
        case 0x1bef38u: goto label_1bef38;
        case 0x1bef3cu: goto label_1bef3c;
        case 0x1bef40u: goto label_1bef40;
        case 0x1bef44u: goto label_1bef44;
        case 0x1bef48u: goto label_1bef48;
        case 0x1bef4cu: goto label_1bef4c;
        case 0x1bef50u: goto label_1bef50;
        case 0x1bef54u: goto label_1bef54;
        case 0x1bef58u: goto label_1bef58;
        case 0x1bef5cu: goto label_1bef5c;
        case 0x1bef60u: goto label_1bef60;
        case 0x1bef64u: goto label_1bef64;
        case 0x1bef68u: goto label_1bef68;
        case 0x1bef6cu: goto label_1bef6c;
        case 0x1bef70u: goto label_1bef70;
        case 0x1bef74u: goto label_1bef74;
        case 0x1bef78u: goto label_1bef78;
        case 0x1bef7cu: goto label_1bef7c;
        case 0x1bef80u: goto label_1bef80;
        case 0x1bef84u: goto label_1bef84;
        case 0x1bef88u: goto label_1bef88;
        case 0x1bef8cu: goto label_1bef8c;
        case 0x1bef90u: goto label_1bef90;
        case 0x1bef94u: goto label_1bef94;
        case 0x1bef98u: goto label_1bef98;
        case 0x1bef9cu: goto label_1bef9c;
        case 0x1befa0u: goto label_1befa0;
        case 0x1befa4u: goto label_1befa4;
        case 0x1befa8u: goto label_1befa8;
        case 0x1befacu: goto label_1befac;
        case 0x1befb0u: goto label_1befb0;
        case 0x1befb4u: goto label_1befb4;
        case 0x1befb8u: goto label_1befb8;
        case 0x1befbcu: goto label_1befbc;
        case 0x1befc0u: goto label_1befc0;
        case 0x1befc4u: goto label_1befc4;
        case 0x1befc8u: goto label_1befc8;
        case 0x1befccu: goto label_1befcc;
        case 0x1befd0u: goto label_1befd0;
        case 0x1befd4u: goto label_1befd4;
        case 0x1befd8u: goto label_1befd8;
        case 0x1befdcu: goto label_1befdc;
        case 0x1befe0u: goto label_1befe0;
        case 0x1befe4u: goto label_1befe4;
        case 0x1befe8u: goto label_1befe8;
        case 0x1befecu: goto label_1befec;
        case 0x1beff0u: goto label_1beff0;
        case 0x1beff4u: goto label_1beff4;
        case 0x1beff8u: goto label_1beff8;
        case 0x1beffcu: goto label_1beffc;
        case 0x1bf000u: goto label_1bf000;
        case 0x1bf004u: goto label_1bf004;
        case 0x1bf008u: goto label_1bf008;
        case 0x1bf00cu: goto label_1bf00c;
        case 0x1bf010u: goto label_1bf010;
        case 0x1bf014u: goto label_1bf014;
        case 0x1bf018u: goto label_1bf018;
        case 0x1bf01cu: goto label_1bf01c;
        case 0x1bf020u: goto label_1bf020;
        case 0x1bf024u: goto label_1bf024;
        case 0x1bf028u: goto label_1bf028;
        case 0x1bf02cu: goto label_1bf02c;
        case 0x1bf030u: goto label_1bf030;
        case 0x1bf034u: goto label_1bf034;
        case 0x1bf038u: goto label_1bf038;
        case 0x1bf03cu: goto label_1bf03c;
        default: break;
    }

    ctx->pc = 0x1beea0u;

label_1beea0:
    // 0x1beea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1beea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1beea4:
    // 0x1beea4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1beea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1beea8:
    // 0x1beea8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1beea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1beeac:
    // 0x1beeac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1beeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1beeb0:
    // 0x1beeb0: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1beeb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20824)));
label_1beeb4:
    // 0x1beeb4: 0xc048f58  jal         func_123D60
label_1beeb8:
    if (ctx->pc == 0x1BEEB8u) {
        ctx->pc = 0x1BEEBCu;
        goto label_1beebc;
    }
    ctx->pc = 0x1BEEB4u;
    SET_GPR_U32(ctx, 31, 0x1BEEBCu);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1BEEB4u, 0x1BEEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEEBCu;
label_1beebc:
    // 0x1beebc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1beebcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1beec0:
    // 0x1beec0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1beec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1beec4:
    // 0x1beec4: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x1beec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20822)));
label_1beec8:
    // 0x1beec8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1beec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1beecc:
    // 0x1beecc: 0x2065fff9  addi        $a1, $v1, -0x7
    ctx->pc = 0x1beeccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967289, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1beed0:
    // 0x1beed0: 0x2ca1000e  sltiu       $at, $a1, 0xE
    ctx->pc = 0x1beed0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_1beed4:
    // 0x1beed4: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
label_1beed8:
    if (ctx->pc == 0x1BEED8u) {
        ctx->pc = 0x1BEEDCu;
        goto label_1beedc;
    }
    ctx->pc = 0x1BEED4u;
    {
        const bool branch_taken_0x1beed4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1beed4) {
            ctx->pc = 0x1BEFF0u;
            goto label_1beff0;
        }
    }
    ctx->pc = 0x1BEEDCu;
label_1beedc:
    // 0x1beedc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1beedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1beee0:
    // 0x1beee0: 0x246461c0  addiu       $a0, $v1, 0x61C0
    ctx->pc = 0x1beee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25024));
label_1beee4:
    // 0x1beee4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1beee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1beee8:
    // 0x1beee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1beee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1beeec:
    // 0x1beeec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1beeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1beef0:
    // 0x1beef0: 0x600008  jr          $v1
label_1beef4:
    if (ctx->pc == 0x1BEEF4u) {
        ctx->pc = 0x1BEEF8u;
        goto label_1beef8;
    }
    ctx->pc = 0x1BEEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEEF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BEEF8u;
label_1beef8:
    // 0x1beef8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1beef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1beefc:
    // 0x1beefc: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1beefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20816)));
label_1bef00:
    // 0x1bef00: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1bef00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_1bef04:
    // 0x1bef04: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1bef04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1bef08:
    // 0x1bef08: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1bef0c:
    if (ctx->pc == 0x1BEF0Cu) {
        ctx->pc = 0x1BEF10u;
        goto label_1bef10;
    }
    ctx->pc = 0x1BEF08u;
    {
        const bool branch_taken_0x1bef08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bef08) {
            ctx->pc = 0x1BEF1Cu;
            goto label_1bef1c;
        }
    }
    ctx->pc = 0x1BEF10u;
label_1bef10:
    // 0x1bef10: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1bef14:
    // 0x1bef14: 0xc04f8a8  jal         func_13E2A0
label_1bef18:
    if (ctx->pc == 0x1BEF18u) {
        ctx->pc = 0x1BEF1Cu;
        goto label_1bef1c;
    }
    ctx->pc = 0x1BEF14u;
    SET_GPR_U32(ctx, 31, 0x1BEF1Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BEF14u, 0x1BEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF1Cu;
label_1bef1c:
    // 0x1bef1c: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
label_1bef20:
    if (ctx->pc == 0x1BEF20u) {
        ctx->pc = 0x1BEF24u;
        goto label_1bef24;
    }
    ctx->pc = 0x1BEF1Cu;
    {
        const bool branch_taken_0x1bef1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bef1c) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BEF24u;
label_1bef24:
    // 0x1bef24: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bef24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1bef28:
    // 0x1bef28: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bef28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1bef2c:
    // 0x1bef2c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bef2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1bef30:
    // 0x1bef30: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bef30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1bef34:
    // 0x1bef34: 0xc04f7fc  jal         func_13DFF0
label_1bef38:
    if (ctx->pc == 0x1BEF38u) {
        ctx->pc = 0x1BEF3Cu;
        goto label_1bef3c;
    }
    ctx->pc = 0x1BEF34u;
    SET_GPR_U32(ctx, 31, 0x1BEF3Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BEF34u, 0x1BEF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF3Cu;
label_1bef3c:
    // 0x1bef3c: 0xc070b08  jal         func_1C2C20
label_1bef40:
    if (ctx->pc == 0x1BEF40u) {
        ctx->pc = 0x1BEF44u;
        goto label_1bef44;
    }
    ctx->pc = 0x1BEF3Cu;
    SET_GPR_U32(ctx, 31, 0x1BEF44u);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1BEF3Cu, 0x1BEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF44u;
label_1bef44:
    // 0x1bef44: 0x10000039  b           . + 4 + (0x39 << 2)
label_1bef48:
    if (ctx->pc == 0x1BEF48u) {
        ctx->pc = 0x1BEF4Cu;
        goto label_1bef4c;
    }
    ctx->pc = 0x1BEF44u;
    {
        const bool branch_taken_0x1bef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bef44) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BEF4Cu;
label_1bef4c:
    // 0x1bef4c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1bef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1bef50:
    // 0x1bef50: 0xc04f8a8  jal         func_13E2A0
label_1bef54:
    if (ctx->pc == 0x1BEF54u) {
        ctx->pc = 0x1BEF58u;
        goto label_1bef58;
    }
    ctx->pc = 0x1BEF50u;
    SET_GPR_U32(ctx, 31, 0x1BEF58u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BEF50u, 0x1BEF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF58u;
label_1bef58:
    // 0x1bef58: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
label_1bef5c:
    if (ctx->pc == 0x1BEF5Cu) {
        ctx->pc = 0x1BEF60u;
        goto label_1bef60;
    }
    ctx->pc = 0x1BEF58u;
    {
        const bool branch_taken_0x1bef58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bef58) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BEF60u;
label_1bef60:
    // 0x1bef60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bef60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bef64:
    // 0x1bef64: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1bef64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1bef68:
    // 0x1bef68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bef68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1bef6c:
    // 0x1bef6c: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x1bef6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
label_1bef70:
    // 0x1bef70: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1bef74:
    if (ctx->pc == 0x1BEF74u) {
        ctx->pc = 0x1BEF78u;
        goto label_1bef78;
    }
    ctx->pc = 0x1BEF70u;
    {
        const bool branch_taken_0x1bef70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bef70) {
            ctx->pc = 0x1BEF90u;
            goto label_1bef90;
        }
    }
    ctx->pc = 0x1BEF78u;
label_1bef78:
    // 0x1bef78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bef78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bef7c:
    // 0x1bef7c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1bef7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1bef80:
    // 0x1bef80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bef80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1bef84:
    // 0x1bef84: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1bef84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_1bef88:
    // 0x1bef88: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
label_1bef8c:
    if (ctx->pc == 0x1BEF8Cu) {
        ctx->pc = 0x1BEF90u;
        goto label_1bef90;
    }
    ctx->pc = 0x1BEF88u;
    {
        const bool branch_taken_0x1bef88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bef88) {
            ctx->pc = 0x1BEFC4u;
            goto label_1befc4;
        }
    }
    ctx->pc = 0x1BEF90u;
label_1bef90:
    // 0x1bef90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bef90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bef94:
    // 0x1bef94: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1bef94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1bef98:
    // 0x1bef98: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x1bef98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_1bef9c:
    // 0x1bef9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bef9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1befa0:
    // 0x1befa0: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1befa0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942656), GPR_U32(ctx, 2));
label_1befa4:
    // 0x1befa4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1befa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1befa8:
    // 0x1befa8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1befa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1befac:
    // 0x1befac: 0xc04e648  jal         func_139920
label_1befb0:
    if (ctx->pc == 0x1BEFB0u) {
        ctx->pc = 0x1BEFB4u;
        goto label_1befb4;
    }
    ctx->pc = 0x1BEFACu;
    SET_GPR_U32(ctx, 31, 0x1BEFB4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BEFACu, 0x1BEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFB4u;
label_1befb4:
    // 0x1befb4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1befb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1befb8:
    // 0x1befb8: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1befb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1befbc:
    // 0x1befbc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1befc0:
    if (ctx->pc == 0x1BEFC0u) {
        ctx->pc = 0x1BEFC4u;
        goto label_1befc4;
    }
    ctx->pc = 0x1BEFBCu;
    {
        const bool branch_taken_0x1befbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1befbc) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BEFC4u;
label_1befc4:
    // 0x1befc4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1befc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1befc8:
    // 0x1befc8: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1befc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1befcc:
    // 0x1befcc: 0xc04e648  jal         func_139920
label_1befd0:
    if (ctx->pc == 0x1BEFD0u) {
        ctx->pc = 0x1BEFD4u;
        goto label_1befd4;
    }
    ctx->pc = 0x1BEFCCu;
    SET_GPR_U32(ctx, 31, 0x1BEFD4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BEFCCu, 0x1BEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFD4u;
label_1befd4:
    // 0x1befd4: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1befd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_1befd8:
    // 0x1befd8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1befd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1befdc:
    // 0x1befdc: 0xa4235198  sh          $v1, 0x5198($at)
    ctx->pc = 0x1befdcu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20888), (uint16_t)GPR_U32(ctx, 3));
label_1befe0:
    // 0x1befe0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1befe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1befe4:
    // 0x1befe4: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1befe4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1befe8:
    // 0x1befe8: 0x10000010  b           . + 4 + (0x10 << 2)
label_1befec:
    if (ctx->pc == 0x1BEFECu) {
        ctx->pc = 0x1BEFF0u;
        goto label_1beff0;
    }
    ctx->pc = 0x1BEFE8u;
    {
        const bool branch_taken_0x1befe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1befe8) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BEFF0u;
label_1beff0:
    // 0x1beff0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1beff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1beff4:
    // 0x1beff4: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1beff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20816)));
label_1beff8:
    // 0x1beff8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1beff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1beffc:
    // 0x1beffc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1beffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1bf000:
    // 0x1bf000: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_1bf004:
    if (ctx->pc == 0x1BF004u) {
        ctx->pc = 0x1BF008u;
        goto label_1bf008;
    }
    ctx->pc = 0x1BF000u;
    {
        const bool branch_taken_0x1bf000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf000) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BF008u;
label_1bf008:
    // 0x1bf008: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bf00c:
    // 0x1bf00c: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x1bf00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20816)));
label_1bf010:
    // 0x1bf010: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1bf010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_1bf014:
    // 0x1bf014: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1bf018:
    // 0x1bf018: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1bf018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_1bf01c:
    // 0x1bf01c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_1bf020:
    if (ctx->pc == 0x1BF020u) {
        ctx->pc = 0x1BF024u;
        goto label_1bf024;
    }
    ctx->pc = 0x1BF01Cu;
    {
        const bool branch_taken_0x1bf01c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf01c) {
            ctx->pc = 0x1BF02Cu;
            goto label_1bf02c;
        }
    }
    ctx->pc = 0x1BF024u;
label_1bf024:
    // 0x1bf024: 0xc070b08  jal         func_1C2C20
label_1bf028:
    if (ctx->pc == 0x1BF028u) {
        ctx->pc = 0x1BF02Cu;
        goto label_1bf02c;
    }
    ctx->pc = 0x1BF024u;
    SET_GPR_U32(ctx, 31, 0x1BF02Cu);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1BF024u, 0x1BF02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF02Cu;
label_1bf02c:
    // 0x1bf02c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1bf02cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bf030:
    // 0x1bf030: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bf030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1bf034:
    // 0x1bf034: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1bf034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1bf038:
    // 0x1bf038: 0x3e00008  jr          $ra
label_1bf03c:
    if (ctx->pc == 0x1BF03Cu) {
        ctx->pc = 0x1BF040u;
        goto label_fallthrough_0x1bf038;
    }
    ctx->pc = 0x1BF038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bf038:
    ctx->pc = 0x1BF040u;
}
