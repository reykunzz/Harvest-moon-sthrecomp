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

// Function: sub_001CB8E0
// Address: 0x1cb8e0 - 0x1cbbe0
void sub_001CB8E0_0x1cb8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB8E0_0x1cb8e0");
#endif

    switch (ctx->pc) {
        case 0x1cb9a0u: goto label_1cb9a0;
        case 0x1cb9e4u: goto label_1cb9e4;
        case 0x1cba48u: goto label_1cba48;
        case 0x1cbab0u: goto label_1cbab0;
        case 0x1cbae4u: goto label_1cbae4;
        case 0x1cbafcu: goto label_1cbafc;
        case 0x1cbb2cu: goto label_1cbb2c;
        case 0x1cbb84u: goto label_1cbb84;
        case 0x1cbbb4u: goto label_1cbbb4;
        case 0x1cbbc4u: goto label_1cbbc4;
        default: break;
    }

    ctx->pc = 0x1cb8e0u;

    // 0x1cb8e0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x1cb8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x1cb8e4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1cb8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1cb8e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb8ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb8f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb8f4: 0xa3a401f0  sb          $a0, 0x1F0($sp)
    ctx->pc = 0x1cb8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 496), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cb8f8: 0xa3a501f8  sb          $a1, 0x1F8($sp)
    ctx->pc = 0x1cb8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 504), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cb8fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cb8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cb900: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1cb900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1cb904: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cb904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb908: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cb908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cb90c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cb90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cb910: 0x244300a0  addiu       $v1, $v0, 0xA0
    ctx->pc = 0x1cb910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1cb914: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cb914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb918: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1cb918u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1cb91c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cb91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cb920: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cb920u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cb924: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cb924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb928: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cb928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cb92c: 0xa02244a1  sb          $v0, 0x44A1($at)
    ctx->pc = 0x1cb92cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2444A1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2444A1u, _value); } while (0);
    // 0x1cb930: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cb930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cb934: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1cb934u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1cb938: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cb938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb93c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1cb93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1cb940: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1cb940u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1cb944: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1cb944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cb948: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cb948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cb94c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1cb94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb950: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cb950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb954: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1cb954u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1cb958: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cb958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cb95c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cb95cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cb960: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cb960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb964: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cb964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cb968: 0xa02244a0  sb          $v0, 0x44A0($at)
    ctx->pc = 0x1cb968u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2444A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2444A0u, _value); } while (0);
    // 0x1cb96c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cb96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cb970: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1cb970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1cb974: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cb974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb978: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cb978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cb97c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1cb97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cb980: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cb980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cb984: 0x244744a8  addiu       $a3, $v0, 0x44A8
    ctx->pc = 0x1cb984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17576));
    // 0x1cb988: 0x240800b0  addiu       $t0, $zero, 0xB0
    ctx->pc = 0x1cb988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1cb98c: 0x240900a0  addiu       $t1, $zero, 0xA0
    ctx->pc = 0x1cb98cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1cb990: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1cb990u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cb994: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1cb994u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cb998: 0xc0730c4  jal         func_1CC310
    ctx->pc = 0x1CB998u;
    SET_GPR_U32(ctx, 31, 0x1CB9A0u);
    ctx->pc = 0x1CC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC310u, 0x1CB998u, 0x1CB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9A0u;
label_1cb9a0:
    // 0x1cb9a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cb9a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cb9a4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1cb9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1cb9a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cb9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb9ac: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1cb9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cb9b0: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1cb9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1cb9b4: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1cb9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1cb9b8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1cb9b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1cb9bc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1cb9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1cb9c0: 0x0  nop
    ctx->pc = 0x1cb9c0u;
    // NOP
    // 0x1cb9c4: 0x1010  mfhi        $v0
    ctx->pc = 0x1cb9c4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cb9c8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1cb9c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1cb9cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cb9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cb9d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB9D0u;
    {
        const bool branch_taken_0x1cb9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb9d0) {
            ctx->pc = 0x1CB9E4u;
            goto label_1cb9e4;
        }
    }
    ctx->pc = 0x1CB9D8u;
    // 0x1cb9d8: 0x241100f0  addiu       $s1, $zero, 0xF0
    ctx->pc = 0x1cb9d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1cb9dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB9DCu;
    {
        const bool branch_taken_0x1cb9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb9dc) {
            ctx->pc = 0x1CB9E8u;
            goto label_1cb9e8;
        }
    }
    ctx->pc = 0x1CB9E4u;
label_1cb9e4:
    // 0x1cb9e4: 0x241100e0  addiu       $s1, $zero, 0xE0
    ctx->pc = 0x1cb9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_1cb9e8:
    // 0x1cb9e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cb9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb9ec: 0x111083  sra         $v0, $s1, 2
    ctx->pc = 0x1cb9ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 2));
    // 0x1cb9f0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cb9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cb9f4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cb9f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cb9f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cb9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb9fc: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cb9fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cba00: 0xa02244d0  sb          $v0, 0x44D0($at)
    ctx->pc = 0x1cba00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2444D0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2444D0u, _value); } while (0);
    // 0x1cba04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cba04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cba08: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1cba08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1cba0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cba0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cba10: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1cba10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cba14: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1cba14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1cba18: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1cba18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1cba1c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1cba1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1cba20: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1cba20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1cba24: 0x0  nop
    ctx->pc = 0x1cba24u;
    // NOP
    // 0x1cba28: 0x1010  mfhi        $v0
    ctx->pc = 0x1cba28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cba2c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1cba2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1cba30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cba30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cba34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBA34u;
    {
        const bool branch_taken_0x1cba34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cba34) {
            ctx->pc = 0x1CBA48u;
            goto label_1cba48;
        }
    }
    ctx->pc = 0x1CBA3Cu;
    // 0x1cba3c: 0x241200d0  addiu       $s2, $zero, 0xD0
    ctx->pc = 0x1cba3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x1cba40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBA40u;
    {
        const bool branch_taken_0x1cba40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cba40) {
            ctx->pc = 0x1CBA4Cu;
            goto label_1cba4c;
        }
    }
    ctx->pc = 0x1CBA48u;
label_1cba48:
    // 0x1cba48: 0x241200d0  addiu       $s2, $zero, 0xD0
    ctx->pc = 0x1cba48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
label_1cba4c:
    // 0x1cba4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cba50: 0x121083  sra         $v0, $s2, 2
    ctx->pc = 0x1cba50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 2));
    // 0x1cba54: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cba54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cba58: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cba58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cba5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cba5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cba60: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cba60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cba64: 0xa02244d1  sb          $v0, 0x44D1($at)
    ctx->pc = 0x1cba64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2444D1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2444D1u, _value); } while (0);
    // 0x1cba68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cba68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cba6c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1cba6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1cba70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cba70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cba74: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1cba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cba78: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1cba78u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cba7c: 0x0  nop
    ctx->pc = 0x1cba7cu;
    // NOP
    // 0x1cba80: 0x0  nop
    ctx->pc = 0x1cba80u;
    // NOP
    // 0x1cba84: 0x2010  mfhi        $a0
    ctx->pc = 0x1cba84u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1cba88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cba88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cba8c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1cba8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cba90: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cba90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cba94: 0x244744d8  addiu       $a3, $v0, 0x44D8
    ctx->pc = 0x1cba94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17624));
    // 0x1cba98: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1cba98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1cba9c: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x1cba9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cbaa0: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1cbaa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cbaa4: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1cbaa4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cbaa8: 0xc0730c4  jal         func_1CC310
    ctx->pc = 0x1CBAA8u;
    SET_GPR_U32(ctx, 31, 0x1CBAB0u);
    ctx->pc = 0x1CC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC310u, 0x1CBAA8u, 0x1CBAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAB0u;
label_1cbab0:
    // 0x1cbab0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cbab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cbab4: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x1cbab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1cbab8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cbab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbabc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cbabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cbac0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1cbac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbac4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cbac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cbac8: 0x244744fc  addiu       $a3, $v0, 0x44FC
    ctx->pc = 0x1cbac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17660));
    // 0x1cbacc: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1cbaccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1cbad0: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x1cbad0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cbad4: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1cbad4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cbad8: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1cbad8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cbadc: 0xc0730c4  jal         func_1CC310
    ctx->pc = 0x1CBADCu;
    SET_GPR_U32(ctx, 31, 0x1CBAE4u);
    ctx->pc = 0x1CC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC310u, 0x1CBADCu, 0x1CBAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAE4u;
label_1cbae4:
    // 0x1cbae4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cbae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cbae8: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x1cbae8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1cbaec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cbaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cbaf0: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x1cbaf0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1cbaf4: 0xc0731c8  jal         func_1CC720
    ctx->pc = 0x1CBAF4u;
    SET_GPR_U32(ctx, 31, 0x1CBAFCu);
    ctx->pc = 0x1CC720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC720u, 0x1CBAF4u, 0x1CBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAFCu;
label_1cbafc:
    // 0x1cbafc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbb00: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1cbb00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cbb04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cbb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cbb08: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1cbb08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1cbb0c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cbb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cbb10: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cbb10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cbb14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbb18: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cbb18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cbb1c: 0xa0224518  sb          $v0, 0x4518($at)
    ctx->pc = 0x1cbb1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x244518u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x244518u, _value); } while (0);
    // 0x1cbb20: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cbb20u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cbb24: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CBB24u;
    {
        const bool branch_taken_0x1cbb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb24) {
            ctx->pc = 0x1CBB90u;
            goto label_1cbb90;
        }
    }
    ctx->pc = 0x1CBB2Cu;
label_1cbb2c:
    // 0x1cbb2c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cbb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbb30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cbb30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cbb34: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1cbb34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1cbb38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cbb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbb3c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1cbb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbb40: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cbb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cbb44: 0x24424490  addiu       $v0, $v0, 0x4490
    ctx->pc = 0x1cbb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17552));
    // 0x1cbb48: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1cbb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbb4c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cbb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbb50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cbb50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cbb54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1cbb54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cbb58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cbb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbb5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cbb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbb60: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cbb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cbb64: 0x24450040  addiu       $a1, $v0, 0x40
    ctx->pc = 0x1cbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1cbb68: 0x93a601f8  lbu         $a2, 0x1F8($sp)
    ctx->pc = 0x1cbb68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1cbb6c: 0x83a701f0  lb          $a3, 0x1F0($sp)
    ctx->pc = 0x1cbb6cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1cbb70: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x1cbb70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cbb74: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1cbb74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cbb78: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1cbb78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cbb7c: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1CBB7Cu;
    SET_GPR_U32(ctx, 31, 0x1CBB84u);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1CBB7Cu, 0x1CBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB84u;
label_1cbb84:
    // 0x1cbb84: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cbb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cbb88: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cbb88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbb8c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cbb8cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1cbb90:
    // 0x1cbb90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cbb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbb94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cbb94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cbb98: 0x2842000c  slti        $v0, $v0, 0xC
    ctx->pc = 0x1cbb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cbb9c: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1CBB9Cu;
    {
        const bool branch_taken_0x1cbb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb9c) {
            ctx->pc = 0x1CBB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb2c;
        }
    }
    ctx->pc = 0x1CBBA4u;
    // 0x1cbba4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1cbba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cbba8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1cbba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cbbac: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1CBBACu;
    SET_GPR_U32(ctx, 31, 0x1CBBB4u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1CBBACu, 0x1CBBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBB4u;
label_1cbbb4:
    // 0x1cbbb4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1cbbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cbbb8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1cbbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cbbbc: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1CBBBCu;
    SET_GPR_U32(ctx, 31, 0x1CBBC4u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1CBBBCu, 0x1CBBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBC4u;
label_1cbbc4:
    // 0x1cbbc4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cbbc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cbbc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cbbc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbbcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cbbccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cbbd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cbbd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cbbd4: 0x27bd0200  addiu       $sp, $sp, 0x200
    ctx->pc = 0x1cbbd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1cbbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBBE0u;
}
