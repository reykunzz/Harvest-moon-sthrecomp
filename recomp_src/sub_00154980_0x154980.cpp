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

// Function: sub_00154980
// Address: 0x154980 - 0x154e10
void sub_00154980_0x154980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154980_0x154980");
#endif

    switch (ctx->pc) {
        case 0x154a18u: goto label_154a18;
        case 0x154ae8u: goto label_154ae8;
        case 0x154c7cu: goto label_154c7c;
        case 0x154cd8u: goto label_154cd8;
        case 0x154cf0u: goto label_154cf0;
        case 0x154d50u: goto label_154d50;
        default: break;
    }

    ctx->pc = 0x154980u;

    // 0x154980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x154984: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x154984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x154988: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15498c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15498cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x154990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154994: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x154994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x154998: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x154998u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x15499c: 0xa7a50058  sh          $a1, 0x58($sp)
    ctx->pc = 0x15499cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 5));
    // 0x1549a0: 0x97a30058  lhu         $v1, 0x58($sp)
    ctx->pc = 0x1549a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1549a4: 0x2464fff0  addiu       $a0, $v1, -0x10
    ctx->pc = 0x1549a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x1549a8: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x1549a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x1549ac: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x1549acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1549b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1549b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1549b4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1549b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1549b8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1549b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1549bc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1549bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1549c0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1549c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1549c4: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x1549c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x1549c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1549c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1549cc: 0x90630010  lbu         $v1, 0x10($v1)
    ctx->pc = 0x1549ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1549d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1549d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1549d4: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x1549d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1549d8: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x1549d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1549dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1549dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1549e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1549e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1549e4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1549e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1549e8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1549e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1549ec: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1549ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1549f0: 0x24a33fa0  addiu       $v1, $a1, 0x3FA0
    ctx->pc = 0x1549f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16288));
    // 0x1549f4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1549f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1549f8: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x1549f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x1549fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1549fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154a00: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x154a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x154a04: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x154A04u;
    {
        const bool branch_taken_0x154a04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a04) {
            ctx->pc = 0x154A1Cu;
            goto label_154a1c;
        }
    }
    ctx->pc = 0x154A0Cu;
    // 0x154a0c: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x154a0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154a10: 0xc0559b8  jal         func_1566E0
    ctx->pc = 0x154A10u;
    SET_GPR_U32(ctx, 31, 0x154A18u);
    ctx->pc = 0x1566E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1566E0u, 0x154A10u, 0x154A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154A18u;
label_154a18:
    // 0x154a18: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x154a18u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_154a1c:
    // 0x154a1c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x154a1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154a20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154a24: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154a28: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154a2c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154a30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154a34: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154a3c: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x154a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x154a40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154a44: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x154a44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x154a48: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x154A48u;
    {
        const bool branch_taken_0x154a48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a48) {
            ctx->pc = 0x154AE8u;
            goto label_154ae8;
        }
    }
    ctx->pc = 0x154A50u;
    // 0x154a50: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154a50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154a54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154a58: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154a5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154a60: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154a64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154a68: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154a70: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x154a70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x154a74: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x154a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154a78: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x154a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154a7c: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x154a7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x154a80: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x154a80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x154a84: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154a84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154a88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154a8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154a90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154a94: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154a98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154a9c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154aa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154aa4: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x154aa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x154aa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154aac: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x154aacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x154ab0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154ab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154ab4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154ab8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154abc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154ac0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154ac4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154ac8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154acc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154ad0: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x154ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x154ad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154ad8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x154ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154adc: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x154adcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x154ae0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x154AE0u;
    {
        const bool branch_taken_0x154ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154ae0) {
            ctx->pc = 0x154C28u;
            goto label_154c28;
        }
    }
    ctx->pc = 0x154AE8u;
label_154ae8:
    // 0x154ae8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154ae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154aec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154af0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154af4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154af8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154afc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154b00: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154b04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b08: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x154b08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x154b0c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x154b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154b10: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154b14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154b18: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154b1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b20: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154b24: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154b28: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154b2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b30: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x154b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x154b34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154b38: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x154b38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x154b3c: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154b40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154b44: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154b48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b4c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154b50: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154b54: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154b58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b5c: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x154b5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x154b60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154b64: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x154b64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x154b68: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154b68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154b6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154b70: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154b74: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b78: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154b7c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154b80: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154b84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154b88: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x154b88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x154b8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x154b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154b90: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x154b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154b94: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x154b94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x154b98: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x154b98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x154b9c: 0x0  nop
    ctx->pc = 0x154b9cu;
    // NOP
    // 0x154ba0: 0x0  nop
    ctx->pc = 0x154ba0u;
    // NOP
    // 0x154ba4: 0x9812  mflo        $s3
    ctx->pc = 0x154ba4u;
    SET_GPR_U64(ctx, 19, ctx->lo);
    // 0x154ba8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154ba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154bac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154bb0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154bb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154bb8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154bbc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154bc0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154bc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154bc8: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x154bc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x154bcc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x154bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154bd0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x154bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154bd4: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x154bd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x154bd8: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x154bd8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x154bdc: 0x0  nop
    ctx->pc = 0x154bdcu;
    // NOP
    // 0x154be0: 0x0  nop
    ctx->pc = 0x154be0u;
    // NOP
    // 0x154be4: 0x9010  mfhi        $s2
    ctx->pc = 0x154be4u;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x154be8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154bec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154bf0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154bf4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154bf8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154bfc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154c00: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154c08: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x154c08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x154c0c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x154c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154c10: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x154c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154c14: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x154c14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x154c18: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x154c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x154c1c: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x154c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x154c20: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x154c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x154c24: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x154c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_154c28:
    // 0x154c28: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154c28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154c2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154c30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154c34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154c38: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154c3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154c40: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154c44: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x154c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154c48: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x154c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x154c4c: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x154c4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x154c50: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154c50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154c54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154c58: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x154c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x154c5c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x154c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x154c60: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x154c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x154c64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154c68: 0x2023821  addu        $a3, $s0, $v0
    ctx->pc = 0x154c68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x154c6c: 0x97a40058  lhu         $a0, 0x58($sp)
    ctx->pc = 0x154c6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x154c70: 0x94a50014  lhu         $a1, 0x14($a1)
    ctx->pc = 0x154c70u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x154c74: 0xc055384  jal         func_154E10
    ctx->pc = 0x154C74u;
    SET_GPR_U32(ctx, 31, 0x154C7Cu);
    ctx->pc = 0x154E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154E10u, 0x154C74u, 0x154C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154C7Cu;
label_154c7c:
    // 0x154c7c: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154c7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154c80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154c84: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154c88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154c8c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154c90: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154c94: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154c98: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x154c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154c9c: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x154c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x154ca0: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x154ca0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x154ca4: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154ca4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154ca8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154cac: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x154cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x154cb0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x154cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x154cb4: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x154cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x154cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154cbc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x154cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x154cc0: 0x24474008  addiu       $a3, $v0, 0x4008
    ctx->pc = 0x154cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x154cc4: 0x24e77ff8  addiu       $a3, $a3, 0x7FF8
    ctx->pc = 0x154cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32760));
    // 0x154cc8: 0x97a40058  lhu         $a0, 0x58($sp)
    ctx->pc = 0x154cc8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x154ccc: 0x94a50014  lhu         $a1, 0x14($a1)
    ctx->pc = 0x154cccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x154cd0: 0xc055384  jal         func_154E10
    ctx->pc = 0x154CD0u;
    SET_GPR_U32(ctx, 31, 0x154CD8u);
    ctx->pc = 0x154E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154E10u, 0x154CD0u, 0x154CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154CD8u;
label_154cd8:
    // 0x154cd8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154cdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154ce0: 0x244200cc  addiu       $v0, $v0, 0xCC
    ctx->pc = 0x154ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x154ce4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154ce8: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x154CE8u;
    SET_GPR_U32(ctx, 31, 0x154CF0u);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x154CE8u, 0x154CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154CF0u;
label_154cf0:
    // 0x154cf0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154cf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154cf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154cf8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154cfc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154d00: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154d04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154d08: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154d10: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x154d10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x154d14: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154d18: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154d1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154d20: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154d24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x154d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154d28: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154d2c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x154d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154d30: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x154d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x154d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154d38: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x154d38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x154d3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154d40: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x154d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x154d44: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154d48: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x154D48u;
    SET_GPR_U32(ctx, 31, 0x154D50u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x154D48u, 0x154D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D50u;
label_154d50:
    // 0x154d50: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x154d50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154d54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154d58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x154d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x154d5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x154d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154d60: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x154d60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154d64: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x154d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x154d68: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x154d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x154d6c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x154d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154d70: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x154d70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x154d74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x154d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x154d78: 0xa083000d  sb          $v1, 0xD($a0)
    ctx->pc = 0x154d78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x154d7c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x154d7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154d80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154d84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x154d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x154d88: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x154d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154d8c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x154d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154d90: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x154d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x154d94: 0x24653fa0  addiu       $a1, $v1, 0x3FA0
    ctx->pc = 0x154d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x154d98: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x154d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x154d9c: 0x90830010  lbu         $v1, 0x10($a0)
    ctx->pc = 0x154d9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x154da0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x154da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x154da4: 0xa0830010  sb          $v1, 0x10($a0)
    ctx->pc = 0x154da4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x154da8: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x154da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154dac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154db0: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x154db0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154db4: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x154db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x154db8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x154db8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154dbc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x154dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x154dc0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x154dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x154dc4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x154dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154dc8: 0x90850009  lbu         $a1, 0x9($a0)
    ctx->pc = 0x154dc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x154dcc: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x154dccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154dd0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154dd4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x154dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x154dd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x154dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154ddc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x154ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154de0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x154de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x154de4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x154de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x154de8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x154de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154dec: 0xa065000a  sb          $a1, 0xA($v1)
    ctx->pc = 0x154decu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x154df0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x154df0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154df4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x154df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154df8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x154df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154dfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154e00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x154e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154e04: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x154e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x154e08: 0x3e00008  jr          $ra
    ctx->pc = 0x154E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154E10u;
}
