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

// Function: sub_00152F40
// Address: 0x152f40 - 0x1532e0
void sub_00152F40_0x152f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152F40_0x152f40");
#endif

    switch (ctx->pc) {
        case 0x153220u: goto label_153220;
        case 0x153250u: goto label_153250;
        case 0x15325cu: goto label_15325c;
        case 0x1532c0u: goto label_1532c0;
        default: break;
    }

    ctx->pc = 0x152f40u;

    // 0x152f40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x152f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x152f44: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x152f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x152f48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x152f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x152f4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x152f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x152f50: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x152f50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x152f54: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x152f54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x152f58: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x152f58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x152f5c: 0xa3a70048  sb          $a3, 0x48($sp)
    ctx->pc = 0x152f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 7));
    // 0x152f60: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x152f60u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152f64: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x152f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152f68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152f6c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152f70: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152f74: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152f78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152f7c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152f80: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x152f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152f84: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x152f84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x152f88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x152f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152f8c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x152f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x152f90: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x152f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x152f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152f98: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x152f98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152f9c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x152f9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152fa0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152fa4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152fa8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152fac: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152fb0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152fb4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152fb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152fbc: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x152fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x152fc0: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x152fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x152fc4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x152fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152fc8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152fcc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152fd0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152fd4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152fd8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152fdc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152fe4: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x152fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
    // 0x152fe8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x152fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152fec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152ff0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152ff4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152ff8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152ffc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153000: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153004: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x153004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153008: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x153008u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15300c: 0x3042feff  andi        $v0, $v0, 0xFEFF
    ctx->pc = 0x15300cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65279);
    // 0x153010: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x153010u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x153014: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153018: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15301c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15301cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153020: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153020u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153024: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153028: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15302c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153030: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x153030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153034: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x153034u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153038: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x153038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x15303c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x15303cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x153040: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153040u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153044: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153048: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15304c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15304cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153050: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153054: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153058: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15305c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153060: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x153060u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153064: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x153064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x153068: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x153068u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15306c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15306cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153070: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153074: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153078: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153078u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15307c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15307cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153080: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153084: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153088: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x153088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15308c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15308cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x153090: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x153090u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x153094: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x153094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x153098: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x153098u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15309c: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x15309cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1530a0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1530a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1530a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1530a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1530a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1530a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1530ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1530acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1530b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1530b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1530b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1530b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1530b8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1530b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1530bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1530bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1530c0: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1530c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1530c4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1530c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1530c8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1530c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1530cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1530ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1530d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1530d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1530d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1530d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1530d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1530d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1530dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1530dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1530e0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1530e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1530e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1530e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1530e8: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x1530e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1530ec: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1530ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1530f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1530f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1530f4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1530f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1530f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1530f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1530fc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1530fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153100: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153104: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15310c: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x15310cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x153110: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x153110u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153114: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153118: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15311c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15311cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153120: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153120u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153124: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153128: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15312c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153134: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x153134u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x153138: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15313c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15313cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153140: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153144: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153144u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153148: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15314c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15314cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153150: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153154: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x153154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153158: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x153158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x15315c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153160: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x153160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x153164: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153168: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15316c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15316cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153170: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153170u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153174: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153178: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15317c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153184: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x153184u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x153188: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15318c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15318cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153190: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153190u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153194: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153194u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153198: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15319c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15319cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1531a0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1531a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1531a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1531a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1531a8: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1531a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1531ac: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1531acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1531b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1531b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1531b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1531b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1531b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1531b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1531bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1531bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1531c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1531c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1531c4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1531c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1531c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1531c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1531cc: 0xa0400011  sb          $zero, 0x11($v0)
    ctx->pc = 0x1531ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x1531d0: 0x300400ff  andi        $a0, $zero, 0xFF
    ctx->pc = 0x1531d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x1531d4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1531d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1531d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1531d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1531dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1531dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1531e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1531e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1531e4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1531e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1531e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1531e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1531ec: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1531ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1531f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1531f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1531f4: 0xa0440010  sb          $a0, 0x10($v0)
    ctx->pc = 0x1531f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1531f8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1531f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1531fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1531fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153200: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x153200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x153204: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x153204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x153208: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x153208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x15320c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15320cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153210: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x153210u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153214: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x153214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x153218: 0xc045a5e  jal         func_116978
    ctx->pc = 0x153218u;
    SET_GPR_U32(ctx, 31, 0x153220u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x153218u, 0x153220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153220u;
label_153220:
    // 0x153220: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153224: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x153224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153228: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x153228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x15322c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15322cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x153230: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x153230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x153234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153238: 0x24444008  addiu       $a0, $v0, 0x4008
    ctx->pc = 0x153238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x15323c: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x15323cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x153240: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x153240u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153244: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x153244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x153248: 0xc045a5e  jal         func_116978
    ctx->pc = 0x153248u;
    SET_GPR_U32(ctx, 31, 0x153250u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x153248u, 0x153250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153250u;
label_153250:
    // 0x153250: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x153250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153254: 0xc054d60  jal         func_153580
    ctx->pc = 0x153254u;
    SET_GPR_U32(ctx, 31, 0x15325Cu);
    ctx->pc = 0x153580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153580u, 0x153254u, 0x15325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15325Cu;
label_15325c:
    // 0x15325c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15325cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153260: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x153260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x153264: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x153264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x153268: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x153268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15326c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15326cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153270: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153274: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153278: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15327c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15327cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153280: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153284: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x153284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x153288: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x153288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15328c: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x15328Cu;
    {
        const bool branch_taken_0x15328c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15328c) {
            ctx->pc = 0x1532C0u;
            goto label_1532c0;
        }
    }
    ctx->pc = 0x153294u;
    // 0x153294: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x153294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153298: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15329c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15329cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1532a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1532a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1532a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1532a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1532a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1532a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1532ac: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1532acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1532b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1532b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1532b4: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x1532b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1532b8: 0xc0547d0  jal         func_151F40
    ctx->pc = 0x1532B8u;
    SET_GPR_U32(ctx, 31, 0x1532C0u);
    ctx->pc = 0x151F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151F40u, 0x1532B8u, 0x1532C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1532C0u;
label_1532c0:
    // 0x1532c0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1532c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1532c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1532c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1532c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1532c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1532cc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1532ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1532d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1532D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1532D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1532D8u;
    // 0x1532d8: 0x0  nop
    ctx->pc = 0x1532d8u;
    // NOP
    // 0x1532dc: 0x0  nop
    ctx->pc = 0x1532dcu;
    // NOP
    ctx->pc = 0x1532e0u;
}
