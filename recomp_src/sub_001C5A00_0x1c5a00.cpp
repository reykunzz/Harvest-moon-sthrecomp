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

// Function: sub_001C5A00
// Address: 0x1c5a00 - 0x1c5be0
void sub_001C5A00_0x1c5a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5A00_0x1c5a00");
#endif

    switch (ctx->pc) {
        case 0x1c5aa0u: goto label_1c5aa0;
        case 0x1c5ac0u: goto label_1c5ac0;
        case 0x1c5af4u: goto label_1c5af4;
        case 0x1c5b08u: goto label_1c5b08;
        case 0x1c5b20u: goto label_1c5b20;
        case 0x1c5b2cu: goto label_1c5b2c;
        case 0x1c5b3cu: goto label_1c5b3c;
        default: break;
    }

    ctx->pc = 0x1c5a00u;

    // 0x1c5a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c5a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c5a04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c5a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c5a08: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1c5a08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c5a0c: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1c5a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c5a10: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c5a10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c5a14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5a18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c5a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c5a1c: 0x1083006a  beq         $a0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1C5A1Cu;
    {
        const bool branch_taken_0x1c5a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5a1c) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5A24u;
    // 0x1c5a24: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1c5a24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1c5a28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5a2c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C5A2Cu;
    {
        const bool branch_taken_0x1c5a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a2c) {
            ctx->pc = 0x1C5A48u;
            goto label_1c5a48;
        }
    }
    ctx->pc = 0x1C5A34u;
    // 0x1c5a34: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1c5a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1c5a38: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5a3c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c5a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c5a40: 0x14830061  bne         $a0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x1C5A40u;
    {
        const bool branch_taken_0x1c5a40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c5a40) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5A48u;
label_1c5a48:
    // 0x1c5a48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5a4c: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1c5a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1c5a50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5a54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c5a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5a58: 0x1083005b  beq         $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1C5A58u;
    {
        const bool branch_taken_0x1c5a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5a58) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5A60u;
    // 0x1c5a60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5a64: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5a64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c5a68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5a6c: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x1c5a6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c5a70: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1C5A70u;
    {
        const bool branch_taken_0x1c5a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a70) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5A78u;
    // 0x1c5a78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5a7c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c5a80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5a84: 0x28610013  slti        $at, $v1, 0x13
    ctx->pc = 0x1c5a84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1c5a88: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x1C5A88u;
    {
        const bool branch_taken_0x1c5a88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a88) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5A90u;
    // 0x1c5a90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5a90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5a94: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c5a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c5a98: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C5A98u;
    SET_GPR_U32(ctx, 31, 0x1C5AA0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C5A98u, 0x1C5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5AA0u;
label_1c5aa0:
    // 0x1c5aa0: 0x2c410019  sltiu       $at, $v0, 0x19
    ctx->pc = 0x1c5aa0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1c5aa4: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x1C5AA4u;
    {
        const bool branch_taken_0x1c5aa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5aa4) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5AACu;
    // 0x1c5aac: 0x27a4002f  addiu       $a0, $sp, 0x2F
    ctx->pc = 0x1c5aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x1c5ab0: 0x27a5002a  addiu       $a1, $sp, 0x2A
    ctx->pc = 0x1c5ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x1c5ab4: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1c5ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1c5ab8: 0xc071cac  jal         func_1C72B0
    ctx->pc = 0x1C5AB8u;
    SET_GPR_U32(ctx, 31, 0x1C5AC0u);
    ctx->pc = 0x1C72B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C72B0u, 0x1C5AB8u, 0x1C5AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5AC0u;
label_1c5ac0:
    // 0x1c5ac0: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x1c5ac0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5ac4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5ac8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c5ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5acc: 0x1083003e  beq         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1C5ACCu;
    {
        const bool branch_taken_0x1c5acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5acc) {
            ctx->pc = 0x1C5BC8u;
            goto label_1c5bc8;
        }
    }
    ctx->pc = 0x1C5AD4u;
    // 0x1c5ad4: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x1c5ad4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5ad8: 0x97a5002a  lhu         $a1, 0x2A($sp)
    ctx->pc = 0x1c5ad8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x1c5adc: 0x97a6002c  lhu         $a2, 0x2C($sp)
    ctx->pc = 0x1c5adcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1c5ae0: 0x240700c4  addiu       $a3, $zero, 0xC4
    ctx->pc = 0x1c5ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x1c5ae4: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1c5ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1c5ae8: 0x3448f000  ori         $t0, $v0, 0xF000
    ctx->pc = 0x1c5ae8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1c5aec: 0xc071650  jal         func_1C5940
    ctx->pc = 0x1C5AECu;
    SET_GPR_U32(ctx, 31, 0x1C5AF4u);
    ctx->pc = 0x1C5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5940u, 0x1C5AECu, 0x1C5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5AF4u;
label_1c5af4:
    // 0x1c5af4: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x1c5af4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5af8: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1c5af8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c5afc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c5afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c5b00: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C5B00u;
    SET_GPR_U32(ctx, 31, 0x1C5B08u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C5B00u, 0x1C5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B08u;
label_1c5b08:
    // 0x1c5b08: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c5b08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c5b0c: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x1c5b0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b10: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c5b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c5b14: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c5b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c5b18: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1C5B18u;
    SET_GPR_U32(ctx, 31, 0x1C5B20u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1C5B18u, 0x1C5B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B20u;
label_1c5b20:
    // 0x1c5b20: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x1c5b20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b24: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1C5B24u;
    SET_GPR_U32(ctx, 31, 0x1C5B2Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1C5B24u, 0x1C5B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B2Cu;
label_1c5b2c:
    // 0x1c5b2c: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x1c5b2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b30: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c5b30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5b34: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C5B34u;
    SET_GPR_U32(ctx, 31, 0x1C5B3Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C5B34u, 0x1C5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B3Cu;
label_1c5b3c:
    // 0x1c5b3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c5b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5b40: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x1c5b40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b44: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5b48: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5b4c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5b50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5b54: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5b58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5b5c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c5b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c5b60: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x1c5b60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5b68: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5b6c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5b70: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5b74: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5b78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5b7c: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x1c5b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c5b80: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x1c5b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b84: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c5b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5b88: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x1c5b88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5b8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5b90: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5b94: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5b98: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5b9c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5ba0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5ba4: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x1c5ba4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1c5ba8: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x1c5ba8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1c5bac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5bb0: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5bb4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5bb8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5bbc: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5bc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5bc4: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1c5bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
label_1c5bc8:
    // 0x1c5bc8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c5bc8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5bcc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c5bccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c5bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5BD8u;
    // 0x1c5bd8: 0x0  nop
    ctx->pc = 0x1c5bd8u;
    // NOP
    // 0x1c5bdc: 0x0  nop
    ctx->pc = 0x1c5bdcu;
    // NOP
    ctx->pc = 0x1c5be0u;
}
