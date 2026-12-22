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

// Function: sub_001C4D00
// Address: 0x1c4d00 - 0x1c4fc0
void sub_001C4D00_0x1c4d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4D00_0x1c4d00");
#endif

    switch (ctx->pc) {
        case 0x1c4d38u: goto label_1c4d38;
        case 0x1c4da4u: goto label_1c4da4;
        case 0x1c4decu: goto label_1c4dec;
        case 0x1c4e18u: goto label_1c4e18;
        case 0x1c4e24u: goto label_1c4e24;
        case 0x1c4e2cu: goto label_1c4e2c;
        case 0x1c4e44u: goto label_1c4e44;
        case 0x1c4eb8u: goto label_1c4eb8;
        case 0x1c4ed8u: goto label_1c4ed8;
        case 0x1c4ef4u: goto label_1c4ef4;
        case 0x1c4f38u: goto label_1c4f38;
        case 0x1c4f8cu: goto label_1c4f8c;
        case 0x1c4f98u: goto label_1c4f98;
        case 0x1c4fa0u: goto label_1c4fa0;
        case 0x1c4facu: goto label_1c4fac;
        default: break;
    }

    ctx->pc = 0x1c4d00u;

    // 0x1c4d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c4d04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c4d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c4d08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c4d0c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c4d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c4d10: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4d14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4d18: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4d1c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c4d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c4d20: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c4d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c4d24: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c4d28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4d2c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c4d2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c4d30: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1C4D30u;
    SET_GPR_U32(ctx, 31, 0x1C4D38u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1C4D30u, 0x1C4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D38u;
label_1c4d38:
    // 0x1c4d38: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c4d38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4d3c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4d40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c4d44: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c4d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c4d48: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c4d48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c4d4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c4d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c4d50: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c4d54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4d58: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1c4d58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1c4d5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c4d60: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c4d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c4d64: 0x10830074  beq         $a0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x1C4D64u;
    {
        const bool branch_taken_0x1c4d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4d64) {
            ctx->pc = 0x1C4F38u;
            goto label_1c4f38;
        }
    }
    ctx->pc = 0x1C4D6Cu;
    // 0x1c4d6c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c4d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c4d70: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C4D70u;
    {
        const bool branch_taken_0x1c4d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4d70) {
            ctx->pc = 0x1C4E2Cu;
            goto label_1c4e2c;
        }
    }
    ctx->pc = 0x1C4D78u;
    // 0x1c4d78: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c4d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c4d7c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C4D7Cu;
    {
        const bool branch_taken_0x1c4d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4d7c) {
            ctx->pc = 0x1C4DA4u;
            goto label_1c4da4;
        }
    }
    ctx->pc = 0x1C4D84u;
    // 0x1c4d84: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c4d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c4d88: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C4D88u;
    {
        const bool branch_taken_0x1c4d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4d88) {
            ctx->pc = 0x1C4DA4u;
            goto label_1c4da4;
        }
    }
    ctx->pc = 0x1C4D90u;
    // 0x1c4d90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c4d94: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4D94u;
    {
        const bool branch_taken_0x1c4d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4d94) {
            ctx->pc = 0x1C4DA4u;
            goto label_1c4da4;
        }
    }
    ctx->pc = 0x1C4D9Cu;
    // 0x1c4d9c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1C4D9Cu;
    {
        const bool branch_taken_0x1c4d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d9c) {
            ctx->pc = 0x1C4FA0u;
            goto label_1c4fa0;
        }
    }
    ctx->pc = 0x1C4DA4u;
label_1c4da4:
    // 0x1c4da4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4da4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4da8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c4dac: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c4dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c4db0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c4db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c4db4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c4db8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c4dbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4dc0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4dc4: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1c4dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1c4dc8: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1c4dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c4dcc: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4DCCu;
    {
        const bool branch_taken_0x1c4dcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c4dcc) {
            ctx->pc = 0x1C4DECu;
            goto label_1c4dec;
        }
    }
    ctx->pc = 0x1C4DD4u;
    // 0x1c4dd4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4dd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4ddc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4de0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4de4: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C4DE4u;
    SET_GPR_U32(ctx, 31, 0x1C4DECu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C4DE4u, 0x1C4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DECu;
label_1c4dec:
    // 0x1c4dec: 0x1600006f  bnez        $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1C4DECu;
    {
        const bool branch_taken_0x1c4dec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4dec) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4DF4u;
    // 0x1c4df4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4df4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4df8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4dfc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4e00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4e04: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c4e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c4e08: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c4e08u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c4e0c: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c4e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c4e10: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C4E10u;
    SET_GPR_U32(ctx, 31, 0x1C4E18u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C4E10u, 0x1C4E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E18u;
label_1c4e18:
    // 0x1c4e18: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4e18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4e1c: 0xc0713f0  jal         func_1C4FC0
    ctx->pc = 0x1C4E1Cu;
    SET_GPR_U32(ctx, 31, 0x1C4E24u);
    ctx->pc = 0x1C4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FC0u, 0x1C4E1Cu, 0x1C4E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E24u;
label_1c4e24:
    // 0x1c4e24: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1C4E24u;
    {
        const bool branch_taken_0x1c4e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e24) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4E2Cu;
label_1c4e2c:
    // 0x1c4e2c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4e30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4e34: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4e38: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4e3c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C4E3Cu;
    SET_GPR_U32(ctx, 31, 0x1C4E44u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C4E3Cu, 0x1C4E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E44u;
label_1c4e44:
    // 0x1c4e44: 0x16000059  bnez        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1C4E44u;
    {
        const bool branch_taken_0x1c4e44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e44) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4E4Cu;
    // 0x1c4e4c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4e4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4e50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4e54: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c4e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c4e58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c4e5c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1c4e60: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c4e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4e64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4e68: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1c4e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1c4e6c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c4e70: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4e70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4e74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4e78: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c4e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c4e7c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c4e80: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c4e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1c4e84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4e88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c4e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4e8c: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1c4e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1c4e90: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1c4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c4e94: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C4E94u;
    {
        const bool branch_taken_0x1c4e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4e94) {
            ctx->pc = 0x1C4ED8u;
            goto label_1c4ed8;
        }
    }
    ctx->pc = 0x1C4E9Cu;
    // 0x1c4e9c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4ea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4ea4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4ea8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4ea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4eac: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c4eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c4eb0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C4EB0u;
    SET_GPR_U32(ctx, 31, 0x1C4EB8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C4EB0u, 0x1C4EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EB8u;
label_1c4eb8:
    // 0x1c4eb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c4eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c4ebc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4ebcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4ec0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c4ec4: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1c4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1c4ec8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4ecc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4eccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c4ed0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1C4ED0u;
    {
        const bool branch_taken_0x1c4ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4ed0) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4ED8u;
label_1c4ed8:
    // 0x1c4ed8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4ed8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4edc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4ee0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4ee4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4ee8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c4ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c4eec: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C4EECu;
    SET_GPR_U32(ctx, 31, 0x1C4EF4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C4EECu, 0x1C4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EF4u;
label_1c4ef4:
    // 0x1c4ef4: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x1c4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1c4ef8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4ef8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4efc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c4f00: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c4f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c4f04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c4f08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c4f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c4f0c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c4f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c4f10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4f14: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x1c4f14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x1c4f18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c4f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4f1c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4f1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4f20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c4f24: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1c4f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1c4f28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4f2c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c4f30: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1C4F30u;
    {
        const bool branch_taken_0x1c4f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f30) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4F38u;
label_1c4f38:
    // 0x1c4f38: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C4F38u;
    {
        const bool branch_taken_0x1c4f38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f38) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4F40u;
    // 0x1c4f40: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4f40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4f44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4f48: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c4f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c4f4c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c4f50: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1c4f54: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c4f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4f58: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c4f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c4f5c: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1c4f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1c4f60: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c4f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c4f64: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c4f64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c4f68: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4f68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4f6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4f70: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c4f74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4f78: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c4f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c4f7c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c4f7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c4f80: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c4f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c4f84: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C4F84u;
    SET_GPR_U32(ctx, 31, 0x1C4F8Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C4F84u, 0x1C4F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F8Cu;
label_1c4f8c:
    // 0x1c4f8c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4f8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4f90: 0xc0713f0  jal         func_1C4FC0
    ctx->pc = 0x1C4F90u;
    SET_GPR_U32(ctx, 31, 0x1C4F98u);
    ctx->pc = 0x1C4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FC0u, 0x1C4F90u, 0x1C4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F98u;
label_1c4f98:
    // 0x1c4f98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4F98u;
    {
        const bool branch_taken_0x1c4f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f98) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4FA0u;
label_1c4fa0:
    // 0x1c4fa0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4fa0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4fa4: 0xc0713f0  jal         func_1C4FC0
    ctx->pc = 0x1C4FA4u;
    SET_GPR_U32(ctx, 31, 0x1C4FACu);
    ctx->pc = 0x1C4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FC0u, 0x1C4FA4u, 0x1C4FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FACu;
label_1c4fac:
    // 0x1c4fac: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c4facu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4fb4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c4fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c4fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4FC0u;
}
