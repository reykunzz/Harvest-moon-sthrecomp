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

// Function: sub_00154E10
// Address: 0x154e10 - 0x155090
void sub_00154E10_0x154e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154E10_0x154e10");
#endif

    switch (ctx->pc) {
        case 0x154e74u: goto label_154e74;
        default: break;
    }

    ctx->pc = 0x154e10u;

    // 0x154e10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x154e14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x154e18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x154e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x154e1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154e20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x154e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x154e24: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x154e24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x154e28: 0xa7a50048  sh          $a1, 0x48($sp)
    ctx->pc = 0x154e28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x154e2c: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x154e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x154e30: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x154e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x154e34: 0x8fb10050  lw          $s1, 0x50($sp)
    ctx->pc = 0x154e34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154e38: 0x8fb00058  lw          $s0, 0x58($sp)
    ctx->pc = 0x154e38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x154e3c: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x154e3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x154e40: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x154e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154e44: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x154e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154e48: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x154e48u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x154e4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x154e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154e50: 0x2473fff8  addiu       $s3, $v1, -0x8
    ctx->pc = 0x154e50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x154e54: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x154e54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154e58: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x154e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154e5c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x154e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x154e60: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x154e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x154e64: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x154e64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x154e68: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x154e68u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x154e6c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x154E6Cu;
    {
        const bool branch_taken_0x154e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154e6c) {
            ctx->pc = 0x155060u;
            goto label_155060;
        }
    }
    ctx->pc = 0x154E74u;
label_154e74:
    // 0x154e74: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154e78: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154e7c: 0x306300c0  andi        $v1, $v1, 0xC0
    ctx->pc = 0x154e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
    // 0x154e80: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x154e80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x154e84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154e88: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154e88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154e8c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154e8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154e90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154e94: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x154e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x154e98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154e9c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x154e9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x154ea0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x154ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x154ea4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154ea8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154eac: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154eacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154eb0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154eb4: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x154eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x154eb8: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x154eb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x154ebc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154ec0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154ec4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154ec8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154ecc: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x154eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x154ed0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x154ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x154ed4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154ed8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x154ed8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x154edc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x154edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x154ee0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154ee4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154ee8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x154ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x154eec: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154eecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154ef0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154ef4: 0x306300c0  andi        $v1, $v1, 0xC0
    ctx->pc = 0x154ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
    // 0x154ef8: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x154ef8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x154efc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f00: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154f04: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154f04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154f08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f0c: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x154f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x154f10: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f14: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x154f14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x154f18: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x154f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x154f1c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154f20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154f20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154f24: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154f28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f2c: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x154f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x154f30: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x154f30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x154f34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f38: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154f38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154f3c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154f3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154f40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f44: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x154f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x154f48: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x154f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x154f4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f50: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x154f50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x154f54: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x154f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x154f58: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154f58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154f5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154f60: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x154f60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x154f64: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154f64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154f68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f6c: 0x306300c0  andi        $v1, $v1, 0xC0
    ctx->pc = 0x154f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
    // 0x154f70: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x154f70u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x154f74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f78: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154f78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154f7c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154f7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154f80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f84: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x154f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x154f88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154f8c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x154f8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x154f90: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x154f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x154f94: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154f94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154f98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154f9c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154f9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154fa0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154fa4: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x154fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x154fa8: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x154fa8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x154fac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154fb0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154fb4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154fb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154fb8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154fbc: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x154fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x154fc0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x154fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x154fc4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x154fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154fc8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x154fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x154fcc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x154fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x154fd0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154fd4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154fd8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x154fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x154fdc: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154fdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154fe0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154fe4: 0x306300c0  andi        $v1, $v1, 0xC0
    ctx->pc = 0x154fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
    // 0x154fe8: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x154fe8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x154fec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154ff0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x154ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154ff4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x154ff4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x154ff8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154ffc: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x154ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x155000: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155004: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x155004u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155008: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x15500c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x15500cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x155010: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x155010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x155014: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x155014u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x155018: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x155018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15501c: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x15501cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x155020: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x155020u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x155024: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x155024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155028: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x155028u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x15502c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x15502cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x155030: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x155030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155034: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x155034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x155038: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x155038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15503c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15503cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155040: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x155040u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155044: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155048: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x155048u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x15504c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15504cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x155050: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x155050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x155054: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x155054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x155058: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x155058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x15505c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x15505cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_155060:
    // 0x155060: 0x2a430010  slti        $v1, $s2, 0x10
    ctx->pc = 0x155060u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x155064: 0x1460ff83  bnez        $v1, . + 4 + (-0x7D << 2)
    ctx->pc = 0x155064u;
    {
        const bool branch_taken_0x155064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x155064) {
            ctx->pc = 0x154E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154e74;
        }
    }
    ctx->pc = 0x15506Cu;
    // 0x15506c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15506cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155070: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x155070u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155074: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x155074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15507c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x15507cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x155080: 0x3e00008  jr          $ra
    ctx->pc = 0x155080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155088u;
    // 0x155088: 0x0  nop
    ctx->pc = 0x155088u;
    // NOP
    // 0x15508c: 0x0  nop
    ctx->pc = 0x15508cu;
    // NOP
    ctx->pc = 0x155090u;
}
