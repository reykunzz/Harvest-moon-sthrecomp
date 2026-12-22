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

// Function: sub_001A8E60
// Address: 0x1a8e60 - 0x1a90b0
void sub_001A8E60_0x1a8e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8E60_0x1a8e60");
#endif

    switch (ctx->pc) {
        case 0x1a8e94u: goto label_1a8e94;
        case 0x1a8f54u: goto label_1a8f54;
        case 0x1a8fb0u: goto label_1a8fb0;
        case 0x1a8fe8u: goto label_1a8fe8;
        case 0x1a8ffcu: goto label_1a8ffc;
        case 0x1a9008u: goto label_1a9008;
        case 0x1a905cu: goto label_1a905c;
        case 0x1a9090u: goto label_1a9090;
        default: break;
    }

    ctx->pc = 0x1a8e60u;

    // 0x1a8e60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a8e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a8e64: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1a8e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1a8e68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8e6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8e70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8e74: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1a8e74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a8e78: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a8e78u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e7c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a8e7cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e80: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a8e80u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e84: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a8e84u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e88: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a8e88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e8c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1A8E8Cu;
    {
        const bool branch_taken_0x1a8e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8e8c) {
            ctx->pc = 0x1A8F68u;
            goto label_1a8f68;
        }
    }
    ctx->pc = 0x1A8E94u;
label_1a8e94:
    // 0x1a8e94: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8e98: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8e9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8ea0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8ea8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8eac: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a8eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a8eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8eb4: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A8EB4u;
    {
        const bool branch_taken_0x1a8eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8eb4) {
            ctx->pc = 0x1A8F60u;
            goto label_1a8f60;
        }
    }
    ctx->pc = 0x1A8EBCu;
    // 0x1a8ebc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8ec0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8ec4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8ec8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8ecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8ed0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8ed4: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1a8ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1a8ed8: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1a8ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1a8edc: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A8EDCu;
    {
        const bool branch_taken_0x1a8edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8edc) {
            ctx->pc = 0x1A8F60u;
            goto label_1a8f60;
        }
    }
    ctx->pc = 0x1A8EE4u;
    // 0x1a8ee4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8ee8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8eec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8ef0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8ef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8ef8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8efc: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1a8efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1a8f00: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1a8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1a8f04: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A8F04u;
    {
        const bool branch_taken_0x1a8f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8f04) {
            ctx->pc = 0x1A8F60u;
            goto label_1a8f60;
        }
    }
    ctx->pc = 0x1A8F0Cu;
    // 0x1a8f0c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8f10: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8f14: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8f18: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8f1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8f20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8f24: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1a8f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1a8f28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a8f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a8f2c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A8F2Cu;
    {
        const bool branch_taken_0x1a8f2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8f2c) {
            ctx->pc = 0x1A8F60u;
            goto label_1a8f60;
        }
    }
    ctx->pc = 0x1A8F34u;
    // 0x1a8f34: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a8f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8f38: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1a8f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a8f3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8f40: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8F40u;
    {
        const bool branch_taken_0x1a8f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8f40) {
            ctx->pc = 0x1A8F54u;
            goto label_1a8f54;
        }
    }
    ctx->pc = 0x1A8F48u;
    // 0x1a8f48: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1a8f48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8f4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A8F4Cu;
    {
        const bool branch_taken_0x1a8f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8f4c) {
            ctx->pc = 0x1A8F78u;
            goto label_1a8f78;
        }
    }
    ctx->pc = 0x1A8F54u;
label_1a8f54:
    // 0x1a8f54: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a8f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a8f58: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a8f58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8f5c: 0x0  nop
    ctx->pc = 0x1a8f5cu;
    // NOP
label_1a8f60:
    // 0x1a8f60: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a8f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a8f64: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a8f64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a8f68:
    // 0x1a8f68: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8f6c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1a8f6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1a8f70: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1A8F70u;
    {
        const bool branch_taken_0x1a8f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8f70) {
            ctx->pc = 0x1A8E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8e94;
        }
    }
    ctx->pc = 0x1A8F78u;
label_1a8f78:
    // 0x1a8f78: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a8f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8f7c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8f80: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8f84: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8f88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8f8c: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1a8f8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a8f90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8f94: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1a8f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1a8f98: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8F98u;
    {
        const bool branch_taken_0x1a8f98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8f98) {
            ctx->pc = 0x1A8FB0u;
            goto label_1a8fb0;
        }
    }
    ctx->pc = 0x1A8FA0u;
    // 0x1a8fa0: 0x24020bb8  addiu       $v0, $zero, 0xBB8
    ctx->pc = 0x1a8fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    // 0x1a8fa4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a8fa4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8fa8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A8FA8u;
    {
        const bool branch_taken_0x1a8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8fa8) {
            ctx->pc = 0x1A8FF0u;
            goto label_1a8ff0;
        }
    }
    ctx->pc = 0x1A8FB0u;
label_1a8fb0:
    // 0x1a8fb0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a8fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8fb4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8fb8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8fbc: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8fc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8fc4: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1a8fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a8fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8fcc: 0x284100c8  slti        $at, $v0, 0xC8
    ctx->pc = 0x1a8fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1a8fd0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8FD0u;
    {
        const bool branch_taken_0x1a8fd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8fd0) {
            ctx->pc = 0x1A8FE8u;
            goto label_1a8fe8;
        }
    }
    ctx->pc = 0x1A8FD8u;
    // 0x1a8fd8: 0x24020fa0  addiu       $v0, $zero, 0xFA0
    ctx->pc = 0x1a8fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    // 0x1a8fdc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a8fdcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8fe0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8FE0u;
    {
        const bool branch_taken_0x1a8fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8fe0) {
            ctx->pc = 0x1A8FF0u;
            goto label_1a8ff0;
        }
    }
    ctx->pc = 0x1A8FE8u;
label_1a8fe8:
    // 0x1a8fe8: 0x24021388  addiu       $v0, $zero, 0x1388
    ctx->pc = 0x1a8fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    // 0x1a8fec: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a8fecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a8ff0:
    // 0x1a8ff0: 0x2404006b  addiu       $a0, $zero, 0x6B
    ctx->pc = 0x1a8ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x1a8ff4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A8FF4u;
    SET_GPR_U32(ctx, 31, 0x1A8FFCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A8FF4u, 0x1A8FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8FFCu;
label_1a8ffc:
    // 0x1a8ffc: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1a8ffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1a9000: 0xc05b38c  jal         func_16CE30
    ctx->pc = 0x1A9000u;
    SET_GPR_U32(ctx, 31, 0x1A9008u);
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x1A9000u, 0x1A9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9008u;
label_1a9008:
    // 0x1a9008: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a9008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a900c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a900cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a9010: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a9010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a9014: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a9014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a9018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a901c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a901cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a9020: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a9020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a9024: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a9024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a9028: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a9028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a902c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a9030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9034: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1a9034u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a9038: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a9038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a903c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a903cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a9040: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a9040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a9044: 0x2442a310  addiu       $v0, $v0, -0x5CF0
    ctx->pc = 0x1a9044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x1a9048: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1a9048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a904c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1a904cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a9050: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a9050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a9054: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A9054u;
    SET_GPR_U32(ctx, 31, 0x1A905Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A9054u, 0x1A905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A905Cu;
label_1a905c:
    // 0x1a905c: 0x3c02c38a  lui         $v0, 0xC38A
    ctx->pc = 0x1a905cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50058 << 16));
    // 0x1a9060: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a9060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9064: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a9064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1a9068: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a9068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a906c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a906cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a9070: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1a9070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a9074: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a9074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a9078: 0x24040114  addiu       $a0, $zero, 0x114
    ctx->pc = 0x1a9078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1a907c: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a907cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
    // 0x1a9080: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a9080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
    // 0x1a9084: 0x8f878974  lw          $a3, -0x768C($gp)
    ctx->pc = 0x1a9084u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x1a9088: 0xc0733ac  jal         func_1CCEB0
    ctx->pc = 0x1A9088u;
    SET_GPR_U32(ctx, 31, 0x1A9090u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A9088u, 0x1A9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9090u;
label_1a9090:
    // 0x1a9090: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1a9090u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a9094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a909c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a909cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a90a0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1a90a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a90a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A90A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A90A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A90ACu;
    // 0x1a90ac: 0x0  nop
    ctx->pc = 0x1a90acu;
    // NOP
    ctx->pc = 0x1a90b0u;
}
