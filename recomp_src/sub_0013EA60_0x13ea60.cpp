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

// Function: sub_0013EA60
// Address: 0x13ea60 - 0x13ed00
void sub_0013EA60_0x13ea60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EA60_0x13ea60");
#endif

    switch (ctx->pc) {
        case 0x13eb64u: goto label_13eb64;
        case 0x13ebf0u: goto label_13ebf0;
        case 0x13ec28u: goto label_13ec28;
        case 0x13ec50u: goto label_13ec50;
        case 0x13ecc0u: goto label_13ecc0;
        default: break;
    }

    ctx->pc = 0x13ea60u;

    // 0x13ea60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13ea60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13ea64: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x13ea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x13ea68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13ea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13ea6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ea6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ea70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ea74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ea78: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x13ea78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x13ea7c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13ea7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ea80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ea80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ea84: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x13ea84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13ea88: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13EA88u;
    {
        const bool branch_taken_0x13ea88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ea88) {
            ctx->pc = 0x13EAB8u;
            goto label_13eab8;
        }
    }
    ctx->pc = 0x13EA90u;
    // 0x13ea90: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13ea90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ea94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ea94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ea98: 0x28630074  slti        $v1, $v1, 0x74
    ctx->pc = 0x13ea98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x13ea9c: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x13EA9Cu;
    {
        const bool branch_taken_0x13ea9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ea9c) {
            ctx->pc = 0x13ECE0u;
            goto label_13ece0;
        }
    }
    ctx->pc = 0x13EAA4u;
    // 0x13eaa4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13eaa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eaa8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13eaa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eaac: 0x28610078  slti        $at, $v1, 0x78
    ctx->pc = 0x13eaacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x13eab0: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
    ctx->pc = 0x13EAB0u;
    {
        const bool branch_taken_0x13eab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eab0) {
            ctx->pc = 0x13ECE0u;
            goto label_13ece0;
        }
    }
    ctx->pc = 0x13EAB8u;
label_13eab8:
    // 0x13eab8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13eab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eabc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13eabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eac0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13eac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13eac4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13eac8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13eac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13eacc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13eaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ead0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13ead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13ead4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13ead4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13ead8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13ead8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13eadc: 0x14830080  bne         $a0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x13EADCu;
    {
        const bool branch_taken_0x13eadc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13eadc) {
            ctx->pc = 0x13ECE0u;
            goto label_13ece0;
        }
    }
    ctx->pc = 0x13EAE4u;
    // 0x13eae4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13eae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eae8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13eae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eaec: 0x2841001b  slti        $at, $v0, 0x1B
    ctx->pc = 0x13eaecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13eaf0: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x13EAF0u;
    {
        const bool branch_taken_0x13eaf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eaf0) {
            ctx->pc = 0x13EB64u;
            goto label_13eb64;
        }
    }
    ctx->pc = 0x13EAF8u;
    // 0x13eaf8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13eaf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eafc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13eafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eb00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x13eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13eb04: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13eb08: 0x24429aa0  addiu       $v0, $v0, -0x6560
    ctx->pc = 0x13eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941344));
    // 0x13eb0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eb10: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x13eb10u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13eb14: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13eb14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eb18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13eb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eb1c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13eb20: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eb24: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13eb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13eb28: 0x244294a0  addiu       $v0, $v0, -0x6B60
    ctx->pc = 0x13eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
    // 0x13eb2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13eb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eb30: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13eb30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13eb34: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13eb34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eb38: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13eb38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eb3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13eb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eb40: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13eb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13eb44: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13eb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eb48: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13eb4c: 0x244294a0  addiu       $v0, $v0, -0x6B60
    ctx->pc = 0x13eb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
    // 0x13eb50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eb54: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x13eb54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13eb58: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13eb58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eb5c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x13EB5Cu;
    {
        const bool branch_taken_0x13eb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eb5c) {
            ctx->pc = 0x13EBC0u;
            goto label_13ebc0;
        }
    }
    ctx->pc = 0x13EB64u;
label_13eb64:
    // 0x13eb64: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13eb64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13eb68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13eb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eb6c: 0x2442ff8c  addiu       $v0, $v0, -0x74
    ctx->pc = 0x13eb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967180));
    // 0x13eb70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13eb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13eb74: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13eb74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13eb78: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13eb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13eb7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x13eb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13eb80: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13eb84: 0x24429b10  addiu       $v0, $v0, -0x64F0
    ctx->pc = 0x13eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941456));
    // 0x13eb88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eb8c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x13eb8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13eb90: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13eb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13eb94: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13eb98: 0x27828018  addiu       $v0, $gp, -0x7FE8
    ctx->pc = 0x13eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934552));
    // 0x13eb9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eba0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13eba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13eba4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13eba4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eba8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13eba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13ebac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13ebacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13ebb0: 0x27828018  addiu       $v0, $gp, -0x7FE8
    ctx->pc = 0x13ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934552));
    // 0x13ebb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ebb8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x13ebb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13ebbc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13ebbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13ebc0:
    // 0x13ebc0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13ebc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ebc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ebc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ebc8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ebcc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ebccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ebd0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ebd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ebd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x13ebd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ebdc: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x13ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x13ebe0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13ebe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13ebe4: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x13ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x13ebe8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13EBE8u;
    {
        const bool branch_taken_0x13ebe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13ebe8) {
            ctx->pc = 0x13EC00u;
            goto label_13ec00;
        }
    }
    ctx->pc = 0x13EBF0u;
label_13ebf0:
    // 0x13ebf0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x13ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x13ebf4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13ebf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ebf8: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x13ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x13ebfc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13ebfcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13ec00:
    // 0x13ec00: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13ec00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ec04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ec04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ec08: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ec0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ec10: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ec14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ec18: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x13ec18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13ec1c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ec1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ec20: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x13EC20u;
    SET_GPR_U32(ctx, 31, 0x13EC28u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x13EC20u, 0x13EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC28u;
label_13ec28:
    // 0x13ec28: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13ec28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ec2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ec2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ec30: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ec34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ec38: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ec38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ec3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ec40: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x13ec40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x13ec44: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ec44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ec48: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x13EC48u;
    SET_GPR_U32(ctx, 31, 0x13EC50u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x13EC48u, 0x13EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC50u;
label_13ec50:
    // 0x13ec50: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13ec50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ec54: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ec54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ec58: 0x28630017  slti        $v1, $v1, 0x17
    ctx->pc = 0x13ec58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x13ec5c: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x13EC5Cu;
    {
        const bool branch_taken_0x13ec5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ec5c) {
            ctx->pc = 0x13ECC0u;
            goto label_13ecc0;
        }
    }
    ctx->pc = 0x13EC64u;
    // 0x13ec64: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13ec64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ec68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ec68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ec6c: 0x2861001a  slti        $at, $v1, 0x1A
    ctx->pc = 0x13ec6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x13ec70: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x13EC70u;
    {
        const bool branch_taken_0x13ec70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ec70) {
            ctx->pc = 0x13ECC0u;
            goto label_13ecc0;
        }
    }
    ctx->pc = 0x13EC78u;
    // 0x13ec78: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13ec78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ec7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ec7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ec80: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ec80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ec84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ec84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ec88: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ec8c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13ec8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ec90: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13ec90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ec94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13ec94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ec98: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ec9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13eca0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13eca4: 0x244294a0  addiu       $v0, $v0, -0x6B60
    ctx->pc = 0x13eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
    // 0x13eca8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ecac: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x13ecacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13ecb0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13ecb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ecb4: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13ecb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13ecb8: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x13ECB8u;
    SET_GPR_U32(ctx, 31, 0x13ECC0u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x13ECB8u, 0x13ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECC0u;
label_13ecc0:
    // 0x13ecc0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13ecc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13ecc4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13ecc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ecc8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ecc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eccc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ecccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ecd0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ecd4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ecd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ecdc: 0xa06500d8  sb          $a1, 0xD8($v1)
    ctx->pc = 0x13ecdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 216), (uint8_t)GPR_U32(ctx, 5));
label_13ece0:
    // 0x13ece0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x13ece0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ece4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13ece4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ece8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ece8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ecec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ececu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ecf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ecf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ecf4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x13ecf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13ecf8: 0x3e00008  jr          $ra
    ctx->pc = 0x13ECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ED00u;
}
