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

// Function: sub_00183CF0
// Address: 0x183cf0 - 0x183e70
void sub_00183CF0_0x183cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183CF0_0x183cf0");
#endif

    switch (ctx->pc) {
        case 0x183d40u: goto label_183d40;
        case 0x183da4u: goto label_183da4;
        case 0x183dc8u: goto label_183dc8;
        default: break;
    }

    ctx->pc = 0x183cf0u;

    // 0x183cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x183cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x183cf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183cfc: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x183cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x183d00: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x183d00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x183d04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x183d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x183d08: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x183d08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x183d0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183d10: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x183d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x183d14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x183D18u;
    {
        const bool branch_taken_0x183d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x183d18) {
            ctx->pc = 0x183D34u;
            goto label_183d34;
        }
    }
    ctx->pc = 0x183D20u;
    // 0x183d20: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x183d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x183d24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x183d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183d2c: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x183D2Cu;
    {
        const bool branch_taken_0x183d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183d2c) {
            ctx->pc = 0x183DC8u;
            goto label_183dc8;
        }
    }
    ctx->pc = 0x183D34u;
label_183d34:
    // 0x183d34: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x183d34u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183d38: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x183D38u;
    {
        const bool branch_taken_0x183d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183d38) {
            ctx->pc = 0x183DB0u;
            goto label_183db0;
        }
    }
    ctx->pc = 0x183D40u;
label_183d40:
    // 0x183d40: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x183d40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183d44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d48: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183d4c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x183d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x183d50: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x183d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x183d54: 0x24423c60  addiu       $v0, $v0, 0x3C60
    ctx->pc = 0x183d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15456));
    // 0x183d58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183d5c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183d5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183d60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d64: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x183D64u;
    {
        const bool branch_taken_0x183d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x183d64) {
            ctx->pc = 0x183DA4u;
            goto label_183da4;
        }
    }
    ctx->pc = 0x183D6Cu;
    // 0x183d6c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x183d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x183d70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d74: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183d78: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x183d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x183d7c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x183d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x183d80: 0x24423c60  addiu       $v0, $v0, 0x3C60
    ctx->pc = 0x183d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15456));
    // 0x183d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183d88: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x183d88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x183d8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183d90: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183D90u;
    {
        const bool branch_taken_0x183d90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x183d90) {
            ctx->pc = 0x183DA4u;
            goto label_183da4;
        }
    }
    ctx->pc = 0x183D98u;
    // 0x183d98: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x183d98u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x183d9c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x183D9Cu;
    {
        const bool branch_taken_0x183d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183d9c) {
            ctx->pc = 0x183E5Cu;
            goto label_183e5c;
        }
    }
    ctx->pc = 0x183DA4u;
label_183da4:
    // 0x183da4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x183da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x183da8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x183da8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183dac: 0x0  nop
    ctx->pc = 0x183dacu;
    // NOP
label_183db0:
    // 0x183db0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183db4: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x183db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x183db8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x183DB8u;
    {
        const bool branch_taken_0x183db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183db8) {
            ctx->pc = 0x183D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183d40;
        }
    }
    ctx->pc = 0x183DC0u;
    // 0x183dc0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x183DC0u;
    {
        const bool branch_taken_0x183dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183dc0) {
            ctx->pc = 0x183E58u;
            goto label_183e58;
        }
    }
    ctx->pc = 0x183DC8u;
label_183dc8:
    // 0x183dc8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x183dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x183dcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x183dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183dd0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x183dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x183dd4: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x183DD4u;
    {
        const bool branch_taken_0x183dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183dd4) {
            ctx->pc = 0x183E58u;
            goto label_183e58;
        }
    }
    ctx->pc = 0x183DDCu;
    // 0x183ddc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x183ddcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183de0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183de4: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x183de4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x183de8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x183DE8u;
    {
        const bool branch_taken_0x183de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183de8) {
            ctx->pc = 0x183E58u;
            goto label_183e58;
        }
    }
    ctx->pc = 0x183DF0u;
    // 0x183df0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x183df0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183df4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183df8: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x183df8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x183dfc: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x183DFCu;
    {
        const bool branch_taken_0x183dfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x183dfc) {
            ctx->pc = 0x183E58u;
            goto label_183e58;
        }
    }
    ctx->pc = 0x183E04u;
    // 0x183e04: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x183e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x183e08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183e0c: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x183e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x183e10: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x183E10u;
    {
        const bool branch_taken_0x183e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183e10) {
            ctx->pc = 0x183E58u;
            goto label_183e58;
        }
    }
    ctx->pc = 0x183E18u;
    // 0x183e18: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x183e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x183e1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183e20: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x183e20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x183e24: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x183E24u;
    {
        const bool branch_taken_0x183e24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x183e24) {
            ctx->pc = 0x183E58u;
            goto label_183e58;
        }
    }
    ctx->pc = 0x183E2Cu;
    // 0x183e2c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x183e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183e30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183e34: 0x2444fff2  addiu       $a0, $v0, -0xE
    ctx->pc = 0x183e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967282));
    // 0x183e38: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x183e38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x183e3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183e40: 0x2443fff5  addiu       $v1, $v0, -0xB
    ctx->pc = 0x183e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x183e44: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x183e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183e48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183e4c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x183e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x183e50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183e54: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x183e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_183e58:
    // 0x183e58: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x183e58u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_183e5c:
    // 0x183e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183e60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183e64: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x183e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x183e68: 0x3e00008  jr          $ra
    ctx->pc = 0x183E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183E70u;
}
