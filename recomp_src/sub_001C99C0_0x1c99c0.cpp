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

// Function: sub_001C99C0
// Address: 0x1c99c0 - 0x1c9bf0
void sub_001C99C0_0x1c99c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C99C0_0x1c99c0");
#endif

    switch (ctx->pc) {
        case 0x1c9ae4u: goto label_1c9ae4;
        case 0x1c9b2cu: goto label_1c9b2c;
        case 0x1c9b74u: goto label_1c9b74;
        default: break;
    }

    ctx->pc = 0x1c99c0u;

    // 0x1c99c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c99c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c99c4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c99c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c99c8: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1c99c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1c99cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c99ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c99d0: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c99d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c99d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c99d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c99d8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c99d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c99dc: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1c99dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1c99e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c99e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c99e4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c99e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c99e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c99e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c99ec: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c99ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c99f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c99f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c99f4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c99f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c99f8: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x1c99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x1c99fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c99fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9a00: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c9a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9a04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a08: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9a08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9a0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a10: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9a14: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1c9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1c9a18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9a1c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c9a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9a20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a24: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9a24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9a28: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c9a28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c9a2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a30: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c9a30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9a34: 0x3c03feff  lui         $v1, 0xFEFF
    ctx->pc = 0x1c9a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65279 << 16));
    // 0x1c9a38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9a3c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c9a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9a40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a44: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9a44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9a48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a4c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c9a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9a50: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x1c9a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x1c9a54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9a58: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c9a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9a5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a60: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9a60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9a64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a68: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c9a68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9a6c: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x1c9a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x1c9a70: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9a74: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c9a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9a78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a7c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9a7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9a80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a84: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c9a84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9a88: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x1c9a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x1c9a8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9a90: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c9a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9a94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9a98: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9a98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9a9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9aa0: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9aa4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9aa8: 0x2863001f  slti        $v1, $v1, 0x1F
    ctx->pc = 0x1c9aa8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1c9aac: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C9AACu;
    {
        const bool branch_taken_0x1c9aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9aac) {
            ctx->pc = 0x1C9AE4u;
            goto label_1c9ae4;
        }
    }
    ctx->pc = 0x1C9AB4u;
    // 0x1c9ab4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9ab8: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9ab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9abc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9ac0: 0x28610051  slti        $at, $v1, 0x51
    ctx->pc = 0x1c9ac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1c9ac4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9AC4u;
    {
        const bool branch_taken_0x1c9ac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ac4) {
            ctx->pc = 0x1C9AE4u;
            goto label_1c9ae4;
        }
    }
    ctx->pc = 0x1C9ACCu;
    // 0x1c9acc: 0x3c034587  lui         $v1, 0x4587
    ctx->pc = 0x1c9accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17799 << 16));
    // 0x1c9ad0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c9ad0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9ad4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9ad8: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c9ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c9adc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1C9ADCu;
    {
        const bool branch_taken_0x1c9adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9adc) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9AE4u;
label_1c9ae4:
    // 0x1c9ae4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9ae8: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9aec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9af0: 0x28630051  slti        $v1, $v1, 0x51
    ctx->pc = 0x1c9af0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1c9af4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C9AF4u;
    {
        const bool branch_taken_0x1c9af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9af4) {
            ctx->pc = 0x1C9B2Cu;
            goto label_1c9b2c;
        }
    }
    ctx->pc = 0x1C9AFCu;
    // 0x1c9afc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9afcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b00: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9b00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9b04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9b08: 0x2861008d  slti        $at, $v1, 0x8D
    ctx->pc = 0x1c9b08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x1c9b0c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9B0Cu;
    {
        const bool branch_taken_0x1c9b0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b0c) {
            ctx->pc = 0x1C9B2Cu;
            goto label_1c9b2c;
        }
    }
    ctx->pc = 0x1C9B14u;
    // 0x1c9b14: 0x3c034607  lui         $v1, 0x4607
    ctx->pc = 0x1c9b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17927 << 16));
    // 0x1c9b18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c9b18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9b1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b20: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c9b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c9b24: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C9B24u;
    {
        const bool branch_taken_0x1c9b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b24) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9B2Cu;
label_1c9b2c:
    // 0x1c9b2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b30: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9b30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9b34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9b38: 0x2863008d  slti        $v1, $v1, 0x8D
    ctx->pc = 0x1c9b38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x1c9b3c: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C9B3Cu;
    {
        const bool branch_taken_0x1c9b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b3c) {
            ctx->pc = 0x1C9B74u;
            goto label_1c9b74;
        }
    }
    ctx->pc = 0x1C9B44u;
    // 0x1c9b44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b48: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9b48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9b4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9b50: 0x286100c9  slti        $at, $v1, 0xC9
    ctx->pc = 0x1c9b50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x1c9b54: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9B54u;
    {
        const bool branch_taken_0x1c9b54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b54) {
            ctx->pc = 0x1C9B74u;
            goto label_1c9b74;
        }
    }
    ctx->pc = 0x1C9B5Cu;
    // 0x1c9b5c: 0x3c034687  lui         $v1, 0x4687
    ctx->pc = 0x1c9b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18055 << 16));
    // 0x1c9b60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c9b60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9b64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b68: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c9b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c9b6c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C9B6Cu;
    {
        const bool branch_taken_0x1c9b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b6c) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9B74u;
label_1c9b74:
    // 0x1c9b74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b78: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9b7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9b80: 0x286300c9  slti        $v1, $v1, 0xC9
    ctx->pc = 0x1c9b80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x1c9b84: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9B84u;
    {
        const bool branch_taken_0x1c9b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b84) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9B8Cu;
    // 0x1c9b8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9b90: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9b90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9b94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9b98: 0x28610100  slti        $at, $v1, 0x100
    ctx->pc = 0x1c9b98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1c9b9c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9B9Cu;
    {
        const bool branch_taken_0x1c9b9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b9c) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9BA4u;
    // 0x1c9ba4: 0x3c034707  lui         $v1, 0x4707
    ctx->pc = 0x1c9ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18183 << 16));
    // 0x1c9ba8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c9ba8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9bac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9bb0: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c9bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
label_1c9bb4:
    // 0x1c9bb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9bb8: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c9bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c9bbc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9bc0: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1c9bc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1c9bc4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9BC4u;
    {
        const bool branch_taken_0x1c9bc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9bc4) {
            ctx->pc = 0x1C9BE0u;
            goto label_1c9be0;
        }
    }
    ctx->pc = 0x1C9BCCu;
    // 0x1c9bcc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9bd0: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c9bd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c9bd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c9bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c9bd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9bdc: 0xa0239ffd  sb          $v1, -0x6003($at)
    ctx->pc = 0x1c9bdcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
label_1c9be0:
    // 0x1c9be0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9BE8u;
    // 0x1c9be8: 0x0  nop
    ctx->pc = 0x1c9be8u;
    // NOP
    // 0x1c9bec: 0x0  nop
    ctx->pc = 0x1c9becu;
    // NOP
    ctx->pc = 0x1c9bf0u;
}
