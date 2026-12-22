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

// Function: sub_00178D20
// Address: 0x178d20 - 0x179a50
void sub_00178D20_0x178d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178D20_0x178d20");
#endif

    switch (ctx->pc) {
        case 0x178d58u: goto label_178d58;
        case 0x178d68u: goto label_178d68;
        case 0x178d90u: goto label_178d90;
        case 0x178dd0u: goto label_178dd0;
        case 0x178de0u: goto label_178de0;
        case 0x178e0cu: goto label_178e0c;
        case 0x178e4cu: goto label_178e4c;
        case 0x178e60u: goto label_178e60;
        case 0x178e8cu: goto label_178e8c;
        case 0x178eccu: goto label_178ecc;
        case 0x178edcu: goto label_178edc;
        case 0x178f08u: goto label_178f08;
        case 0x178f48u: goto label_178f48;
        case 0x178f60u: goto label_178f60;
        case 0x178f8cu: goto label_178f8c;
        case 0x178fd0u: goto label_178fd0;
        case 0x178fe4u: goto label_178fe4;
        case 0x179010u: goto label_179010;
        case 0x17904cu: goto label_17904c;
        case 0x179060u: goto label_179060;
        case 0x1790a0u: goto label_1790a0;
        case 0x1790b0u: goto label_1790b0;
        case 0x1790ecu: goto label_1790ec;
        case 0x1790fcu: goto label_1790fc;
        case 0x179124u: goto label_179124;
        case 0x179148u: goto label_179148;
        case 0x179184u: goto label_179184;
        case 0x1791a8u: goto label_1791a8;
        case 0x1791e4u: goto label_1791e4;
        case 0x179208u: goto label_179208;
        case 0x179244u: goto label_179244;
        case 0x17926cu: goto label_17926c;
        case 0x1792a8u: goto label_1792a8;
        case 0x1792d4u: goto label_1792d4;
        case 0x179314u: goto label_179314;
        case 0x17933cu: goto label_17933c;
        case 0x179380u: goto label_179380;
        case 0x1793a8u: goto label_1793a8;
        case 0x1793e8u: goto label_1793e8;
        case 0x179410u: goto label_179410;
        case 0x179450u: goto label_179450;
        case 0x179478u: goto label_179478;
        case 0x1794b8u: goto label_1794b8;
        case 0x1794e0u: goto label_1794e0;
        case 0x179520u: goto label_179520;
        case 0x179544u: goto label_179544;
        case 0x179584u: goto label_179584;
        case 0x1795a8u: goto label_1795a8;
        case 0x1795e4u: goto label_1795e4;
        case 0x179608u: goto label_179608;
        case 0x179644u: goto label_179644;
        case 0x179668u: goto label_179668;
        case 0x1796a4u: goto label_1796a4;
        case 0x1796c8u: goto label_1796c8;
        case 0x179704u: goto label_179704;
        case 0x17972cu: goto label_17972c;
        case 0x17975cu: goto label_17975c;
        case 0x17978cu: goto label_17978c;
        case 0x1797bcu: goto label_1797bc;
        case 0x1797f0u: goto label_1797f0;
        case 0x179820u: goto label_179820;
        case 0x179850u: goto label_179850;
        case 0x179884u: goto label_179884;
        case 0x1798bcu: goto label_1798bc;
        case 0x1798f0u: goto label_1798f0;
        case 0x179920u: goto label_179920;
        case 0x179950u: goto label_179950;
        case 0x179984u: goto label_179984;
        case 0x1799b8u: goto label_1799b8;
        case 0x1799e8u: goto label_1799e8;
        case 0x179a1cu: goto label_179a1c;
        default: break;
    }

    ctx->pc = 0x178d20u;

    // 0x178d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x178d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x178d24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x178d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x178d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178d2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178d30: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x178d30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x178d34: 0x97b10038  lhu         $s1, 0x38($sp)
    ctx->pc = 0x178d34u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178d38: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x178d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x178d3c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x178d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x178d40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x178d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178d44: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x178D44u;
    {
        const bool branch_taken_0x178d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x178d44) {
            ctx->pc = 0x178DACu;
            goto label_178dac;
        }
    }
    ctx->pc = 0x178D4Cu;
    // 0x178d4c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x178d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x178d50: 0xc0525d8  jal         func_149760
    ctx->pc = 0x178D50u;
    SET_GPR_U32(ctx, 31, 0x178D58u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x178D50u, 0x178D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178D58u;
label_178d58:
    // 0x178d58: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178d58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178d5c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x178d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x178d60: 0xc050610  jal         func_141840
    ctx->pc = 0x178D60u;
    SET_GPR_U32(ctx, 31, 0x178D68u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178D60u, 0x178D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178D68u;
label_178d68:
    // 0x178d68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178d6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x178d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x178d70: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x178d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x178d74: 0x24a4d9c0  addiu       $a0, $a1, -0x2640
    ctx->pc = 0x178d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957504));
    // 0x178d78: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x178d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x178d7c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x178d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x178d80: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x178d80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178d84: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x178d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x178d88: 0xc050610  jal         func_141840
    ctx->pc = 0x178D88u;
    SET_GPR_U32(ctx, 31, 0x178D90u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178D88u, 0x178D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178D90u;
label_178d90:
    // 0x178d90: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178d90u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178d94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178d94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178d98: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x178d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x178d9c: 0x3c100081  lui         $s0, 0x81
    ctx->pc = 0x178d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)129 << 16));
    // 0x178da0: 0x2604d9c0  addiu       $a0, $s0, -0x2640
    ctx->pc = 0x178da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957504));
    // 0x178da4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x178da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x178da8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x178da8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_178dac:
    // 0x178dac: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x178dacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178db0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x178db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x178db4: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x178db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x178db8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x178db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178dbc: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x178DBCu;
    {
        const bool branch_taken_0x178dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x178dbc) {
            ctx->pc = 0x178E28u;
            goto label_178e28;
        }
    }
    ctx->pc = 0x178DC4u;
    // 0x178dc4: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x178dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x178dc8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x178DC8u;
    SET_GPR_U32(ctx, 31, 0x178DD0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x178DC8u, 0x178DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178DD0u;
label_178dd0:
    // 0x178dd0: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178dd4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x178dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178dd8: 0xc050610  jal         func_141840
    ctx->pc = 0x178DD8u;
    SET_GPR_U32(ctx, 31, 0x178DE0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178DD8u, 0x178DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178DE0u;
label_178de0:
    // 0x178de0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178de0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178de4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x178de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178de8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x178de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178dec: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x178decu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x178df0: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x178df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x178df4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x178df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x178df8: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x178df8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x178dfc: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x178dfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178e00: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x178e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x178e04: 0xc050610  jal         func_141840
    ctx->pc = 0x178E04u;
    SET_GPR_U32(ctx, 31, 0x178E0Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178E04u, 0x178E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178E0Cu;
label_178e0c:
    // 0x178e0c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x178e0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178e10: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x178e10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178e14: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x178e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x178e18: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x178e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x178e1c: 0x2465d9c0  addiu       $a1, $v1, -0x2640
    ctx->pc = 0x178e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x178e20: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x178e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x178e24: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x178e24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_178e28:
    // 0x178e28: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x178e28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178e2c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x178e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x178e30: 0x30440004  andi        $a0, $v0, 0x4
    ctx->pc = 0x178e30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x178e34: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x178e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x178e38: 0x1485001b  bne         $a0, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x178E38u;
    {
        const bool branch_taken_0x178e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x178e38) {
            ctx->pc = 0x178EA8u;
            goto label_178ea8;
        }
    }
    ctx->pc = 0x178E40u;
    // 0x178e40: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x178e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x178e44: 0xc0525d8  jal         func_149760
    ctx->pc = 0x178E44u;
    SET_GPR_U32(ctx, 31, 0x178E4Cu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x178E44u, 0x178E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178E4Cu;
label_178e4c:
    // 0x178e4c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178e4cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178e50: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178e54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x178e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178e58: 0xc050610  jal         func_141840
    ctx->pc = 0x178E58u;
    SET_GPR_U32(ctx, 31, 0x178E60u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178E58u, 0x178E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178E60u;
label_178e60:
    // 0x178e60: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178e60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178e64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178e68: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x178e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x178e6c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x178e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x178e70: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x178e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x178e74: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x178e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x178e78: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x178e78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x178e7c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178e80: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x178e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x178e84: 0xc050610  jal         func_141840
    ctx->pc = 0x178E84u;
    SET_GPR_U32(ctx, 31, 0x178E8Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178E84u, 0x178E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178E8Cu;
label_178e8c:
    // 0x178e8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x178e8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178e90: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x178e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x178e94: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x178e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178e98: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x178e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x178e9c: 0x2443d9c0  addiu       $v1, $v0, -0x2640
    ctx->pc = 0x178e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x178ea0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x178ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178ea4: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x178ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_178ea8:
    // 0x178ea8: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x178ea8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178eac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x178eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x178eb0: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x178eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x178eb4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x178eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x178eb8: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x178EB8u;
    {
        const bool branch_taken_0x178eb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x178eb8) {
            ctx->pc = 0x178F24u;
            goto label_178f24;
        }
    }
    ctx->pc = 0x178EC0u;
    // 0x178ec0: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x178ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x178ec4: 0xc0525d8  jal         func_149760
    ctx->pc = 0x178EC4u;
    SET_GPR_U32(ctx, 31, 0x178ECCu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x178EC4u, 0x178ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178ECCu;
label_178ecc:
    // 0x178ecc: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178ed0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x178ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x178ed4: 0xc050610  jal         func_141840
    ctx->pc = 0x178ED4u;
    SET_GPR_U32(ctx, 31, 0x178EDCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178ED4u, 0x178EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178EDCu;
label_178edc:
    // 0x178edc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x178edcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178ee0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x178ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x178ee4: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x178ee4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178ee8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x178ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x178eec: 0x2484d9c0  addiu       $a0, $a0, -0x2640
    ctx->pc = 0x178eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x178ef0: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x178ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x178ef4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x178ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x178ef8: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178efc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x178efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x178f00: 0xc050610  jal         func_141840
    ctx->pc = 0x178F00u;
    SET_GPR_U32(ctx, 31, 0x178F08u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178F00u, 0x178F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F08u;
label_178f08:
    // 0x178f08: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178f08u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178f0c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x178f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178f10: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x178f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x178f14: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x178f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x178f18: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x178f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x178f1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x178f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178f20: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x178f20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_178f24:
    // 0x178f24: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x178f24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178f28: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x178f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x178f2c: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x178f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x178f30: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x178f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x178f34: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x178F34u;
    {
        const bool branch_taken_0x178f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x178f34) {
            ctx->pc = 0x178FA8u;
            goto label_178fa8;
        }
    }
    ctx->pc = 0x178F3Cu;
    // 0x178f3c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x178f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x178f40: 0xc0525d8  jal         func_149760
    ctx->pc = 0x178F40u;
    SET_GPR_U32(ctx, 31, 0x178F48u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x178F40u, 0x178F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F48u;
label_178f48:
    // 0x178f48: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178f48u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178f4c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178f50: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x178f50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x178f54: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x178f54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x178f58: 0xc050610  jal         func_141840
    ctx->pc = 0x178F58u;
    SET_GPR_U32(ctx, 31, 0x178F60u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178F58u, 0x178F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F60u;
label_178f60:
    // 0x178f60: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x178f60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178f64: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x178f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x178f68: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x178f68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178f6c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x178f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x178f70: 0x2443d9c0  addiu       $v1, $v0, -0x2640
    ctx->pc = 0x178f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x178f74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178f78: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x178f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x178f7c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178f80: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x178f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x178f84: 0xc050610  jal         func_141840
    ctx->pc = 0x178F84u;
    SET_GPR_U32(ctx, 31, 0x178F8Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178F84u, 0x178F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F8Cu;
label_178f8c:
    // 0x178f8c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178f8cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178f90: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178f94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x178f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x178f98: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x178f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x178f9c: 0x2482d9c0  addiu       $v0, $a0, -0x2640
    ctx->pc = 0x178f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x178fa0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x178fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178fa4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x178fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_178fa8:
    // 0x178fa8: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x178fa8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178fac: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x178facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x178fb0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x178fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x178fb4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x178fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x178fb8: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x178FB8u;
    {
        const bool branch_taken_0x178fb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x178fb8) {
            ctx->pc = 0x179028u;
            goto label_179028;
        }
    }
    ctx->pc = 0x178FC0u;
    // 0x178fc0: 0x24110041  addiu       $s1, $zero, 0x41
    ctx->pc = 0x178fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x178fc4: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x178fc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x178fc8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x178FC8u;
    SET_GPR_U32(ctx, 31, 0x178FD0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x178FC8u, 0x178FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178FD0u;
label_178fd0:
    // 0x178fd0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x178fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178fd4: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x178fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178fd8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x178fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x178fdc: 0xc050610  jal         func_141840
    ctx->pc = 0x178FDCu;
    SET_GPR_U32(ctx, 31, 0x178FE4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178FDCu, 0x178FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178FE4u;
label_178fe4:
    // 0x178fe4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x178fe4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x178fe8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178fec: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x178fecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x178ff0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x178ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x178ff4: 0x2464d9c0  addiu       $a0, $v1, -0x2640
    ctx->pc = 0x178ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x178ff8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x178ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178ffc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x178ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x179000: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179004: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x179004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x179008: 0xc050610  jal         func_141840
    ctx->pc = 0x179008u;
    SET_GPR_U32(ctx, 31, 0x179010u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179008u, 0x179010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179010u;
label_179010:
    // 0x179010: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179014: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x179014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179018: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x17901c: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x17901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x179020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x179024: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x179024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_179028:
    // 0x179028: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x179028u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x17902c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x17902cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x179030: 0x32040040  andi        $a0, $s0, 0x40
    ctx->pc = 0x179030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
    // 0x179034: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x179034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x179038: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x179038u;
    {
        const bool branch_taken_0x179038 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x179038) {
            ctx->pc = 0x17907Cu;
            goto label_17907c;
        }
    }
    ctx->pc = 0x179040u;
    // 0x179040: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x179040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x179044: 0xc0525d8  jal         func_149760
    ctx->pc = 0x179044u;
    SET_GPR_U32(ctx, 31, 0x17904Cu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x179044u, 0x17904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17904Cu;
label_17904c:
    // 0x17904c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17904cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179050: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x179050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179054: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x179054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179058: 0xc050610  jal         func_141840
    ctx->pc = 0x179058u;
    SET_GPR_U32(ctx, 31, 0x179060u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179058u, 0x179060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179060u;
label_179060:
    // 0x179060: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179060u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179064: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x179064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x179068: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x179068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17906c: 0x3c100081  lui         $s0, 0x81
    ctx->pc = 0x17906cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)129 << 16));
    // 0x179070: 0x2604d9c0  addiu       $a0, $s0, -0x2640
    ctx->pc = 0x179070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957504));
    // 0x179074: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x179074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x179078: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x179078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_17907c:
    // 0x17907c: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x17907cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x179080: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x179080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x179084: 0x30a40080  andi        $a0, $a1, 0x80
    ctx->pc = 0x179084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x179088: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x179088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17908c: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x17908Cu;
    {
        const bool branch_taken_0x17908c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17908c) {
            ctx->pc = 0x1790C8u;
            goto label_1790c8;
        }
    }
    ctx->pc = 0x179094u;
    // 0x179094: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x179094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x179098: 0xc0525d8  jal         func_149760
    ctx->pc = 0x179098u;
    SET_GPR_U32(ctx, 31, 0x1790A0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x179098u, 0x1790A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790A0u;
label_1790a0:
    // 0x1790a0: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1790a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1790a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1790a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1790a8: 0xc050610  jal         func_141840
    ctx->pc = 0x1790A8u;
    SET_GPR_U32(ctx, 31, 0x1790B0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1790A8u, 0x1790B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790B0u;
label_1790b0:
    // 0x1790b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1790b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1790b4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1790b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1790b8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1790b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1790bc: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x1790bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x1790c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1790c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1790c4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1790c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1790c8:
    // 0x1790c8: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1790c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1790cc: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1790ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1790d0: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1790d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1790d4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1790d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1790d8: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1790D8u;
    {
        const bool branch_taken_0x1790d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1790d8) {
            ctx->pc = 0x17913Cu;
            goto label_17913c;
        }
    }
    ctx->pc = 0x1790E0u;
    // 0x1790e0: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x1790e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1790e4: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1790E4u;
    SET_GPR_U32(ctx, 31, 0x1790ECu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1790E4u, 0x1790ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790ECu;
label_1790ec:
    // 0x1790ec: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1790ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1790f0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1790f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1790f4: 0xc050610  jal         func_141840
    ctx->pc = 0x1790F4u;
    SET_GPR_U32(ctx, 31, 0x1790FCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1790F4u, 0x1790FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790FCu;
label_1790fc:
    // 0x1790fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1790fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179100: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x179100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x179104: 0x3c110081  lui         $s1, 0x81
    ctx->pc = 0x179104u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)129 << 16));
    // 0x179108: 0x2624d9c0  addiu       $a0, $s1, -0x2640
    ctx->pc = 0x179108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957504));
    // 0x17910c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x17910cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x179110: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x179110u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x179114: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179118: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17911c: 0xc050610  jal         func_141840
    ctx->pc = 0x17911Cu;
    SET_GPR_U32(ctx, 31, 0x179124u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17911Cu, 0x179124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179124u;
label_179124:
    // 0x179124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179128: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x179128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17912c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x17912cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x179130: 0x2482d9c0  addiu       $v0, $a0, -0x2640
    ctx->pc = 0x179130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x179134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179138: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x179138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17913c:
    // 0x17913c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17913cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179140: 0xc050610  jal         func_141840
    ctx->pc = 0x179140u;
    SET_GPR_U32(ctx, 31, 0x179148u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179140u, 0x179148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179148u;
label_179148:
    // 0x179148: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17914c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17914cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179150: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x179150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x179154: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x179154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x179158: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x179158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x17915c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179160: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x179160u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179164: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x179164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x179168: 0x288200c8  slti        $v0, $a0, 0xC8
    ctx->pc = 0x179168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x17916c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17916Cu;
    {
        const bool branch_taken_0x17916c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17916c) {
            ctx->pc = 0x17919Cu;
            goto label_17919c;
        }
    }
    ctx->pc = 0x179174u;
    // 0x179174: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179178: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x179178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17917c: 0xc050610  jal         func_141840
    ctx->pc = 0x17917Cu;
    SET_GPR_U32(ctx, 31, 0x179184u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17917Cu, 0x179184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179184u;
label_179184:
    // 0x179184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179188: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x179188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17918c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x17918cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x179190: 0x2482d9c0  addiu       $v0, $a0, -0x2640
    ctx->pc = 0x179190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x179194: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179198: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x179198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17919c:
    // 0x17919c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17919cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1791a0: 0xc050610  jal         func_141840
    ctx->pc = 0x1791A0u;
    SET_GPR_U32(ctx, 31, 0x1791A8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1791A0u, 0x1791A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1791A8u;
label_1791a8:
    // 0x1791a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1791a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1791ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1791acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1791b0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1791b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1791b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1791b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1791b8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1791b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1791bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1791bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1791c0: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x1791c0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1791c4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1791c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1791c8: 0x288200c8  slti        $v0, $a0, 0xC8
    ctx->pc = 0x1791c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1791cc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1791CCu;
    {
        const bool branch_taken_0x1791cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1791cc) {
            ctx->pc = 0x1791FCu;
            goto label_1791fc;
        }
    }
    ctx->pc = 0x1791D4u;
    // 0x1791d4: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1791d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1791d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1791d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1791dc: 0xc050610  jal         func_141840
    ctx->pc = 0x1791DCu;
    SET_GPR_U32(ctx, 31, 0x1791E4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1791DCu, 0x1791E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1791E4u;
label_1791e4:
    // 0x1791e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1791e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1791e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1791e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1791ec: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1791ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1791f0: 0x2482d9c0  addiu       $v0, $a0, -0x2640
    ctx->pc = 0x1791f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x1791f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1791f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1791f8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1791f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1791fc:
    // 0x1791fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1791fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179200: 0xc050610  jal         func_141840
    ctx->pc = 0x179200u;
    SET_GPR_U32(ctx, 31, 0x179208u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179200u, 0x179208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179208u;
label_179208:
    // 0x179208: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17920c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17920cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179210: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x179210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x179214: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x179214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x179218: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x179218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x17921c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179220: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x179220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179224: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179228: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x179228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x17922c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17922Cu;
    {
        const bool branch_taken_0x17922c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17922c) {
            ctx->pc = 0x17925Cu;
            goto label_17925c;
        }
    }
    ctx->pc = 0x179234u;
    // 0x179234: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x179234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179238: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x179238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17923c: 0xc050610  jal         func_141840
    ctx->pc = 0x17923Cu;
    SET_GPR_U32(ctx, 31, 0x179244u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17923Cu, 0x179244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179244u;
label_179244:
    // 0x179244: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179248: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x179248u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17924c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x17924cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x179250: 0x2450d9c0  addiu       $s0, $v0, -0x2640
    ctx->pc = 0x179250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x179254: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x179254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x179258: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x179258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
label_17925c:
    // 0x17925c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x179260: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179260u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179264: 0xc050610  jal         func_141840
    ctx->pc = 0x179264u;
    SET_GPR_U32(ctx, 31, 0x17926Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179264u, 0x17926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17926Cu;
label_17926c:
    // 0x17926c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17926cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179270: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x179270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179274: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x179274u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x179278: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17927c: 0x24719e30  addiu       $s1, $v1, -0x61D0
    ctx->pc = 0x17927cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x179280: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x179280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x179284: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x179284u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179288: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x179288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17928c: 0x288200c8  slti        $v0, $a0, 0xC8
    ctx->pc = 0x17928cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x179290: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x179290u;
    {
        const bool branch_taken_0x179290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179290) {
            ctx->pc = 0x1792C4u;
            goto label_1792c4;
        }
    }
    ctx->pc = 0x179298u;
    // 0x179298: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17929c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x17929cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1792a0: 0xc050610  jal         func_141840
    ctx->pc = 0x1792A0u;
    SET_GPR_U32(ctx, 31, 0x1792A8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1792A0u, 0x1792A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1792A8u;
label_1792a8:
    // 0x1792a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1792a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1792ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1792acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1792b0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1792b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1792b4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1792b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1792b8: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x1792b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x1792bc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1792bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1792c0: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x1792c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_1792c4:
    // 0x1792c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1792c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1792c8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1792c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1792cc: 0xc050610  jal         func_141840
    ctx->pc = 0x1792CCu;
    SET_GPR_U32(ctx, 31, 0x1792D4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1792CCu, 0x1792D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1792D4u;
label_1792d4:
    // 0x1792d4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1792d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1792d8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1792d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1792dc: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1792dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1792e0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1792e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1792e4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1792e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1792e8: 0x24a49e30  addiu       $a0, $a1, -0x61D0
    ctx->pc = 0x1792e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942256));
    // 0x1792ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1792ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1792f0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1792f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1792f4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x1792f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1792f8: 0x2a2400c8  slti        $a0, $s1, 0xC8
    ctx->pc = 0x1792f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1792fc: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1792FCu;
    {
        const bool branch_taken_0x1792fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1792fc) {
            ctx->pc = 0x179330u;
            goto label_179330;
        }
    }
    ctx->pc = 0x179304u;
    // 0x179304: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179308: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x179308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17930c: 0xc050610  jal         func_141840
    ctx->pc = 0x17930Cu;
    SET_GPR_U32(ctx, 31, 0x179314u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17930Cu, 0x179314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179314u;
label_179314:
    // 0x179314: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179314u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179318: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x179318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17931c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x17931cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179320: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x179324: 0x2464d9c0  addiu       $a0, $v1, -0x2640
    ctx->pc = 0x179324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179328: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x179328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17932c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17932cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_179330:
    // 0x179330: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x179330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179334: 0xc050610  jal         func_141840
    ctx->pc = 0x179334u;
    SET_GPR_U32(ctx, 31, 0x17933Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179334u, 0x17933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17933Cu;
label_17933c:
    // 0x17933c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17933cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179340: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x179340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x179344: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x179344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x179348: 0x38040  sll         $s0, $v1, 1
    ctx->pc = 0x179348u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17934c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17934cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x179350: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x179350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x179354: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x179354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x179358: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x179358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17935c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17935cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179360: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x179360u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x179364: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x179364u;
    {
        const bool branch_taken_0x179364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x179364) {
            ctx->pc = 0x17939Cu;
            goto label_17939c;
        }
    }
    ctx->pc = 0x17936Cu;
    // 0x17936c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x17936cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179370: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x179370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179374: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x179374u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x179378: 0xc050610  jal         func_141840
    ctx->pc = 0x179378u;
    SET_GPR_U32(ctx, 31, 0x179380u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179378u, 0x179380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179380u;
label_179380:
    // 0x179380: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179380u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179384: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179388: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x179388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17938c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x17938cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x179390: 0x2482d9c0  addiu       $v0, $a0, -0x2640
    ctx->pc = 0x179390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x179394: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x179394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179398: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x179398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_17939c:
    // 0x17939c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x17939cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1793a0: 0xc050610  jal         func_141840
    ctx->pc = 0x1793A0u;
    SET_GPR_U32(ctx, 31, 0x1793A8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1793A0u, 0x1793A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1793A8u;
label_1793a8:
    // 0x1793a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1793a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1793ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1793acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1793b0: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1793b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1793b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1793b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1793b8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1793b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1793bc: 0x24829e30  addiu       $v0, $a0, -0x61D0
    ctx->pc = 0x1793bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1793c0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1793c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1793c4: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1793c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1793c8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1793c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1793cc: 0x288300c8  slti        $v1, $a0, 0xC8
    ctx->pc = 0x1793ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1793d0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1793D0u;
    {
        const bool branch_taken_0x1793d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1793d0) {
            ctx->pc = 0x179404u;
            goto label_179404;
        }
    }
    ctx->pc = 0x1793D8u;
    // 0x1793d8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1793d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1793dc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1793dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1793e0: 0xc050610  jal         func_141840
    ctx->pc = 0x1793E0u;
    SET_GPR_U32(ctx, 31, 0x1793E8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1793E0u, 0x1793E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1793E8u;
label_1793e8:
    // 0x1793e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1793e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1793ec: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1793ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1793f0: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x1793f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1793f4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1793f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1793f8: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x1793f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x1793fc: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x1793fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x179400: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x179400u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
label_179404:
    // 0x179404: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x179404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179408: 0xc050610  jal         func_141840
    ctx->pc = 0x179408u;
    SET_GPR_U32(ctx, 31, 0x179410u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179408u, 0x179410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179410u;
label_179410:
    // 0x179410: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179410u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179414: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x179414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x179418: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x179418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17941c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17941cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x179420: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x179420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x179424: 0x24829e30  addiu       $v0, $a0, -0x61D0
    ctx->pc = 0x179424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x179428: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x179428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17942c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17942cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179430: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x179430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179434: 0x287000c8  slti        $s0, $v1, 0xC8
    ctx->pc = 0x179434u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x179438: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x179438u;
    {
        const bool branch_taken_0x179438 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x179438) {
            ctx->pc = 0x17946Cu;
            goto label_17946c;
        }
    }
    ctx->pc = 0x179440u;
    // 0x179440: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x179440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179444: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x179444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179448: 0xc050610  jal         func_141840
    ctx->pc = 0x179448u;
    SET_GPR_U32(ctx, 31, 0x179450u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179448u, 0x179450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179450u;
label_179450:
    // 0x179450: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179450u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179454: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x179454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x179458: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x179458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17945c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x17945cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x179460: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x179460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179464: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x179464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179468: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x179468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_17946c:
    // 0x17946c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x17946cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x179470: 0xc050610  jal         func_141840
    ctx->pc = 0x179470u;
    SET_GPR_U32(ctx, 31, 0x179478u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179470u, 0x179478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179478u;
label_179478:
    // 0x179478: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179478u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17947c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17947cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x179480: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x179480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x179484: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x179484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x179488: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x179488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17948c: 0x24439e30  addiu       $v1, $v0, -0x61D0
    ctx->pc = 0x17948cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x179490: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x179490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x179494: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x179494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x179498: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x179498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17949c: 0x288300c8  slti        $v1, $a0, 0xC8
    ctx->pc = 0x17949cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1794a0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1794A0u;
    {
        const bool branch_taken_0x1794a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1794a0) {
            ctx->pc = 0x1794D4u;
            goto label_1794d4;
        }
    }
    ctx->pc = 0x1794A8u;
    // 0x1794a8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1794a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1794ac: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1794acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1794b0: 0xc050610  jal         func_141840
    ctx->pc = 0x1794B0u;
    SET_GPR_U32(ctx, 31, 0x1794B8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1794B0u, 0x1794B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794B8u;
label_1794b8:
    // 0x1794b8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1794b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1794bc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1794bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1794c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1794c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1794c4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1794c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1794c8: 0x2485d9c0  addiu       $a1, $a0, -0x2640
    ctx->pc = 0x1794c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x1794cc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1794ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1794d0: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1794d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_1794d4:
    // 0x1794d4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1794d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1794d8: 0xc050610  jal         func_141840
    ctx->pc = 0x1794D8u;
    SET_GPR_U32(ctx, 31, 0x1794E0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1794D8u, 0x1794E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794E0u;
label_1794e0:
    // 0x1794e0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1794e0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1794e4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1794e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1794e8: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x1794e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1794ec: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1794ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1794f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1794f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1794f4: 0x24649e30  addiu       $a0, $v1, -0x61D0
    ctx->pc = 0x1794f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1794f8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1794f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1794fc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1794fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179500: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x179500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x179504: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x179504u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x179508: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x179508u;
    {
        const bool branch_taken_0x179508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x179508) {
            ctx->pc = 0x179538u;
            goto label_179538;
        }
    }
    ctx->pc = 0x179510u;
    // 0x179510: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179514: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x179514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x179518: 0xc050610  jal         func_141840
    ctx->pc = 0x179518u;
    SET_GPR_U32(ctx, 31, 0x179520u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179518u, 0x179520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179520u;
label_179520:
    // 0x179520: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x179520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179524: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x179524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x179528: 0x3c110081  lui         $s1, 0x81
    ctx->pc = 0x179528u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)129 << 16));
    // 0x17952c: 0x2624d9c0  addiu       $a0, $s1, -0x2640
    ctx->pc = 0x17952cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957504));
    // 0x179530: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x179530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x179534: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x179534u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_179538:
    // 0x179538: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x179538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17953c: 0xc050610  jal         func_141840
    ctx->pc = 0x17953Cu;
    SET_GPR_U32(ctx, 31, 0x179544u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17953Cu, 0x179544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179544u;
label_179544:
    // 0x179544: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179544u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179548: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x179548u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17954c: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x17954cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x179550: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x179550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x179554: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179558: 0x24659e30  addiu       $a1, $v1, -0x61D0
    ctx->pc = 0x179558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x17955c: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x17955cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x179560: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x179560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179564: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x179564u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x179568: 0x288200c8  slti        $v0, $a0, 0xC8
    ctx->pc = 0x179568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x17956c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17956Cu;
    {
        const bool branch_taken_0x17956c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17956c) {
            ctx->pc = 0x17959Cu;
            goto label_17959c;
        }
    }
    ctx->pc = 0x179574u;
    // 0x179574: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179578: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x179578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17957c: 0xc050610  jal         func_141840
    ctx->pc = 0x17957Cu;
    SET_GPR_U32(ctx, 31, 0x179584u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17957Cu, 0x179584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179584u;
label_179584:
    // 0x179584: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179588: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x179588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17958c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x17958cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x179590: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x179590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x179594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179598: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x179598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17959c:
    // 0x17959c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x17959cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1795a0: 0xc050610  jal         func_141840
    ctx->pc = 0x1795A0u;
    SET_GPR_U32(ctx, 31, 0x1795A8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1795A0u, 0x1795A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795A8u;
label_1795a8:
    // 0x1795a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1795a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1795ac: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1795acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1795b0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1795b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1795b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1795b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1795b8: 0x24509e30  addiu       $s0, $v0, -0x61D0
    ctx->pc = 0x1795b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1795bc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1795bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1795c0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1795c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1795c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1795c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1795c8: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x1795c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1795cc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1795CCu;
    {
        const bool branch_taken_0x1795cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1795cc) {
            ctx->pc = 0x1795FCu;
            goto label_1795fc;
        }
    }
    ctx->pc = 0x1795D4u;
    // 0x1795d4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1795d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1795d8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1795d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1795dc: 0xc050610  jal         func_141840
    ctx->pc = 0x1795DCu;
    SET_GPR_U32(ctx, 31, 0x1795E4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1795DCu, 0x1795E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795E4u;
label_1795e4:
    // 0x1795e4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1795e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1795e8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1795e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1795ec: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1795ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1795f0: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x1795f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x1795f4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1795f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1795f8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1795f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_1795fc:
    // 0x1795fc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1795fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x179600: 0xc050610  jal         func_141840
    ctx->pc = 0x179600u;
    SET_GPR_U32(ctx, 31, 0x179608u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179600u, 0x179608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179608u;
label_179608:
    // 0x179608: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17960c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x17960cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x179610: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x179610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x179614: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179618: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x179618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x17961c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x17961cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179620: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x179620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179624: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179628: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x179628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x17962c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17962Cu;
    {
        const bool branch_taken_0x17962c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17962c) {
            ctx->pc = 0x17965Cu;
            goto label_17965c;
        }
    }
    ctx->pc = 0x179634u;
    // 0x179634: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x179634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179638: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x179638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x17963c: 0xc050610  jal         func_141840
    ctx->pc = 0x17963Cu;
    SET_GPR_U32(ctx, 31, 0x179644u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17963Cu, 0x179644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179644u;
label_179644:
    // 0x179644: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x179644u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179648: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179648u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17964c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x17964cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x179650: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x179650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x179654: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x179654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x179658: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x179658u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_17965c:
    // 0x17965c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x17965cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x179660: 0xc050610  jal         func_141840
    ctx->pc = 0x179660u;
    SET_GPR_U32(ctx, 31, 0x179668u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179660u, 0x179668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179668u;
label_179668:
    // 0x179668: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17966c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x17966cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x179670: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x179670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x179674: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179678: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x179678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x17967c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x17967cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179680: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x179680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179684: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x179684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179688: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x179688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x17968c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17968Cu;
    {
        const bool branch_taken_0x17968c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17968c) {
            ctx->pc = 0x1796BCu;
            goto label_1796bc;
        }
    }
    ctx->pc = 0x179694u;
    // 0x179694: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x179694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179698: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x179698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17969c: 0xc050610  jal         func_141840
    ctx->pc = 0x17969Cu;
    SET_GPR_U32(ctx, 31, 0x1796A4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17969Cu, 0x1796A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1796A4u;
label_1796a4:
    // 0x1796a4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1796a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1796a8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1796a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1796ac: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1796acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1796b0: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x1796b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x1796b4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1796b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1796b8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1796b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_1796bc:
    // 0x1796bc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1796bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1796c0: 0xc050610  jal         func_141840
    ctx->pc = 0x1796C0u;
    SET_GPR_U32(ctx, 31, 0x1796C8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1796C0u, 0x1796C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1796C8u;
label_1796c8:
    // 0x1796c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1796c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1796cc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1796ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1796d0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1796d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1796d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1796d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1796d8: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1796d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1796dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1796dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1796e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1796e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1796e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1796e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1796e8: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x1796e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1796ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1796ECu;
    {
        const bool branch_taken_0x1796ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1796ec) {
            ctx->pc = 0x17971Cu;
            goto label_17971c;
        }
    }
    ctx->pc = 0x1796F4u;
    // 0x1796f4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1796f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1796f8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1796f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1796fc: 0xc050610  jal         func_141840
    ctx->pc = 0x1796FCu;
    SET_GPR_U32(ctx, 31, 0x179704u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1796FCu, 0x179704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179704u;
label_179704:
    // 0x179704: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179708: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x179708u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17970c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x17970cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x179710: 0x2450d9c0  addiu       $s0, $v0, -0x2640
    ctx->pc = 0x179710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x179714: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x179714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x179718: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x179718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
label_17971c:
    // 0x17971c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17971cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179720: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179720u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179724: 0xc050610  jal         func_141840
    ctx->pc = 0x179724u;
    SET_GPR_U32(ctx, 31, 0x17972Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179724u, 0x17972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17972Cu;
label_17972c:
    // 0x17972c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17972cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179730: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x179730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179734: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x179734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x179738: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x179738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x17973c: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x17973cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x179740: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x179740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x179744: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179748: 0x148300ba  bne         $a0, $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x179748u;
    {
        const bool branch_taken_0x179748 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x179748) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179750u;
    // 0x179750: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x179750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179754: 0xc050610  jal         func_141840
    ctx->pc = 0x179754u;
    SET_GPR_U32(ctx, 31, 0x17975Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179754u, 0x17975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17975Cu;
label_17975c:
    // 0x17975c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17975cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179760: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x179764: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x179768: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x179768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x17976c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17976cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x179770: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x179770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x179774: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179778: 0x148300ae  bne         $a0, $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x179778u;
    {
        const bool branch_taken_0x179778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x179778) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179780u;
    // 0x179780: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x179780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179784: 0xc050610  jal         func_141840
    ctx->pc = 0x179784u;
    SET_GPR_U32(ctx, 31, 0x17978Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179784u, 0x17978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17978Cu;
label_17978c:
    // 0x17978c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17978cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179790: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x179794: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x179798: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x179798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x17979c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17979cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1797a0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1797a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1797a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1797a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1797a8: 0x148300a2  bne         $a0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1797A8u;
    {
        const bool branch_taken_0x1797a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1797a8) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x1797B0u;
    // 0x1797b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1797b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1797b4: 0xc050610  jal         func_141840
    ctx->pc = 0x1797B4u;
    SET_GPR_U32(ctx, 31, 0x1797BCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1797B4u, 0x1797BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1797BCu;
label_1797bc:
    // 0x1797bc: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1797bcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1797c0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1797c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1797c4: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x1797c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1797c8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1797c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1797cc: 0x2484d9c0  addiu       $a0, $a0, -0x2640
    ctx->pc = 0x1797ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x1797d0: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1797d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1797d4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1797d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1797d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1797d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1797dc: 0x14a30095  bne         $a1, $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x1797DCu;
    {
        const bool branch_taken_0x1797dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1797dc) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x1797E4u;
    // 0x1797e4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1797e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1797e8: 0xc050610  jal         func_141840
    ctx->pc = 0x1797E8u;
    SET_GPR_U32(ctx, 31, 0x1797F0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1797E8u, 0x1797F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1797F0u;
label_1797f0:
    // 0x1797f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1797f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1797f4: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x1797f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1797f8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1797f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1797fc: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x1797fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x179800: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x179800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x179804: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x179804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179808: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17980c: 0x14830089  bne         $a0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x17980Cu;
    {
        const bool branch_taken_0x17980c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17980c) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179814u;
    // 0x179814: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x179814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179818: 0xc050610  jal         func_141840
    ctx->pc = 0x179818u;
    SET_GPR_U32(ctx, 31, 0x179820u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179818u, 0x179820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179820u;
label_179820:
    // 0x179820: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179824: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179828: 0x3c110081  lui         $s1, 0x81
    ctx->pc = 0x179828u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)129 << 16));
    // 0x17982c: 0x2630d9c0  addiu       $s0, $s1, -0x2640
    ctx->pc = 0x17982cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957504));
    // 0x179830: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x179830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x179834: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x179834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179838: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17983c: 0x1483007d  bne         $a0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x17983Cu;
    {
        const bool branch_taken_0x17983c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17983c) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179844u;
    // 0x179844: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x179844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x179848: 0xc050610  jal         func_141840
    ctx->pc = 0x179848u;
    SET_GPR_U32(ctx, 31, 0x179850u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179848u, 0x179850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179850u;
label_179850:
    // 0x179850: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179854: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x179854u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179858: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x17985c: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x17985cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179860: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x179860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x179864: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x179864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179868: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x179868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17986c: 0x14640071  bne         $v1, $a0, . + 4 + (0x71 << 2)
    ctx->pc = 0x17986Cu;
    {
        const bool branch_taken_0x17986c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x17986c) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179874u;
    // 0x179874: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x179874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179878: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179878u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17987c: 0xc050610  jal         func_141840
    ctx->pc = 0x17987Cu;
    SET_GPR_U32(ctx, 31, 0x179884u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17987Cu, 0x179884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179884u;
label_179884:
    // 0x179884: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x179884u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179888: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x179888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17988c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17988cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x179890: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x179894: 0x2471d9c0  addiu       $s1, $v1, -0x2640
    ctx->pc = 0x179894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179898: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x179898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x17989c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x17989cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1798a0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1798a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1798a4: 0x14830063  bne         $a0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1798A4u;
    {
        const bool branch_taken_0x1798a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1798a4) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x1798ACu;
    // 0x1798ac: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x1798acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1798b0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1798b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1798b4: 0xc050610  jal         func_141840
    ctx->pc = 0x1798B4u;
    SET_GPR_U32(ctx, 31, 0x1798BCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1798B4u, 0x1798BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1798BCu;
label_1798bc:
    // 0x1798bc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1798bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1798c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1798c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1798c4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1798c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1798c8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1798c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1798cc: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x1798ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x1798d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1798d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1798d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1798d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1798d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1798d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1798dc: 0x14830055  bne         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1798DCu;
    {
        const bool branch_taken_0x1798dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1798dc) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x1798E4u;
    // 0x1798e4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1798e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1798e8: 0xc050610  jal         func_141840
    ctx->pc = 0x1798E8u;
    SET_GPR_U32(ctx, 31, 0x1798F0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1798E8u, 0x1798F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1798F0u;
label_1798f0:
    // 0x1798f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1798f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1798f4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1798f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1798f8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1798f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1798fc: 0x2470d9c0  addiu       $s0, $v1, -0x2640
    ctx->pc = 0x1798fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179900: 0x2048821  addu        $s1, $s0, $a0
    ctx->pc = 0x179900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x179904: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x179904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x179908: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17990c: 0x14830049  bne         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x17990Cu;
    {
        const bool branch_taken_0x17990c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17990c) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179914u;
    // 0x179914: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x179914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x179918: 0xc050610  jal         func_141840
    ctx->pc = 0x179918u;
    SET_GPR_U32(ctx, 31, 0x179920u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179918u, 0x179920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179920u;
label_179920:
    // 0x179920: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179924: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179928: 0x3c100081  lui         $s0, 0x81
    ctx->pc = 0x179928u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)129 << 16));
    // 0x17992c: 0x2604d9c0  addiu       $a0, $s0, -0x2640
    ctx->pc = 0x17992cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957504));
    // 0x179930: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x179930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x179934: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x179934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179938: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17993c: 0x1483003d  bne         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x17993Cu;
    {
        const bool branch_taken_0x17993c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17993c) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179944u;
    // 0x179944: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179948: 0xc050610  jal         func_141840
    ctx->pc = 0x179948u;
    SET_GPR_U32(ctx, 31, 0x179950u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179948u, 0x179950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179950u;
label_179950:
    // 0x179950: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179954: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x179954u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179958: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x179958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x17995c: 0x2464d9c0  addiu       $a0, $v1, -0x2640
    ctx->pc = 0x17995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x179960: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x179960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x179964: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x179964u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179968: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x179968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17996c: 0x16240031  bne         $s1, $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x17996Cu;
    {
        const bool branch_taken_0x17996c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x17996c) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179974u;
    // 0x179974: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x179974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x179978: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x179978u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17997c: 0xc050610  jal         func_141840
    ctx->pc = 0x17997Cu;
    SET_GPR_U32(ctx, 31, 0x179984u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17997Cu, 0x179984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179984u;
label_179984:
    // 0x179984: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179984u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179988: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x179988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17998c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x17998cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179990: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x179990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x179994: 0x24a3d9c0  addiu       $v1, $a1, -0x2640
    ctx->pc = 0x179994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957504));
    // 0x179998: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x179998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17999c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17999cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1799a0: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1799a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1799a4: 0x14700023  bne         $v1, $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1799A4u;
    {
        const bool branch_taken_0x1799a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1799a4) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x1799ACu;
    // 0x1799ac: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1799acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1799b0: 0xc050610  jal         func_141840
    ctx->pc = 0x1799B0u;
    SET_GPR_U32(ctx, 31, 0x1799B8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1799B0u, 0x1799B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1799B8u;
label_1799b8:
    // 0x1799b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1799b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1799bc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1799bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1799c0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1799c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1799c4: 0x2463d9c0  addiu       $v1, $v1, -0x2640
    ctx->pc = 0x1799c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957504));
    // 0x1799c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1799c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1799cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1799ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1799d0: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1799d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1799d4: 0x14700017  bne         $v1, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1799D4u;
    {
        const bool branch_taken_0x1799d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1799d4) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x1799DCu;
    // 0x1799dc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1799dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1799e0: 0xc050610  jal         func_141840
    ctx->pc = 0x1799E0u;
    SET_GPR_U32(ctx, 31, 0x1799E8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1799E0u, 0x1799E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1799E8u;
label_1799e8:
    // 0x1799e8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1799e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1799ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1799ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1799f0: 0x3c110081  lui         $s1, 0x81
    ctx->pc = 0x1799f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)129 << 16));
    // 0x1799f4: 0x2624d9c0  addiu       $a0, $s1, -0x2640
    ctx->pc = 0x1799f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957504));
    // 0x1799f8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1799f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1799fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1799fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179a00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179a04: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x179A04u;
    {
        const bool branch_taken_0x179a04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x179a04) {
            ctx->pc = 0x179A34u;
            goto label_179a34;
        }
    }
    ctx->pc = 0x179A0Cu;
    // 0x179a0c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x179a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179a10: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x179a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x179a14: 0xc050610  jal         func_141840
    ctx->pc = 0x179A14u;
    SET_GPR_U32(ctx, 31, 0x179A1Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x179A14u, 0x179A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A1Cu;
label_179a1c:
    // 0x179a1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x179a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x179a20: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x179a20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179a24: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x179a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x179a28: 0x2483d9c0  addiu       $v1, $a0, -0x2640
    ctx->pc = 0x179a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x179a2c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x179a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x179a30: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x179a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_179a34:
    // 0x179a34: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x179a34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179a38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179a40: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x179a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x179a44: 0x3e00008  jr          $ra
    ctx->pc = 0x179A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179A4Cu;
    // 0x179a4c: 0x0  nop
    ctx->pc = 0x179a4cu;
    // NOP
    ctx->pc = 0x179a50u;
}
