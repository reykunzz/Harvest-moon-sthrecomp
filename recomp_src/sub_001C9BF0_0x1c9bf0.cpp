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

// Function: sub_001C9BF0
// Address: 0x1c9bf0 - 0x1c9e00
void sub_001C9BF0_0x1c9bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9BF0_0x1c9bf0");
#endif

    switch (ctx->pc) {
        case 0x1c9c48u: goto label_1c9c48;
        case 0x1c9d14u: goto label_1c9d14;
        case 0x1c9d1cu: goto label_1c9d1c;
        case 0x1c9d70u: goto label_1c9d70;
        case 0x1c9d98u: goto label_1c9d98;
        case 0x1c9da0u: goto label_1c9da0;
        case 0x1c9db0u: goto label_1c9db0;
        default: break;
    }

    ctx->pc = 0x1c9bf0u;

    // 0x1c9bf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c9bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c9bf4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1c9bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1c9bf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c9bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9bfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c9bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c9c00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c9c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9c04: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c9c04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9c08: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c9c08u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9c0c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c9c0cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9c10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9c14: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1c9c14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9c18: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c9c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c9c1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9c20: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9C20u;
    {
        const bool branch_taken_0x1c9c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c20) {
            ctx->pc = 0x1C9C3Cu;
            goto label_1c9c3c;
        }
    }
    ctx->pc = 0x1C9C28u;
    // 0x1c9c28: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c9c28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c9c2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c9c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9c30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9c34: 0x1483003b  bne         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C9C34u;
    {
        const bool branch_taken_0x1c9c34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9c34) {
            ctx->pc = 0x1C9D24u;
            goto label_1c9d24;
        }
    }
    ctx->pc = 0x1C9C3Cu;
label_1c9c3c:
    // 0x1c9c3c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c9c3cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9c40: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C9C40u;
    {
        const bool branch_taken_0x1c9c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c40) {
            ctx->pc = 0x1C9CD8u;
            goto label_1c9cd8;
        }
    }
    ctx->pc = 0x1C9C48u;
label_1c9c48:
    // 0x1c9c48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c9c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c9c4c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c9c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c9c50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c9c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c9c54: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c9c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c9c58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9c5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c9c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c9c60: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c9c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c9c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9c68: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C9C68u;
    {
        const bool branch_taken_0x1c9c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9c68) {
            ctx->pc = 0x1C9CD0u;
            goto label_1c9cd0;
        }
    }
    ctx->pc = 0x1C9C70u;
    // 0x1c9c70: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c9c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c9c74: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c9c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9c78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c9c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c9c7c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c9c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c9c80: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c9c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c9c84: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c9c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c9c88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9c8c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1c9c8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1c9c90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9c94: 0x14a3000e  bne         $a1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1C9C94u;
    {
        const bool branch_taken_0x1c9c94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9c94) {
            ctx->pc = 0x1C9CD0u;
            goto label_1c9cd0;
        }
    }
    ctx->pc = 0x1C9C9Cu;
    // 0x1c9c9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c9c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c9ca0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c9ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c9ca4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c9ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c9ca8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c9ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c9cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9cb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c9cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c9cb4: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c9cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c9cb8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c9cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9cbc: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c9cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c9cc0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9CC0u;
    {
        const bool branch_taken_0x1c9cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9cc0) {
            ctx->pc = 0x1C9CD0u;
            goto label_1c9cd0;
        }
    }
    ctx->pc = 0x1C9CC8u;
    // 0x1c9cc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9ccc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c9cccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c9cd0:
    // 0x1c9cd0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c9cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c9cd4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c9cd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c9cd8:
    // 0x1c9cd8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c9cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c9cdc: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1c9cdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c9ce0: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1C9CE0u;
    {
        const bool branch_taken_0x1c9ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ce0) {
            ctx->pc = 0x1C9C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9c48;
        }
    }
    ctx->pc = 0x1C9CE8u;
    // 0x1c9ce8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C9CE8u;
    {
        const bool branch_taken_0x1c9ce8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ce8) {
            ctx->pc = 0x1C9D1Cu;
            goto label_1c9d1c;
        }
    }
    ctx->pc = 0x1C9CF0u;
    // 0x1c9cf0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c9cf0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9cf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9cf8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9cfc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1c9cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1c9d00: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c9d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c9d04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9d08: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9d08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9d0c: 0xc072218  jal         func_1C8860
    ctx->pc = 0x1C9D0Cu;
    SET_GPR_U32(ctx, 31, 0x1C9D14u);
    ctx->pc = 0x1C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8860u, 0x1C9D0Cu, 0x1C9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D14u;
label_1c9d14:
    // 0x1c9d14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9D14u;
    {
        const bool branch_taken_0x1c9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9d14) {
            ctx->pc = 0x1C9D24u;
            goto label_1c9d24;
        }
    }
    ctx->pc = 0x1C9D1Cu;
label_1c9d1c:
    // 0x1c9d1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9d20: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1c9d20u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c9d24:
    // 0x1c9d24: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C9D24u;
    {
        const bool branch_taken_0x1c9d24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9d24) {
            ctx->pc = 0x1C9DB8u;
            goto label_1c9db8;
        }
    }
    ctx->pc = 0x1C9D2Cu;
    // 0x1c9d2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9d30: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9d30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9d34: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1c9d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1c9d38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9d3c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9d40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9d44: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9d44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9d48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9d4c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9d50: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1c9d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1c9d54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9d58: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9d5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9d60: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9d60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9d64: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9d68: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C9D68u;
    SET_GPR_U32(ctx, 31, 0x1C9D70u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C9D68u, 0x1C9D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D70u;
label_1c9d70:
    // 0x1c9d70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9d74: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c9d74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9d78: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c9d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c9d7c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c9d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c9d80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9D80u;
    {
        const bool branch_taken_0x1c9d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9d80) {
            ctx->pc = 0x1C9DA0u;
            goto label_1c9da0;
        }
    }
    ctx->pc = 0x1C9D88u;
    // 0x1c9d88: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9d8c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c9d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c9d90: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C9D90u;
    SET_GPR_U32(ctx, 31, 0x1C9D98u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C9D90u, 0x1C9D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D98u;
label_1c9d98:
    // 0x1c9d98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9D98u;
    {
        const bool branch_taken_0x1c9d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9d98) {
            ctx->pc = 0x1C9DB0u;
            goto label_1c9db0;
        }
    }
    ctx->pc = 0x1C9DA0u;
label_1c9da0:
    // 0x1c9da0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9da4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c9da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c9da8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C9DA8u;
    SET_GPR_U32(ctx, 31, 0x1C9DB0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C9DA8u, 0x1C9DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9DB0u;
label_1c9db0:
    // 0x1c9db0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9db4: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1c9db4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
label_1c9db8:
    // 0x1c9db8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9dbc: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c9dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c9dc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9dc4: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1c9dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1c9dc8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9DC8u;
    {
        const bool branch_taken_0x1c9dc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9dc8) {
            ctx->pc = 0x1C9DE4u;
            goto label_1c9de4;
        }
    }
    ctx->pc = 0x1C9DD0u;
    // 0x1c9dd0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9dd4: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c9dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c9dd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c9dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c9ddc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9de0: 0xa0239ffd  sb          $v1, -0x6003($at)
    ctx->pc = 0x1c9de0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
label_1c9de4:
    // 0x1c9de4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1c9de4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c9de8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c9de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c9decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9df0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c9df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9df4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c9df4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c9df8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9E00u;
}
