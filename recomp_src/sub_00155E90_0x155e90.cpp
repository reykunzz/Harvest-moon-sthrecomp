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

// Function: sub_00155E90
// Address: 0x155e90 - 0x1566e0
void sub_00155E90_0x155e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155E90_0x155e90");
#endif

    switch (ctx->pc) {
        case 0x155f08u: goto label_155f08;
        case 0x155fbcu: goto label_155fbc;
        case 0x15604cu: goto label_15604c;
        case 0x1560ecu: goto label_1560ec;
        case 0x156154u: goto label_156154;
        case 0x15615cu: goto label_15615c;
        case 0x156194u: goto label_156194;
        case 0x156334u: goto label_156334;
        case 0x156380u: goto label_156380;
        case 0x1563d8u: goto label_1563d8;
        case 0x156440u: goto label_156440;
        case 0x156474u: goto label_156474;
        case 0x1564fcu: goto label_1564fc;
        case 0x156508u: goto label_156508;
        case 0x156548u: goto label_156548;
        case 0x1565bcu: goto label_1565bc;
        case 0x1565f4u: goto label_1565f4;
        default: break;
    }

    ctx->pc = 0x155e90u;

    // 0x155e90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x155e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x155e94: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x155e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x155e98: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x155e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x155e9c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x155e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x155ea0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x155ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x155ea4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x155ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x155ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x155ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x155eac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x155eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x155eb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x155eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x155eb4: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x155eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x155eb8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x155eb8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155ebc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x155ebcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155ec0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x155ec0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155ec4: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x155ec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155ec8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155ecc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155ed0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155ed4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155ed8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155edc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155ee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155ee4: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x155ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x155ee8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155eec: 0x28610011  slti        $at, $v1, 0x11
    ctx->pc = 0x155eecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x155ef0: 0x1020009a  beqz        $at, . + 4 + (0x9A << 2)
    ctx->pc = 0x155EF0u;
    {
        const bool branch_taken_0x155ef0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x155ef0) {
            ctx->pc = 0x15615Cu;
            goto label_15615c;
        }
    }
    ctx->pc = 0x155EF8u;
    // 0x155ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x155ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155efc: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x155efcu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x155f00: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x155F00u;
    {
        const bool branch_taken_0x155f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155f00) {
            ctx->pc = 0x156058u;
            goto label_156058;
        }
    }
    ctx->pc = 0x155F08u;
label_155f08:
    // 0x155f08: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x155f08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155f0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x155f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155f10: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155f14: 0x439023  subu        $s2, $v0, $v1
    ctx->pc = 0x155f14u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155f18: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x155f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x155f1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155f20: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x155f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155f24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x155f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155f28: 0x94440014  lhu         $a0, 0x14($v0)
    ctx->pc = 0x155f28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x155f2c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x155f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x155f30: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x155f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155f34: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x155f34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x155f38: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155f3c: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x155f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x155f40: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x155f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x155f44: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x155f44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155f48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155f4c: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x155f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x155f50: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x155f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x155f54: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x155f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x155f58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155f5c: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x155f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x155f60: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x155f60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155f64: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x155f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x155f68: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x155f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x155f6c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x155f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x155f70: 0x2447d7c0  addiu       $a3, $v0, -0x2840
    ctx->pc = 0x155f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x155f74: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x155f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x155f78: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x155f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155f7c: 0x93a60088  lbu         $a2, 0x88($sp)
    ctx->pc = 0x155f7cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155f80: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x155f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x155f84: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155f88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155f8c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155f90: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x155f90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x155f94: 0x24c23fa0  addiu       $v0, $a2, 0x3FA0
    ctx->pc = 0x155f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 16288));
    // 0x155f98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155f9c: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x155f9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x155fa0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x155fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155fa4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x155fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155fa8: 0x33903  sra         $a3, $v1, 4
    ctx->pc = 0x155fa8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 4));
    // 0x155fac: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x155facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x155fb0: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x155fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x155fb4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x155FB4u;
    SET_GPR_U32(ctx, 31, 0x155FBCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x155FB4u, 0x155FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155FBCu;
label_155fbc:
    // 0x155fbc: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x155fbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155fc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x155fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155fc4: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x155fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x155fc8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x155fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x155fcc: 0x2444d7c0  addiu       $a0, $v0, -0x2840
    ctx->pc = 0x155fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x155fd0: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x155fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x155fd4: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x155fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x155fd8: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x155fd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155fdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155fe0: 0x22380  sll         $a0, $v0, 14
    ctx->pc = 0x155fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x155fe4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x155fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x155fe8: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x155fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x155fec: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x155fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155ff0: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x155ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x155ff4: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x155ff4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x155ff8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x155ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x155ffc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x155ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x156000: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x156000u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x156004: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x156004u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156008: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x156008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15600c: 0x24843fa0  addiu       $a0, $a0, 0x3FA0
    ctx->pc = 0x15600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x156010: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x156010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x156014: 0x94840014  lhu         $a0, 0x14($a0)
    ctx->pc = 0x156014u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x156018: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x156018u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15601c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x15601cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156020: 0x112903  sra         $a1, $s1, 4
    ctx->pc = 0x156020u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 17), 4));
    // 0x156024: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x156024u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x156028: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x156028u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15602c: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x15602cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x156030: 0x24644008  addiu       $a0, $v1, 0x4008
    ctx->pc = 0x156030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16392));
    // 0x156034: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x156034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x156038: 0x24424008  addiu       $v0, $v0, 0x4008
    ctx->pc = 0x156038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x15603c: 0x24427ff8  addiu       $v0, $v0, 0x7FF8
    ctx->pc = 0x15603cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32760));
    // 0x156040: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x156040u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x156044: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x156044u;
    SET_GPR_U32(ctx, 31, 0x15604Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x156044u, 0x15604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15604Cu;
label_15604c:
    // 0x15604c: 0x72008e28  paddub      $s1, $s0, $zero
    ctx->pc = 0x15604cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x156050: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x156050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x156054: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x156054u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_156058:
    // 0x156058: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15605c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15605cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156060: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156064: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156064u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156068: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15606c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15606cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156070: 0x24443fa0  addiu       $a0, $v0, 0x3FA0
    ctx->pc = 0x156070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156074: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x156074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x156078: 0x90c20013  lbu         $v0, 0x13($a2)
    ctx->pc = 0x156078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
    // 0x15607c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15607cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156080: 0x262182a  slt         $v1, $s3, $v0
    ctx->pc = 0x156080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x156084: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x156084u;
    {
        const bool branch_taken_0x156084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x156084) {
            ctx->pc = 0x155F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155f08;
        }
    }
    ctx->pc = 0x15608Cu;
    // 0x15608c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15608cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156090: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156094: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x156094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x156098: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x156098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15609c: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x15609cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x1560a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1560a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1560a4: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1560a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1560a8: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1560a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1560ac: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1560acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1560b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1560b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1560b4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1560b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1560b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1560b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1560bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1560bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1560c0: 0x24503fa0  addiu       $s0, $v0, 0x3FA0
    ctx->pc = 0x1560c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1560c4: 0x2039021  addu        $s2, $s0, $v1
    ctx->pc = 0x1560c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1560c8: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x1560c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1560cc: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1560ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1560d0: 0x24160010  addiu       $s6, $zero, 0x10
    ctx->pc = 0x1560d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1560d4: 0x131103  sra         $v0, $s3, 4
    ctx->pc = 0x1560d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 4));
    // 0x1560d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1560d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1560dc: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x1560dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1560e0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1560e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1560e4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1560E4u;
    SET_GPR_U32(ctx, 31, 0x1560ECu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1560E4u, 0x1560ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560ECu;
label_1560ec:
    // 0x1560ec: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1560ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1560f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1560f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1560f4: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x1560f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x1560f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1560f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1560fc: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x1560fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x156100: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x156100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156104: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x156104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x156108: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15610c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15610cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156110: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156114: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x156114u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x156118: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15611c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15611cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156120: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156124: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x156124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156128: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x156128u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x15612c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15612cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156130: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x156130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156134: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x156134u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x156138: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15613c: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x15613cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x156140: 0x24844008  addiu       $a0, $a0, 0x4008
    ctx->pc = 0x156140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16392));
    // 0x156144: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x156144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x156148: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x156148u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15614c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x15614Cu;
    SET_GPR_U32(ctx, 31, 0x156154u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x15614Cu, 0x156154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156154u;
label_156154:
    // 0x156154: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x156154u;
    {
        const bool branch_taken_0x156154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156154) {
            ctx->pc = 0x1564E0u;
            goto label_1564e0;
        }
    }
    ctx->pc = 0x15615Cu;
label_15615c:
    // 0x15615c: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x15615cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x156160: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156168: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15616c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15616cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x156170: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x156170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156174: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156178: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x156178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15617c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x156180: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x156180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x156184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156188: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x156188u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x15618c: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x15618Cu;
    {
        const bool branch_taken_0x15618c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15618c) {
            ctx->pc = 0x1564D0u;
            goto label_1564d0;
        }
    }
    ctx->pc = 0x156194u;
label_156194:
    // 0x156194: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156198: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15619c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15619cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1561a0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1561a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1561a4: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1561a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1561a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1561a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1561ac: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x1561acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1561b0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1561b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1561b4: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x1561b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1561b8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1561b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1561bc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1561bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1561c0: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x1561c0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x1561c4: 0x2a3001a  div         $zero, $s5, $v1
    ctx->pc = 0x1561c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1561c8: 0x0  nop
    ctx->pc = 0x1561c8u;
    // NOP
    // 0x1561cc: 0x0  nop
    ctx->pc = 0x1561ccu;
    // NOP
    // 0x1561d0: 0xa012  mflo        $s4
    ctx->pc = 0x1561d0u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x1561d4: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1561d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1561d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1561d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1561dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1561dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1561e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1561e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1561e4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1561e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1561e8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1561e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1561ec: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1561ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1561f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1561f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1561f4: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x1561f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1561f8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1561f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1561fc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1561fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156200: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x156200u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x156204: 0x2a3001a  div         $zero, $s5, $v1
    ctx->pc = 0x156204u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x156208: 0x0  nop
    ctx->pc = 0x156208u;
    // NOP
    // 0x15620c: 0x0  nop
    ctx->pc = 0x15620cu;
    // NOP
    // 0x156210: 0x9010  mfhi        $s2
    ctx->pc = 0x156210u;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x156214: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x156214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156218: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15621c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15621cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156220: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156220u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156224: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156224u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156228: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15622c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15622cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156230: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156234: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x156234u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x156238: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x156238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15623c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x15623cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156240: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x156240u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x156244: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x156244u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x156248: 0x70801e28  paddub      $v1, $a0, $zero
    ctx->pc = 0x156248u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x15624c: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x15624cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x156250: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x156250u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x156254: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x156254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x156258: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x156258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15625c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15625cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156260: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156264: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156268: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156268u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15626c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15626cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156270: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156274: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15627c: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x15627cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x156280: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x156280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156284: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x156284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156288: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x156288u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x15628c: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x15628cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x156290: 0x0  nop
    ctx->pc = 0x156290u;
    // NOP
    // 0x156294: 0x0  nop
    ctx->pc = 0x156294u;
    // NOP
    // 0x156298: 0xa012  mflo        $s4
    ctx->pc = 0x156298u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x15629c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15629cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1562a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1562a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1562a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1562a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1562a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1562a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1562ac: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1562acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1562b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1562b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1562b4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1562b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1562b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1562b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1562bc: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x1562bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1562c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1562c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1562c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1562c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1562c8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1562c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1562cc: 0x70601628  paddub      $v0, $v1, $zero
    ctx->pc = 0x1562ccu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1562d0: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x1562d0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1562d4: 0x0  nop
    ctx->pc = 0x1562d4u;
    // NOP
    // 0x1562d8: 0x0  nop
    ctx->pc = 0x1562d8u;
    // NOP
    // 0x1562dc: 0x9010  mfhi        $s2
    ctx->pc = 0x1562dcu;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x1562e0: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1562e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1562e4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1562e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1562e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1562e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1562ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1562ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1562f0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1562f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1562f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1562f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1562f8: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x1562f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1562fc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1562fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x156300: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x156300u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x156304: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x156304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x156308: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x156308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15630c: 0x38103  sra         $s0, $v1, 4
    ctx->pc = 0x15630cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 4));
    // 0x156310: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x156310u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x156314: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x156314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x156318: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x156318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x15631c: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x15631cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x156320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156324: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x156324u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x156328: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x156328u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15632c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x15632Cu;
    {
        const bool branch_taken_0x15632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15632c) {
            ctx->pc = 0x1564B0u;
            goto label_1564b0;
        }
    }
    ctx->pc = 0x156334u;
label_156334:
    // 0x156334: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156338: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x156338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15633c: 0x42b80  sll         $a1, $a0, 14
    ctx->pc = 0x15633cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x156340: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x156340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x156344: 0x2443d7c0  addiu       $v1, $v0, -0x2840
    ctx->pc = 0x156344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x156348: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x156348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15634c: 0x2223821  addu        $a3, $s1, $v0
    ctx->pc = 0x15634cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x156350: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156354: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x156354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156358: 0x53380  sll         $a2, $a1, 14
    ctx->pc = 0x156358u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 14));
    // 0x15635c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15635cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x156360: 0x2462d7c0  addiu       $v0, $v1, -0x2840
    ctx->pc = 0x156360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
    // 0x156364: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x156364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x156368: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x156368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x15636c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x15636cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x156370: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x156370u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x156374: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x156374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x156378: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x156378u;
    SET_GPR_U32(ctx, 31, 0x156380u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x156378u, 0x156380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156380u;
label_156380:
    // 0x156380: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156384: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156388: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x156388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x15638c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15638cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x156390: 0x2447d7c0  addiu       $a3, $v0, -0x2840
    ctx->pc = 0x156390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x156394: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x156394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x156398: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x156398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x15639c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15639cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1563a0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1563a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1563a4: 0x61380  sll         $v0, $a2, 14
    ctx->pc = 0x1563a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 14));
    // 0x1563a8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1563a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1563ac: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x1563acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
    // 0x1563b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1563b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1563b4: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1563b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1563b8: 0x24e44008  addiu       $a0, $a3, 0x4008
    ctx->pc = 0x1563b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 16392));
    // 0x1563bc: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x1563bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x1563c0: 0x24454008  addiu       $a1, $v0, 0x4008
    ctx->pc = 0x1563c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x1563c4: 0x24a57ff8  addiu       $a1, $a1, 0x7FF8
    ctx->pc = 0x1563c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32760));
    // 0x1563c8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1563c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1563cc: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1563ccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1563d0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1563D0u;
    SET_GPR_U32(ctx, 31, 0x1563D8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1563D0u, 0x1563D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1563D8u;
label_1563d8:
    // 0x1563d8: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1563d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1563dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1563dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1563e0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1563e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1563e4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1563e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1563e8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1563e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1563ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1563ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1563f0: 0x24443fa0  addiu       $a0, $v0, 0x3FA0
    ctx->pc = 0x1563f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1563f4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1563f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1563f8: 0x94a40014  lhu         $a0, 0x14($a1)
    ctx->pc = 0x1563f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1563fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1563fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x156400: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x156400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156404: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x156404u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x156408: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x156408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15640c: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x15640cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x156410: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x156410u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156414: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x156414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x156418: 0x52b80  sll         $a1, $a1, 14
    ctx->pc = 0x156418u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 14));
    // 0x15641c: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x15641cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x156420: 0x2484d7c0  addiu       $a0, $a0, -0x2840
    ctx->pc = 0x156420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956992));
    // 0x156424: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x156424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x156428: 0x2062021  addu        $a0, $s0, $a2
    ctx->pc = 0x156428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x15642c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15642cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x156430: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x156430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x156434: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x156434u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x156438: 0xc045a5e  jal         func_116978
    ctx->pc = 0x156438u;
    SET_GPR_U32(ctx, 31, 0x156440u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x156438u, 0x156440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156440u;
label_156440:
    // 0x156440: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156444: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156448: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x156448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x15644c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15644cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x156450: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x156450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x156454: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x156454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156458: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x156458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x15645c: 0x24444008  addiu       $a0, $v0, 0x4008
    ctx->pc = 0x15645cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x156460: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x156460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x156464: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x156464u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x156468: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x156468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15646c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x15646Cu;
    SET_GPR_U32(ctx, 31, 0x156474u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x15646Cu, 0x156474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156474u;
label_156474:
    // 0x156474: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156478: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15647c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15647cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156480: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156480u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156484: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156488: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15648c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15648cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156490: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156494: 0x94440014  lhu         $a0, 0x14($v0)
    ctx->pc = 0x156494u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x156498: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x156498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15649c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x15649cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1564a0: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1564a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1564a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1564a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1564a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1564a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1564ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1564acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1564b0:
    // 0x1564b0: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x1564b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1564b4: 0x1440ff9f  bnez        $v0, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1564B4u;
    {
        const bool branch_taken_0x1564b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1564b4) {
            ctx->pc = 0x156334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156334;
        }
    }
    ctx->pc = 0x1564BCu;
    // 0x1564bc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1564bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1564c0: 0x72a0b628  paddub      $s6, $s5, $zero
    ctx->pc = 0x1564c0u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1564c4: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x1564c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1564c8: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1564c8u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1564cc: 0x0  nop
    ctx->pc = 0x1564ccu;
    // NOP
label_1564d0:
    // 0x1564d0: 0x2a620042  slti        $v0, $s3, 0x42
    ctx->pc = 0x1564d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1564d4: 0x1440ff2f  bnez        $v0, . + 4 + (-0xD1 << 2)
    ctx->pc = 0x1564D4u;
    {
        const bool branch_taken_0x1564d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1564d4) {
            ctx->pc = 0x156194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156194;
        }
    }
    ctx->pc = 0x1564DCu;
    // 0x1564dc: 0x0  nop
    ctx->pc = 0x1564dcu;
    // NOP
label_1564e0:
    // 0x1564e0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1564e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1564e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1564e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1564e8: 0x244600cc  addiu       $a2, $v0, 0xCC
    ctx->pc = 0x1564e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x1564ec: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1564ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1564f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1564f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1564f4: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x1564F4u;
    SET_GPR_U32(ctx, 31, 0x1564FCu);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x1564F4u, 0x1564FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1564FCu;
label_1564fc:
    // 0x1564fc: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1564fcu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x156500: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x156500u;
    {
        const bool branch_taken_0x156500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156500) {
            ctx->pc = 0x156600u;
            goto label_156600;
        }
    }
    ctx->pc = 0x156508u;
label_156508:
    // 0x156508: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15650c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15650cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156510: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156514: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156514u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156518: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15651c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15651cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x156520: 0x24823fa0  addiu       $v0, $a0, 0x3FA0
    ctx->pc = 0x156520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x156524: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156528: 0x9043000f  lbu         $v1, 0xF($v0)
    ctx->pc = 0x156528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x15652c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x15652Cu;
    {
        const bool branch_taken_0x15652c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x15652c) {
            ctx->pc = 0x156548u;
            goto label_156548;
        }
    }
    ctx->pc = 0x156534u;
    // 0x156534: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x156534u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x156538: 0x0  nop
    ctx->pc = 0x156538u;
    // NOP
    // 0x15653c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15653cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x156540: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x156540u;
    {
        const bool branch_taken_0x156540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156540) {
            ctx->pc = 0x156564u;
            goto label_156564;
        }
    }
    ctx->pc = 0x156548u;
label_156548:
    // 0x156548: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x156548u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x15654c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x15654cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x156550: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x156550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x156554: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x156554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x156558: 0x0  nop
    ctx->pc = 0x156558u;
    // NOP
    // 0x15655c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15655cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x156560: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x156560u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_156564:
    // 0x156564: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x156564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x156568: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x156568u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15656c: 0x0  nop
    ctx->pc = 0x15656cu;
    // NOP
    // 0x156570: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x156570u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x156574: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x156574u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x156578: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x156578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15657c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15657cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156580: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156584: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156584u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156588: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15658c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15658cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156590: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156598: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x156598u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15659c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x15659cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1565a0: 0x2662021  addu        $a0, $s3, $a2
    ctx->pc = 0x1565a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1565a4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1565a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1565a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1565a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1565ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1565acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1565b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1565b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1565b4: 0xc05703c  jal         func_15C0F0
    ctx->pc = 0x1565B4u;
    SET_GPR_U32(ctx, 31, 0x1565BCu);
    ctx->pc = 0x15C0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C0F0u, 0x1565B4u, 0x1565BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1565BCu;
label_1565bc:
    // 0x1565bc: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1565bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1565c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1565c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1565c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1565c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1565c8: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1565c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1565cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1565ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1565d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1565d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1565d4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1565d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1565d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1565d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1565dc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1565dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1565e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1565e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1565e4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1565e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1565e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1565e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1565ec: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1565ECu;
    SET_GPR_U32(ctx, 31, 0x1565F4u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1565ECu, 0x1565F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1565F4u;
label_1565f4:
    // 0x1565f4: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x1565f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1565f8: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x1565f8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1565fc: 0x0  nop
    ctx->pc = 0x1565fcu;
    // NOP
label_156600:
    // 0x156600: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x156600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156604: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156608: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15660c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15660cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156610: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156610u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156614: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156618: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15661c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15661cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156620: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x156620u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x156624: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x156624u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156628: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x156628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15662c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15662cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156630: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156634: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156634u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156638: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156638u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15663c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15663cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156640: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156644: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156648: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x156648u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x15664c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15664cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156650: 0x2841818  mult        $v1, $s4, $a0
    ctx->pc = 0x156650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x156654: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x156654u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x156658: 0x1460ffab  bnez        $v1, . + 4 + (-0x55 << 2)
    ctx->pc = 0x156658u;
    {
        const bool branch_taken_0x156658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x156658) {
            ctx->pc = 0x156508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156508;
        }
    }
    ctx->pc = 0x156660u;
    // 0x156660: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x156660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156664: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x156664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156668: 0x390c0  sll         $s2, $v1, 3
    ctx->pc = 0x156668u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15666c: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x15666cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x156670: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156670u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156674: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156678: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15667c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15667cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156680: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x156680u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x156684: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x156684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x156688: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x156688u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15668c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15668cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x156690: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x156690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156694: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156694u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156698: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x156698u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15669c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15669cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1566a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1566a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1566a4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1566a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1566a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1566a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1566ac: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x1566acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1566b0: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x1566b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1566b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1566b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1566b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1566b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1566bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1566bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1566c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1566c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1566c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1566c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1566c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1566c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1566cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1566ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1566d0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1566d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1566d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1566D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1566D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1566DCu;
    // 0x1566dc: 0x0  nop
    ctx->pc = 0x1566dcu;
    // NOP
    ctx->pc = 0x1566e0u;
}
