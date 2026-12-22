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

// Function: sub_001E8D70
// Address: 0x1e8d70 - 0x1e8f80
void sub_001E8D70_0x1e8d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8D70_0x1e8d70");
#endif

    switch (ctx->pc) {
        case 0x1e8e04u: goto label_1e8e04;
        case 0x1e8e28u: goto label_1e8e28;
        case 0x1e8ee8u: goto label_1e8ee8;
        case 0x1e8ef8u: goto label_1e8ef8;
        case 0x1e8f0cu: goto label_1e8f0c;
        case 0x1e8f20u: goto label_1e8f20;
        case 0x1e8f34u: goto label_1e8f34;
        case 0x1e8f48u: goto label_1e8f48;
        case 0x1e8f5cu: goto label_1e8f5c;
        default: break;
    }

    ctx->pc = 0x1e8d70u;

    // 0x1e8d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8d74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8d78: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1e8d78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8d7c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1e8d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1e8d80: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e8d84: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e8d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e8d88: 0xaf828b14  sw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8d88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937364), GPR_U32(ctx, 2));
    // 0x1e8d8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e8d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8d90: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8d94: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e8d94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e8d98: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8d9c: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1e8d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8da0: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8da4: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1e8da4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8da8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e8da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e8dac: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e8dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e8db0: 0x2443001c  addiu       $v1, $v0, 0x1C
    ctx->pc = 0x1e8db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1e8db4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8db8: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x1e8db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x1e8dbc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e8dc0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e8dc4: 0x24430508  addiu       $v1, $v0, 0x508
    ctx->pc = 0x1e8dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1288));
    // 0x1e8dc8: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8dcc: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x1e8dccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x1e8dd0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e8dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e8dd4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e8dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e8dd8: 0x24430538  addiu       $v1, $v0, 0x538
    ctx->pc = 0x1e8dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1336));
    // 0x1e8ddc: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8de0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x1e8de0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x1e8de4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1e8de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e8de8: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8dec: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1e8decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1e8df0: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8df4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x1e8df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e8df8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e8df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e8dfc: 0xc077ab0  jal         func_1DEAC0
    ctx->pc = 0x1E8DFCu;
    SET_GPR_U32(ctx, 31, 0x1E8E04u);
    ctx->pc = 0x1DEAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEAC0u, 0x1E8DFCu, 0x1E8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E04u;
label_1e8e04:
    // 0x1e8e04: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8e08: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1e8e08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e8e0c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8e10: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1e8e10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8e14: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e8e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8e18: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x1e8e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e8e1c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e8e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e8e20: 0xc077ad4  jal         func_1DEB50
    ctx->pc = 0x1E8E20u;
    SET_GPR_U32(ctx, 31, 0x1E8E28u);
    ctx->pc = 0x1DEB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEB50u, 0x1E8E20u, 0x1E8E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E28u;
label_1e8e28:
    // 0x1e8e28: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1e8e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8e2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e8e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e8e30: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e8e34: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1E8E34u;
    {
        const bool branch_taken_0x1e8e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e34) {
            ctx->pc = 0x1E8F48u;
            goto label_1e8f48;
        }
    }
    ctx->pc = 0x1E8E3Cu;
    // 0x1e8e3c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1e8e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e8e40: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E8E40u;
    {
        const bool branch_taken_0x1e8e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e40) {
            ctx->pc = 0x1E8F48u;
            goto label_1e8f48;
        }
    }
    ctx->pc = 0x1E8E48u;
    // 0x1e8e48: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1e8e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e8e4c: 0x1083003e  beq         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E8E4Cu;
    {
        const bool branch_taken_0x1e8e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e4c) {
            ctx->pc = 0x1E8F48u;
            goto label_1e8f48;
        }
    }
    ctx->pc = 0x1E8E54u;
    // 0x1e8e54: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1e8e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1e8e58: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1E8E58u;
    {
        const bool branch_taken_0x1e8e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e58) {
            ctx->pc = 0x1E8F48u;
            goto label_1e8f48;
        }
    }
    ctx->pc = 0x1E8E60u;
    // 0x1e8e60: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e8e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8e64: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E8E64u;
    {
        const bool branch_taken_0x1e8e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e64) {
            ctx->pc = 0x1E8F48u;
            goto label_1e8f48;
        }
    }
    ctx->pc = 0x1E8E6Cu;
    // 0x1e8e6c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e8e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e8e70: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E8E70u;
    {
        const bool branch_taken_0x1e8e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e70) {
            ctx->pc = 0x1E8F48u;
            goto label_1e8f48;
        }
    }
    ctx->pc = 0x1E8E78u;
    // 0x1e8e78: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e8e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e8e7c: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E8E7Cu;
    {
        const bool branch_taken_0x1e8e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e7c) {
            ctx->pc = 0x1E8F34u;
            goto label_1e8f34;
        }
    }
    ctx->pc = 0x1E8E84u;
    // 0x1e8e84: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1e8e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e8e88: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E8E88u;
    {
        const bool branch_taken_0x1e8e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e88) {
            ctx->pc = 0x1E8F34u;
            goto label_1e8f34;
        }
    }
    ctx->pc = 0x1E8E90u;
    // 0x1e8e90: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1e8e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e8e94: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E8E94u;
    {
        const bool branch_taken_0x1e8e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8e94) {
            ctx->pc = 0x1E8F34u;
            goto label_1e8f34;
        }
    }
    ctx->pc = 0x1E8E9Cu;
    // 0x1e8e9c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1e8e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e8ea0: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E8EA0u;
    {
        const bool branch_taken_0x1e8ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8ea0) {
            ctx->pc = 0x1E8F34u;
            goto label_1e8f34;
        }
    }
    ctx->pc = 0x1E8EA8u;
    // 0x1e8ea8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1e8ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e8eac: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E8EACu;
    {
        const bool branch_taken_0x1e8eac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8eac) {
            ctx->pc = 0x1E8F34u;
            goto label_1e8f34;
        }
    }
    ctx->pc = 0x1E8EB4u;
    // 0x1e8eb4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e8eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8eb8: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E8EB8u;
    {
        const bool branch_taken_0x1e8eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8eb8) {
            ctx->pc = 0x1E8F20u;
            goto label_1e8f20;
        }
    }
    ctx->pc = 0x1E8EC0u;
    // 0x1e8ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8ec4: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E8EC4u;
    {
        const bool branch_taken_0x1e8ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8ec4) {
            ctx->pc = 0x1E8F0Cu;
            goto label_1e8f0c;
        }
    }
    ctx->pc = 0x1E8ECCu;
    // 0x1e8ecc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1e8eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1e8ed0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E8ED0u;
    {
        const bool branch_taken_0x1e8ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8ed0) {
            ctx->pc = 0x1E8EF8u;
            goto label_1e8ef8;
        }
    }
    ctx->pc = 0x1E8ED8u;
    // 0x1e8ed8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8ED8u;
    {
        const bool branch_taken_0x1e8ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ed8) {
            ctx->pc = 0x1E8EE8u;
            goto label_1e8ee8;
        }
    }
    ctx->pc = 0x1E8EE0u;
    // 0x1e8ee0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1E8EE0u;
    {
        const bool branch_taken_0x1e8ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ee0) {
            ctx->pc = 0x1E8F5Cu;
            goto label_1e8f5c;
        }
    }
    ctx->pc = 0x1E8EE8u;
label_1e8ee8:
    // 0x1e8ee8: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8eec: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1e8eecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8ef0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1E8EF0u;
    {
        const bool branch_taken_0x1e8ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ef0) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8EF8u;
label_1e8ef8:
    // 0x1e8ef8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8efc: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8f00: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1e8f00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8f04: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1E8F04u;
    {
        const bool branch_taken_0x1e8f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f04) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8F0Cu;
label_1e8f0c:
    // 0x1e8f0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e8f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8f10: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8f14: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1e8f14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8f18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E8F18u;
    {
        const bool branch_taken_0x1e8f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f18) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8F20u;
label_1e8f20:
    // 0x1e8f20: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e8f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e8f24: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8f28: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1e8f28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8f2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E8F2Cu;
    {
        const bool branch_taken_0x1e8f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f2c) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8F34u;
label_1e8f34:
    // 0x1e8f34: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e8f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8f38: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8f3c: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1e8f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8f40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E8F40u;
    {
        const bool branch_taken_0x1e8f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f40) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8F48u;
label_1e8f48:
    // 0x1e8f48: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e8f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e8f4c: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8f50: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1e8f50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8f54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8F54u;
    {
        const bool branch_taken_0x1e8f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f54) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8F5Cu;
label_1e8f5c:
    // 0x1e8f5c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e8f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e8f60: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e8f64: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1e8f64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
label_1e8f68:
    // 0x1e8f68: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8f68u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8f6c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e8f6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8f70: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8F78u;
    // 0x1e8f78: 0x0  nop
    ctx->pc = 0x1e8f78u;
    // NOP
    // 0x1e8f7c: 0x0  nop
    ctx->pc = 0x1e8f7cu;
    // NOP
    ctx->pc = 0x1e8f80u;
}
