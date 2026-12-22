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

// Function: sub_00219D30
// Address: 0x219d30 - 0x219e40
void sub_00219D30_0x219d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219D30_0x219d30");
#endif

    switch (ctx->pc) {
        case 0x219d54u: goto label_219d54;
        case 0x219d80u: goto label_219d80;
        case 0x219dacu: goto label_219dac;
        case 0x219dd8u: goto label_219dd8;
        case 0x219e04u: goto label_219e04;
        default: break;
    }

    ctx->pc = 0x219d30u;

    // 0x219d30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219d34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x219d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x219d38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219d3c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x219d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x219d40: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x219d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x219d44: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x219d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x219d48: 0xa7a70048  sh          $a3, 0x48($sp)
    ctx->pc = 0x219d48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 7));
    // 0x219d4c: 0xc086a58  jal         func_21A960
    ctx->pc = 0x219D4Cu;
    SET_GPR_U32(ctx, 31, 0x219D54u);
    ctx->pc = 0x21A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A960u, 0x219D4Cu, 0x219D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D54u;
label_219d54:
    // 0x219d54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x219d54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219d58: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x219d58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219d5c: 0x304a00ff  andi        $t2, $v0, 0xFF
    ctx->pc = 0x219d5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219d60: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x219d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x219d64: 0x27a50026  addiu       $a1, $sp, 0x26
    ctx->pc = 0x219d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    // 0x219d68: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x219d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x219d6c: 0x27a7002a  addiu       $a3, $sp, 0x2A
    ctx->pc = 0x219d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x219d70: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x219d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x219d74: 0x27a9002e  addiu       $t1, $sp, 0x2E
    ctx->pc = 0x219d74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x219d78: 0xc086a88  jal         func_21AA20
    ctx->pc = 0x219D78u;
    SET_GPR_U32(ctx, 31, 0x219D80u);
    ctx->pc = 0x21AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AA20u, 0x219D78u, 0x219D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D80u;
label_219d80:
    // 0x219d80: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x219d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219d84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x219d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219d88: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x219D88u;
    {
        const bool branch_taken_0x219d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219d88) {
            ctx->pc = 0x219E04u;
            goto label_219e04;
        }
    }
    ctx->pc = 0x219D90u;
    // 0x219d90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219d94: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x219D94u;
    {
        const bool branch_taken_0x219d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219d94) {
            ctx->pc = 0x219DD8u;
            goto label_219dd8;
        }
    }
    ctx->pc = 0x219D9Cu;
    // 0x219d9c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219D9Cu;
    {
        const bool branch_taken_0x219d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x219d9c) {
            ctx->pc = 0x219DACu;
            goto label_219dac;
        }
    }
    ctx->pc = 0x219DA4u;
    // 0x219da4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x219DA4u;
    {
        const bool branch_taken_0x219da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219da4) {
            ctx->pc = 0x219E20u;
            goto label_219e20;
        }
    }
    ctx->pc = 0x219DACu;
label_219dac:
    // 0x219dac: 0x97a40024  lhu         $a0, 0x24($sp)
    ctx->pc = 0x219dacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x219db0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x219db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219db4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219db4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219db8: 0x97a40026  lhu         $a0, 0x26($sp)
    ctx->pc = 0x219db8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x219dbc: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x219dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x219dc0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219dc4: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x219dc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x219dc8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219dcc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219dccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219dd0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x219DD0u;
    {
        const bool branch_taken_0x219dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219dd0) {
            ctx->pc = 0x219E20u;
            goto label_219e20;
        }
    }
    ctx->pc = 0x219DD8u;
label_219dd8:
    // 0x219dd8: 0x97a4002a  lhu         $a0, 0x2A($sp)
    ctx->pc = 0x219dd8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x219ddc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x219ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219de0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219de0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219de4: 0x97a4002c  lhu         $a0, 0x2C($sp)
    ctx->pc = 0x219de4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x219de8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x219de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x219dec: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219decu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219df0: 0x97a4002e  lhu         $a0, 0x2E($sp)
    ctx->pc = 0x219df0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x219df4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219df8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219df8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219dfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x219DFCu;
    {
        const bool branch_taken_0x219dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219dfc) {
            ctx->pc = 0x219E20u;
            goto label_219e20;
        }
    }
    ctx->pc = 0x219E04u;
label_219e04:
    // 0x219e04: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x219e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219e08: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x219e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219e0c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x219e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219e10: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x219e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x219e14: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x219e14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x219e18: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219e1c: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x219e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_219e20:
    // 0x219e20: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x219e20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219e24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219e28: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x219e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x219e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x219E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219E34u;
    // 0x219e34: 0x0  nop
    ctx->pc = 0x219e34u;
    // NOP
    // 0x219e38: 0x0  nop
    ctx->pc = 0x219e38u;
    // NOP
    // 0x219e3c: 0x0  nop
    ctx->pc = 0x219e3cu;
    // NOP
    ctx->pc = 0x219e40u;
}
