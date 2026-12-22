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

// Function: sub_001B5BD0
// Address: 0x1b5bd0 - 0x1b5dc0
void sub_001B5BD0_0x1b5bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5BD0_0x1b5bd0");
#endif

    switch (ctx->pc) {
        case 0x1b5c5cu: goto label_1b5c5c;
        case 0x1b5c90u: goto label_1b5c90;
        case 0x1b5d98u: goto label_1b5d98;
        case 0x1b5da0u: goto label_1b5da0;
        default: break;
    }

    ctx->pc = 0x1b5bd0u;

    // 0x1b5bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b5bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b5bd4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1b5bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1b5bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5bdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5be0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b5be0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b5be4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b5be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5be8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1b5be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b5bec: 0x1483006c  bne         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1B5BECu;
    {
        const bool branch_taken_0x1b5bec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5bec) {
            ctx->pc = 0x1B5DA0u;
            goto label_1b5da0;
        }
    }
    ctx->pc = 0x1B5BF4u;
    // 0x1b5bf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5bf8: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1b5bf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b5bfc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5c00: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b5c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b5c04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5c08: 0x14830065  bne         $a0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1B5C08u;
    {
        const bool branch_taken_0x1b5c08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5c08) {
            ctx->pc = 0x1B5DA0u;
            goto label_1b5da0;
        }
    }
    ctx->pc = 0x1B5C10u;
    // 0x1b5c10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5c14: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1b5c14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b5c18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5c1c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b5c1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b5c20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b5c24: 0x1483005e  bne         $a0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B5C24u;
    {
        const bool branch_taken_0x1b5c24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5c24) {
            ctx->pc = 0x1B5DA0u;
            goto label_1b5da0;
        }
    }
    ctx->pc = 0x1B5C2Cu;
    // 0x1b5c2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5c30: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1b5c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b5c34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5c38: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x1b5c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1b5c3c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1b5c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b5c40: 0x14830055  bne         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1B5C40u;
    {
        const bool branch_taken_0x1b5c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5c40) {
            ctx->pc = 0x1B5D98u;
            goto label_1b5d98;
        }
    }
    ctx->pc = 0x1B5C48u;
    // 0x1b5c48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5c4c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b5c4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5c50: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b5c50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5c54: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5C54u;
    {
        const bool branch_taken_0x1b5c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c54) {
            ctx->pc = 0x1B5C98u;
            goto label_1b5c98;
        }
    }
    ctx->pc = 0x1B5C5Cu;
label_1b5c5c:
    // 0x1b5c5c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b5c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5c60: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5c60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5c64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5c68: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5c6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5c70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5c74: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b5c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b5c78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5c7c: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5C7Cu;
    {
        const bool branch_taken_0x1b5c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5c7c) {
            ctx->pc = 0x1B5C90u;
            goto label_1b5c90;
        }
    }
    ctx->pc = 0x1B5C84u;
    // 0x1b5c84: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1b5c84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5c88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5C88u;
    {
        const bool branch_taken_0x1b5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c88) {
            ctx->pc = 0x1B5CA8u;
            goto label_1b5ca8;
        }
    }
    ctx->pc = 0x1B5C90u;
label_1b5c90:
    // 0x1b5c90: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b5c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b5c94: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b5c94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b5c98:
    // 0x1b5c98: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b5c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5c9c: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b5c9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b5ca0: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B5CA0u;
    {
        const bool branch_taken_0x1b5ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ca0) {
            ctx->pc = 0x1B5C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5c5c;
        }
    }
    ctx->pc = 0x1B5CA8u;
label_1b5ca8:
    // 0x1b5ca8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1b5ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5cac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5cb0: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1B5CB0u;
    {
        const bool branch_taken_0x1b5cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5cb0) {
            ctx->pc = 0x1B5DA0u;
            goto label_1b5da0;
        }
    }
    ctx->pc = 0x1B5CB8u;
    // 0x1b5cb8: 0x24052801  addiu       $a1, $zero, 0x2801
    ctx->pc = 0x1b5cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10241));
    // 0x1b5cbc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5cc0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5cc4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5cc8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5ccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5cd0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1b5cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1b5cd4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b5cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b5cd8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5cdc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5ce0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5ce4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5ce8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5cec: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x1b5cecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5cf0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5cf4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1b5cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b5cf8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1b5cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1b5cfc: 0x24634270  addiu       $v1, $v1, 0x4270
    ctx->pc = 0x1b5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17008));
    // 0x1b5d00: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b5d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5d04: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5d08: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5d0c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5d10: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5d14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5d18: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1b5d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1b5d1c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1b5d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b5d20: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1b5d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b5d24: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1b5d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5d28: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1b5d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5d2c: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1b5d2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1b5d30: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1b5d30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1b5d34: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1b5d34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1b5d38: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1b5d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1b5d3c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1b5d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b5d40: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5d44: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5d48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5d4c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5d54: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x1b5d54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5d58: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5d5c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5d60: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5d64: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5d68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5d6c: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x1b5d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b5d70: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b5d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5d74: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5d74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5d78: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5d7c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b5d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b5d80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5d84: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1b5d84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b5d88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5d8c: 0xa0209e10  sb          $zero, -0x61F0($at)
    ctx->pc = 0x1b5d8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
    // 0x1b5d90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5D90u;
    {
        const bool branch_taken_0x1b5d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5d90) {
            ctx->pc = 0x1B5DA0u;
            goto label_1b5da0;
        }
    }
    ctx->pc = 0x1B5D98u;
label_1b5d98:
    // 0x1b5d98: 0xc06d9fc  jal         func_1B67F0
    ctx->pc = 0x1B5D98u;
    SET_GPR_U32(ctx, 31, 0x1B5DA0u);
    ctx->pc = 0x1B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B67F0u, 0x1B5D98u, 0x1B5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DA0u;
label_1b5da0:
    // 0x1b5da0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1b5da0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5da4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5da8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5dac: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1b5dacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b5db0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5DB8u;
    // 0x1b5db8: 0x0  nop
    ctx->pc = 0x1b5db8u;
    // NOP
    // 0x1b5dbc: 0x0  nop
    ctx->pc = 0x1b5dbcu;
    // NOP
    ctx->pc = 0x1b5dc0u;
}
