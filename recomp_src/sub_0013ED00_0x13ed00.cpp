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

// Function: sub_0013ED00
// Address: 0x13ed00 - 0x13f0c0
void sub_0013ED00_0x13ed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013ED00_0x13ed00");
#endif

    switch (ctx->pc) {
        case 0x13ee5cu: goto label_13ee5c;
        case 0x13ef5cu: goto label_13ef5c;
        case 0x13ef8cu: goto label_13ef8c;
        case 0x13efa4u: goto label_13efa4;
        case 0x13efd8u: goto label_13efd8;
        case 0x13f04cu: goto label_13f04c;
        default: break;
    }

    ctx->pc = 0x13ed00u;

    // 0x13ed00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13ed00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13ed04: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x13ed04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x13ed08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13ed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13ed0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13ed0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13ed10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ed10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ed14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ed14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ed18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ed18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ed1c: 0xa3a40068  sb          $a0, 0x68($sp)
    ctx->pc = 0x13ed1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 4));
    // 0x13ed20: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ed20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ed24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ed24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ed28: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x13ed28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13ed2c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13ED2Cu;
    {
        const bool branch_taken_0x13ed2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ed2c) {
            ctx->pc = 0x13ED5Cu;
            goto label_13ed5c;
        }
    }
    ctx->pc = 0x13ED34u;
    // 0x13ed34: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ed34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ed38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ed38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ed3c: 0x28630074  slti        $v1, $v1, 0x74
    ctx->pc = 0x13ed3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x13ed40: 0x146000d5  bnez        $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x13ED40u;
    {
        const bool branch_taken_0x13ed40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ed40) {
            ctx->pc = 0x13F098u;
            goto label_13f098;
        }
    }
    ctx->pc = 0x13ED48u;
    // 0x13ed48: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ed48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ed4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ed4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ed50: 0x28610078  slti        $at, $v1, 0x78
    ctx->pc = 0x13ed50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x13ed54: 0x102000d0  beqz        $at, . + 4 + (0xD0 << 2)
    ctx->pc = 0x13ED54u;
    {
        const bool branch_taken_0x13ed54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ed54) {
            ctx->pc = 0x13F098u;
            goto label_13f098;
        }
    }
    ctx->pc = 0x13ED5Cu;
label_13ed5c:
    // 0x13ed5c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ed5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ed60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ed60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ed64: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ed64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ed68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ed68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ed6c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ed70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ed70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ed74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13ed78: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13ed78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13ed7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13ed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ed80: 0x148300c5  bne         $a0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x13ED80u;
    {
        const bool branch_taken_0x13ed80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13ed80) {
            ctx->pc = 0x13F098u;
            goto label_13f098;
        }
    }
    ctx->pc = 0x13ED88u;
    // 0x13ed88: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ed88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ed8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ed8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ed90: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ed90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ed94: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ed98: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ed98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ed9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13eda0: 0x906300d8  lbu         $v1, 0xD8($v1)
    ctx->pc = 0x13eda0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x13eda4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13eda4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eda8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13edac: 0x108300ba  beq         $a0, $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x13EDACu;
    {
        const bool branch_taken_0x13edac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13edac) {
            ctx->pc = 0x13F098u;
            goto label_13f098;
        }
    }
    ctx->pc = 0x13EDB4u;
    // 0x13edb4: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13edb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13edb8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13edb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13edbc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13edc0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13edc4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13edc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13edc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13edcc: 0x8c6400d4  lw          $a0, 0xD4($v1)
    ctx->pc = 0x13edccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x13edd0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x13edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x13edd4: 0x1483009d  bne         $a0, $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x13EDD4u;
    {
        const bool branch_taken_0x13edd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13edd4) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13EDDCu;
    // 0x13eddc: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13eddcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ede0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ede0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ede4: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x13ede4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13ede8: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x13EDE8u;
    {
        const bool branch_taken_0x13ede8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ede8) {
            ctx->pc = 0x13EE5Cu;
            goto label_13ee5c;
        }
    }
    ctx->pc = 0x13EDF0u;
    // 0x13edf0: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13edf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13edf4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13edf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13edf8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x13edf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13edfc: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13ee00: 0x24639aa0  addiu       $v1, $v1, -0x6560
    ctx->pc = 0x13ee00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941344));
    // 0x13ee04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ee04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee08: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x13ee08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13ee0c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ee0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ee10: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13ee10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ee14: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13ee18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13ee18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee1c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13ee20: 0x246394a0  addiu       $v1, $v1, -0x6B60
    ctx->pc = 0x13ee20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939808));
    // 0x13ee24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee28: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13ee28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13ee2c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13ee2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ee30: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ee30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ee34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13ee34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ee38: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13ee38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13ee3c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13ee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee40: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13ee44: 0x246394a0  addiu       $v1, $v1, -0x6B60
    ctx->pc = 0x13ee44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939808));
    // 0x13ee48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee4c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x13ee4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13ee50: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x13ee50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ee54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x13EE54u;
    {
        const bool branch_taken_0x13ee54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ee54) {
            ctx->pc = 0x13EEB8u;
            goto label_13eeb8;
        }
    }
    ctx->pc = 0x13EE5Cu;
label_13ee5c:
    // 0x13ee5c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13ee5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ee60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ee60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ee64: 0x2463ff8c  addiu       $v1, $v1, -0x74
    ctx->pc = 0x13ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967180));
    // 0x13ee68: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x13ee68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13ee6c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x13ee6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13ee70: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x13ee70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x13ee74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x13ee74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13ee78: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13ee7c: 0x24639b10  addiu       $v1, $v1, -0x64F0
    ctx->pc = 0x13ee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941456));
    // 0x13ee80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee84: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x13ee84u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13ee88: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x13ee88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x13ee8c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x13ee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ee90: 0x27838018  addiu       $v1, $gp, -0x7FE8
    ctx->pc = 0x13ee90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934552));
    // 0x13ee94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ee94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ee98: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13ee98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13ee9c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13ee9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eea0: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x13eea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x13eea4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x13eea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13eea8: 0x27838018  addiu       $v1, $gp, -0x7FE8
    ctx->pc = 0x13eea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934552));
    // 0x13eeac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13eeb0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x13eeb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13eeb4: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x13eeb4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13eeb8:
    // 0x13eeb8: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13eeb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13eebc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13eebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eec0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13eec4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13eec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13eec8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13eecc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13eed0: 0x906300d8  lbu         $v1, 0xD8($v1)
    ctx->pc = 0x13eed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x13eed4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13eed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eed8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x13eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x13eedc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13eedcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13eee0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x13eee0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eee4: 0x12200059  beqz        $s1, . + 4 + (0x59 << 2)
    ctx->pc = 0x13EEE4u;
    {
        const bool branch_taken_0x13eee4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eee4) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13EEECu;
    // 0x13eeec: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13eeecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13eef0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13eef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13eef4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13eef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13eef8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13eefc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ef00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ef04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x13ef04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ef08: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x13ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x13ef0c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13ef0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13ef10: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x13ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x13ef14: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13EF14u;
    {
        const bool branch_taken_0x13ef14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13ef14) {
            ctx->pc = 0x13EF34u;
            goto label_13ef34;
        }
    }
    ctx->pc = 0x13EF1Cu;
    // 0x13ef1c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x13ef1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13ef20: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x13ef20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x13ef24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ef24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ef28: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13ef28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ef2c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x13ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x13ef30: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13ef30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13ef34:
    // 0x13ef34: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13ef34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ef38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ef38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ef3c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ef40: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ef44: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ef48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ef48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ef4c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x13ef4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ef50: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ef50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ef54: 0xc048ecc  jal         func_123B30
    ctx->pc = 0x13EF54u;
    SET_GPR_U32(ctx, 31, 0x13EF5Cu);
    ctx->pc = 0x123B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B30u, 0x13EF54u, 0x13EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF5Cu;
label_13ef5c:
    // 0x13ef5c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13EF5Cu;
    {
        const bool branch_taken_0x13ef5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ef5c) {
            ctx->pc = 0x13EF94u;
            goto label_13ef94;
        }
    }
    ctx->pc = 0x13EF64u;
    // 0x13ef64: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13ef64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ef68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ef68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ef6c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ef70: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ef74: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ef78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ef7c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x13ef7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ef80: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ef80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ef84: 0xc048ee4  jal         func_123B90
    ctx->pc = 0x13EF84u;
    SET_GPR_U32(ctx, 31, 0x13EF8Cu);
    ctx->pc = 0x123B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B90u, 0x13EF84u, 0x13EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF8Cu;
label_13ef8c:
    // 0x13ef8c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x13EF8Cu;
    {
        const bool branch_taken_0x13ef8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ef8c) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13EF94u;
label_13ef94:
    // 0x13ef94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x13ef94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13ef98: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x13ef98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x13ef9c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x13EF9Cu;
    SET_GPR_U32(ctx, 31, 0x13EFA4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x13EF9Cu, 0x13EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EFA4u;
label_13efa4:
    // 0x13efa4: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x13EFA4u;
    {
        const bool branch_taken_0x13efa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13efa4) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13EFACu;
    // 0x13efac: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13efacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13efb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13efb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13efb4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13efb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13efb8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13efbc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13efc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13efc4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x13efc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13efc8: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x13efc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13efcc: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13efccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13efd0: 0xc048e90  jal         func_123A40
    ctx->pc = 0x13EFD0u;
    SET_GPR_U32(ctx, 31, 0x13EFD8u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x13EFD0u, 0x13EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EFD8u;
label_13efd8:
    // 0x13efd8: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13efd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13efdc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13efdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13efe0: 0x28630017  slti        $v1, $v1, 0x17
    ctx->pc = 0x13efe0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x13efe4: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x13EFE4u;
    {
        const bool branch_taken_0x13efe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13efe4) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13EFECu;
    // 0x13efec: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13efecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13eff0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13eff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13eff4: 0x2861001a  slti        $at, $v1, 0x1A
    ctx->pc = 0x13eff4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x13eff8: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x13EFF8u;
    {
        const bool branch_taken_0x13eff8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eff8) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13F000u;
    // 0x13f000: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13f000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13f004: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f008: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f00c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f010: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f014: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13f014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f018: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x13f018u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13f01c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13f01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f020: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13f020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13f024: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13f024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f028: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13f028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13f02c: 0x244294a0  addiu       $v0, $v0, -0x6B60
    ctx->pc = 0x13f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
    // 0x13f030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f034: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x13f034u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13f038: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13f038u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f03c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x13f03cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13f040: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13f040u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13f044: 0xc048e90  jal         func_123A40
    ctx->pc = 0x13F044u;
    SET_GPR_U32(ctx, 31, 0x13F04Cu);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x13F044u, 0x13F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F04Cu;
label_13f04c:
    // 0x13f04c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13f04cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13f050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f054: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f054u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f058: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f05c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f060: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f064: 0x8c6300d4  lw          $v1, 0xD4($v1)
    ctx->pc = 0x13f064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x13f068: 0x2c610078  sltiu       $at, $v1, 0x78
    ctx->pc = 0x13f068u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x13f06c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x13F06Cu;
    {
        const bool branch_taken_0x13f06c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f06c) {
            ctx->pc = 0x13F098u;
            goto label_13f098;
        }
    }
    ctx->pc = 0x13F074u;
    // 0x13f074: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13f074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13f078: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f07c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f07cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f080: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f084: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f088: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f08c: 0x8c8300d4  lw          $v1, 0xD4($a0)
    ctx->pc = 0x13f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x13f090: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13f090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13f094: 0xac8300d4  sw          $v1, 0xD4($a0)
    ctx->pc = 0x13f094u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 3));
label_13f098:
    // 0x13f098: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x13f098u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f09c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13f09cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f0a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f0a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f0a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f0ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f0b0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x13f0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13f0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x13F0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F0BCu;
    // 0x13f0bc: 0x0  nop
    ctx->pc = 0x13f0bcu;
    // NOP
    ctx->pc = 0x13f0c0u;
}
