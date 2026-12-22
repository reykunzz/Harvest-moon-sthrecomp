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

// Function: sub_001B7F40
// Address: 0x1b7f40 - 0x1b8140
void sub_001B7F40_0x1b7f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7F40_0x1b7f40");
#endif

    switch (ctx->pc) {
        case 0x1b7fc0u: goto label_1b7fc0;
        case 0x1b7fd0u: goto label_1b7fd0;
        case 0x1b7fe0u: goto label_1b7fe0;
        case 0x1b8004u: goto label_1b8004;
        case 0x1b80b8u: goto label_1b80b8;
        case 0x1b8110u: goto label_1b8110;
        case 0x1b8124u: goto label_1b8124;
        default: break;
    }

    ctx->pc = 0x1b7f40u;

    // 0x1b7f40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b7f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b7f44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7f4c: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1b7f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b7f50: 0xa3a50060  sb          $a1, 0x60($sp)
    ctx->pc = 0x1b7f50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b7f54: 0xa3a60068  sb          $a2, 0x68($sp)
    ctx->pc = 0x1b7f54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b7f58: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1b7f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1b7f5c: 0x246343d0  addiu       $v1, $v1, 0x43D0
    ctx->pc = 0x1b7f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17360));
    // 0x1b7f60: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1b7f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b7f64: 0x78650000  lq          $a1, 0x0($v1)
    ctx->pc = 0x1b7f64u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2443D0u));
    // 0x1b7f68: 0x78640010  lq          $a0, 0x10($v1)
    ctx->pc = 0x1b7f68u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2443E0u));
    // 0x1b7f6c: 0xdc630020  ld          $v1, 0x20($v1)
    ctx->pc = 0x1b7f6cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x2443F0u));
    // 0x1b7f70: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b7f70u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b7f74: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b7f74u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b7f78: 0xfcc30020  sd          $v1, 0x20($a2)
    ctx->pc = 0x1b7f78u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 32), GPR_U64(ctx, 3));
    // 0x1b7f7c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b7f7cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7f80: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b7f80u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7f84: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b7f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b7f88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b7f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7f8c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b7f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b7f90: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B7F90u;
    {
        const bool branch_taken_0x1b7f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7f90) {
            ctx->pc = 0x1B8004u;
            goto label_1b8004;
        }
    }
    ctx->pc = 0x1B7F98u;
    // 0x1b7f98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b7f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7f9c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B7F9Cu;
    {
        const bool branch_taken_0x1b7f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7f9c) {
            ctx->pc = 0x1B7FE0u;
            goto label_1b7fe0;
        }
    }
    ctx->pc = 0x1B7FA4u;
    // 0x1b7fa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b7fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7fa8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7FA8u;
    {
        const bool branch_taken_0x1b7fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7fa8) {
            ctx->pc = 0x1B7FD0u;
            goto label_1b7fd0;
        }
    }
    ctx->pc = 0x1B7FB0u;
    // 0x1b7fb0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7FB0u;
    {
        const bool branch_taken_0x1b7fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7fb0) {
            ctx->pc = 0x1B7FC0u;
            goto label_1b7fc0;
        }
    }
    ctx->pc = 0x1B7FB8u;
    // 0x1b7fb8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B7FB8u;
    {
        const bool branch_taken_0x1b7fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7fb8) {
            ctx->pc = 0x1B8020u;
            goto label_1b8020;
        }
    }
    ctx->pc = 0x1B7FC0u;
label_1b7fc0:
    // 0x1b7fc0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7fc4: 0x24709ffa  addiu       $s0, $v1, -0x6006
    ctx->pc = 0x1b7fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942714));
    // 0x1b7fc8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1B7FC8u;
    {
        const bool branch_taken_0x1b7fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7fc8) {
            ctx->pc = 0x1B8020u;
            goto label_1b8020;
        }
    }
    ctx->pc = 0x1B7FD0u;
label_1b7fd0:
    // 0x1b7fd0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7fd4: 0x24709fc8  addiu       $s0, $v1, -0x6038
    ctx->pc = 0x1b7fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942664));
    // 0x1b7fd8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B7FD8u;
    {
        const bool branch_taken_0x1b7fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7fd8) {
            ctx->pc = 0x1B8020u;
            goto label_1b8020;
        }
    }
    ctx->pc = 0x1B7FE0u;
label_1b7fe0:
    // 0x1b7fe0: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x1b7fe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1b7fe4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7fe8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7fec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7ff0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b7ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b7ff4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7ff8: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x1b7ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1b7ffc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7FFCu;
    {
        const bool branch_taken_0x1b7ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ffc) {
            ctx->pc = 0x1B8020u;
            goto label_1b8020;
        }
    }
    ctx->pc = 0x1B8004u;
label_1b8004:
    // 0x1b8004: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x1b8004u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1b8008: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b800c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b800cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8010: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8014: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8018: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b801c: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x1b801cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1b8020:
    // 0x1b8020: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b8020u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b8024: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8028: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B8028u;
    {
        const bool branch_taken_0x1b8028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8028) {
            ctx->pc = 0x1B80B8u;
            goto label_1b80b8;
        }
    }
    ctx->pc = 0x1B8030u;
    // 0x1b8030: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1b8030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8034: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8038: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1b8038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b803c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B803Cu;
    {
        const bool branch_taken_0x1b803c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b803c) {
            ctx->pc = 0x1B80B8u;
            goto label_1b80b8;
        }
    }
    ctx->pc = 0x1B8044u;
    // 0x1b8044: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1b8044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8048: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b804c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b804cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b8050: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B8050u;
    {
        const bool branch_taken_0x1b8050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8050) {
            ctx->pc = 0x1B80B8u;
            goto label_1b80b8;
        }
    }
    ctx->pc = 0x1B8058u;
    // 0x1b8058: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b805c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b805cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b8060: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b8060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b8064: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b8064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b8068: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8068u;
    {
        const bool branch_taken_0x1b8068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8068) {
            ctx->pc = 0x1B80B8u;
            goto label_1b80b8;
        }
    }
    ctx->pc = 0x1B8070u;
    // 0x1b8070: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b8070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b8074: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8078: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b8078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b807c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b807cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8080: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1b8080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b8084: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x1b8084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b8088: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1b8088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b808c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b808cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8090: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8094: 0x80630020  lb          $v1, 0x20($v1)
    ctx->pc = 0x1b8094u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b8098: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1b8098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1b809c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1b809cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1b80a0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1b80a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b80a4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1b80a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b80a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b80a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b80ac: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1b80acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b80b0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B80B0u;
    {
        const bool branch_taken_0x1b80b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b80b0) {
            ctx->pc = 0x1B80F4u;
            goto label_1b80f4;
        }
    }
    ctx->pc = 0x1B80B8u;
label_1b80b8:
    // 0x1b80b8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b80b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b80bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b80bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b80c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b80c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b80c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b80c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b80c8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1b80c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b80cc: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x1b80ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b80d0: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1b80d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b80d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b80d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b80d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b80d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b80dc: 0x80630020  lb          $v1, 0x20($v1)
    ctx->pc = 0x1b80dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b80e0: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1b80e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1b80e4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1b80e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1b80e8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1b80e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b80ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b80ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b80f0: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1b80f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1b80f4:
    // 0x1b80f4: 0x2a210100  slti        $at, $s1, 0x100
    ctx->pc = 0x1b80f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b80f8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B80F8u;
    {
        const bool branch_taken_0x1b80f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b80f8) {
            ctx->pc = 0x1B8110u;
            goto label_1b8110;
        }
    }
    ctx->pc = 0x1B8100u;
    // 0x1b8100: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b8100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b8104: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1b8104u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b8108: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8108u;
    {
        const bool branch_taken_0x1b8108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8108) {
            ctx->pc = 0x1B812Cu;
            goto label_1b812c;
        }
    }
    ctx->pc = 0x1B8110u;
label_1b8110:
    // 0x1b8110: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8110u;
    {
        const bool branch_taken_0x1b8110 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1b8110) {
            ctx->pc = 0x1B8124u;
            goto label_1b8124;
        }
    }
    ctx->pc = 0x1B8118u;
    // 0x1b8118: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1b8118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b811c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B811Cu;
    {
        const bool branch_taken_0x1b811c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b811c) {
            ctx->pc = 0x1B812Cu;
            goto label_1b812c;
        }
    }
    ctx->pc = 0x1B8124u;
label_1b8124:
    // 0x1b8124: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b8124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b8128: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1b8128u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_1b812c:
    // 0x1b812c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b812cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8130: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8134: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1b8134u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b8138: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8140u;
}
