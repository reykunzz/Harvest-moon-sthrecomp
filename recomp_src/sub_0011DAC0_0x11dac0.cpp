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

// Function: sub_0011DAC0
// Address: 0x11dac0 - 0x11e0a0
void sub_0011DAC0_0x11dac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DAC0_0x11dac0");
#endif

    switch (ctx->pc) {
        case 0x11db60u: goto label_11db60;
        case 0x11dc54u: goto label_11dc54;
        case 0x11dcb4u: goto label_11dcb4;
        case 0x11dd68u: goto label_11dd68;
        case 0x11dd98u: goto label_11dd98;
        case 0x11ddc8u: goto label_11ddc8;
        case 0x11dec4u: goto label_11dec4;
        case 0x11ded0u: goto label_11ded0;
        case 0x11df30u: goto label_11df30;
        default: break;
    }

    ctx->pc = 0x11dac0u;

    // 0x11dac0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x11dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11dac4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11dac8: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x11dac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x11dacc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11daccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11dad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11dad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11dad4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11dad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11dad8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x11dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11dadc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11dadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11dae0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11dae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11dae4: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x11dae4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x11dae8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x11dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11daec: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x11daecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x11daf0: 0x8f828740  lw          $v0, -0x78C0($gp)
    ctx->pc = 0x11daf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936384)));
    // 0x11daf4: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x11daf4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11daf8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x11DAF8u;
    {
        const bool branch_taken_0x11daf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DAF8u;
        // 0x11dafc: 0x70809628  paddub      $s2, $a0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11daf8) {
            ctx->pc = 0x11DB60u;
            goto label_11db60;
        }
    }
    ctx->pc = 0x11DB00u;
    // 0x11db00: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11db00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11db04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11db04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11db08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11db08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11db0c: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11db0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11db10: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x11db10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11db14: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x11db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x11db18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11db18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11db1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11db1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11db20: 0x9465004c  lhu         $a1, 0x4C($v1)
    ctx->pc = 0x11db20u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x11db24: 0x8c640040  lw          $a0, 0x40($v1)
    ctx->pc = 0x11db24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x11db28: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x11db28u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x11db2c: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x11db2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x11db30: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11db30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11db34: 0x422c2  srl         $a0, $a0, 11
    ctx->pc = 0x11db34u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
    // 0x11db38: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11db38u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11db3c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11db3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11db40: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x11db40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x11db44: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11db44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11db48: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11db48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11db4c: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x11db4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x11db50: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11db50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11db54: 0xfe430010  sd          $v1, 0x10($s2)
    ctx->pc = 0x11db54u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 3));
    // 0x11db58: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x11DB58u;
    {
        const bool branch_taken_0x11db58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB58u;
        // 0x11db5c: 0xfe420018  sd          $v0, 0x18($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db58) {
            ctx->pc = 0x11DBBCu;
            goto label_11dbbc;
        }
    }
    ctx->pc = 0x11DB60u;
label_11db60:
    // 0x11db60: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11db60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11db64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11db64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11db68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11db68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11db6c: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11db70: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x11db70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11db74: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x11db74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x11db78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11db78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11db7c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11db80: 0x9465004c  lhu         $a1, 0x4C($v1)
    ctx->pc = 0x11db80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x11db84: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x11db84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x11db88: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x11db88u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x11db8c: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x11db8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x11db90: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11db90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11db94: 0x422c2  srl         $a0, $a0, 11
    ctx->pc = 0x11db94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
    // 0x11db98: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11db98u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11db9c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11db9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11dba0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x11dba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x11dba4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11dba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11dba8: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11dba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11dbac: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x11dbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x11dbb0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11dbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11dbb4: 0xfe430010  sd          $v1, 0x10($s2)
    ctx->pc = 0x11dbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 3));
    // 0x11dbb8: 0xfe420018  sd          $v0, 0x18($s2)
    ctx->pc = 0x11dbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 2));
label_11dbbc:
    // 0x11dbbc: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11dbbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11dbc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11dbc4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11dbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dbc8: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dbcc: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x11dbccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11dbd0: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x11dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x11dbd4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11dbd8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11dbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11dbdc: 0x8c640048  lw          $a0, 0x48($v1)
    ctx->pc = 0x11dbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x11dbe0: 0x90630051  lbu         $v1, 0x51($v1)
    ctx->pc = 0x11dbe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 81)));
    // 0x11dbe4: 0x422c2  srl         $a0, $a0, 11
    ctx->pc = 0x11dbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
    // 0x11dbe8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11dbe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11dbec: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11dbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11dbf0: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x11dbf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x11dbf4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x11dbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11dbf8: 0xfe430020  sd          $v1, 0x20($s2)
    ctx->pc = 0x11dbf8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 3));
    // 0x11dbfc: 0xfe420028  sd          $v0, 0x28($s2)
    ctx->pc = 0x11dbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 2));
    // 0x11dc00: 0x8f828744  lw          $v0, -0x78BC($gp)
    ctx->pc = 0x11dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936388)));
    // 0x11dc04: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x11DC04u;
    {
        const bool branch_taken_0x11dc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dc04) {
            ctx->pc = 0x11DC54u;
            goto label_11dc54;
        }
    }
    ctx->pc = 0x11DC0Cu;
    // 0x11dc0c: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dc10: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x11dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11dc14: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x11dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11dc18: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11dc1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11dc20: 0x9464004c  lhu         $a0, 0x4C($v1)
    ctx->pc = 0x11dc20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x11dc24: 0x9463004e  lhu         $v1, 0x4E($v1)
    ctx->pc = 0x11dc24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 78)));
    // 0x11dc28: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x11dc28u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x11dc2c: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x11dc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x11dc30: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x11dc30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x11dc34: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x11dc34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x11dc38: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x11dc38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11dc3c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11dc40: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11dc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11dc44: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x11dc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11dc48: 0xfe430030  sd          $v1, 0x30($s2)
    ctx->pc = 0x11dc48u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 3));
    // 0x11dc4c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x11DC4Cu;
    {
        const bool branch_taken_0x11dc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC4Cu;
        // 0x11dc50: 0xfe420038  sd          $v0, 0x38($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc4c) {
            ctx->pc = 0x11DCECu;
            goto label_11dcec;
        }
    }
    ctx->pc = 0x11DC54u;
label_11dc54:
    // 0x11dc54: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dc58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11dc5c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11dc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11dc60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11dc64: 0x90830052  lbu         $v1, 0x52($a0)
    ctx->pc = 0x11dc64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x11dc68: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x11dc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x11dc6c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x11DC6Cu;
    {
        const bool branch_taken_0x11dc6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11dc6c) {
            ctx->pc = 0x11DCB4u;
            goto label_11dcb4;
        }
    }
    ctx->pc = 0x11DC74u;
    // 0x11dc74: 0x9483004e  lhu         $v1, 0x4E($a0)
    ctx->pc = 0x11dc74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 78)));
    // 0x11dc78: 0x9482004c  lhu         $v0, 0x4C($a0)
    ctx->pc = 0x11dc78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x11dc7c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x11dc7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x11dc80: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x11dc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11dc84: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x11dc84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11dc88: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11dc88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11dc8c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x11dc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x11dc90: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11dc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11dc94: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11dc94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11dc98: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11dc98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11dc9c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x11dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11dca0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11dca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11dca4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11dca8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11dca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11dcac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x11DCACu;
    {
        const bool branch_taken_0x11dcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCACu;
        // 0x11dcb0: 0xfe420030  sd          $v0, 0x30($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dcac) {
            ctx->pc = 0x11DCE4u;
            goto label_11dce4;
        }
    }
    ctx->pc = 0x11DCB4u;
label_11dcb4:
    // 0x11dcb4: 0x9483004c  lhu         $v1, 0x4C($a0)
    ctx->pc = 0x11dcb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x11dcb8: 0x9482004e  lhu         $v0, 0x4E($a0)
    ctx->pc = 0x11dcb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 78)));
    // 0x11dcbc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x11dcbcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x11dcc0: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x11dcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11dcc4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11dcc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11dcc8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x11dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11dccc: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x11dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11dcd0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11dcd4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11dcd8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11dcd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11dcdc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11dcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11dce0: 0xfe420030  sd          $v0, 0x30($s2)
    ctx->pc = 0x11dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 2));
label_11dce4:
    // 0x11dce4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x11dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11dce8: 0xfe420038  sd          $v0, 0x38($s2)
    ctx->pc = 0x11dce8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 2));
label_11dcec:
    // 0x11dcec: 0x8f858730  lw          $a1, -0x78D0($gp)
    ctx->pc = 0x11dcecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dcf0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11dcf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11dcf4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11dcf8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dcfc: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x11dcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11dd00: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x11dd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11dd04: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x11dd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11dd08: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x11dd08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11dd0c: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x11dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x11dd10: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x11dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x11dd14: 0x94a6004c  lhu         $a2, 0x4C($a1)
    ctx->pc = 0x11dd14u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x11dd18: 0x94a5004e  lhu         $a1, 0x4E($a1)
    ctx->pc = 0x11dd18u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 78)));
    // 0x11dd1c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11dd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11dd20: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x11dd20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11dd24: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x11dd24u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x11dd28: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x11dd28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x11dd2c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11dd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11dd30: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11dd30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11dd34: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11dd34u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11dd38: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x11dd38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11dd3c: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x11dd3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x11dd40: 0xfe450040  sd          $a1, 0x40($s2)
    ctx->pc = 0x11dd40u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 64), GPR_U64(ctx, 5));
    // 0x11dd44: 0xfe440048  sd          $a0, 0x48($s2)
    ctx->pc = 0x11dd44u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 72), GPR_U64(ctx, 4));
    // 0x11dd48: 0xfe430050  sd          $v1, 0x50($s2)
    ctx->pc = 0x11dd48u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 80), GPR_U64(ctx, 3));
    // 0x11dd4c: 0xfe420058  sd          $v0, 0x58($s2)
    ctx->pc = 0x11dd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 2));
    // 0x11dd50: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dd54: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x11dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11dd58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11dd5c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x11dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x11dd60: 0xc047406  jal         func_11D018
    ctx->pc = 0x11DD60u;
    SET_GPR_U32(ctx, 31, 0x11DD68u);
    ctx->pc = 0x11DD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD60u;
    // 0x11dd64: 0xc44c0004  lwc1        $f12, 0x4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x11DD60u, 0x11DD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD68u;
label_11dd68:
    // 0x11dd68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11dd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11dd6c: 0x28238  dsll        $s0, $v0, 8
    ctx->pc = 0x11dd6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 8);
    // 0x11dd70: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11dd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11dd74: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11dd78: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dd7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11dd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11dd80: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11dd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dd84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dd88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11dd8c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x11dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x11dd90: 0xc047406  jal         func_11D018
    ctx->pc = 0x11DD90u;
    SET_GPR_U32(ctx, 31, 0x11DD98u);
    ctx->pc = 0x11DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD90u;
    // 0x11dd94: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x11DD90u, 0x11DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD98u;
label_11dd98:
    // 0x11dd98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11dd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11dd9c: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x11dd9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x11dda0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11dda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11dda4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11dda8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ddac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11ddacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11ddb0: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11ddb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ddb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11ddbc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x11ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x11ddc0: 0xc047406  jal         func_11D018
    ctx->pc = 0x11DDC0u;
    SET_GPR_U32(ctx, 31, 0x11DDC8u);
    ctx->pc = 0x11DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DDC0u;
    // 0x11ddc4: 0xc44c0008  lwc1        $f12, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x11DDC0u, 0x11DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DDC8u;
label_11ddc8:
    // 0x11ddc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11ddc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11ddcc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11ddccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11ddd0: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x11ddd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x11ddd4: 0xfe420060  sd          $v0, 0x60($s2)
    ctx->pc = 0x11ddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 96), GPR_U64(ctx, 2));
    // 0x11ddd8: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x11ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x11dddc: 0xfe420068  sd          $v0, 0x68($s2)
    ctx->pc = 0x11dddcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 104), GPR_U64(ctx, 2));
    // 0x11dde0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11dde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11dde4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11dde8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ddec: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x11ddecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11ddf0: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11ddf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ddf8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11ddfc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x11ddfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11de00: 0x90a40052  lbu         $a0, 0x52($a1)
    ctx->pc = 0x11de00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 82)));
    // 0x11de04: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x11de04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x11de08: 0x14830049  bne         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x11DE08u;
    {
        const bool branch_taken_0x11de08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x11de08) {
            ctx->pc = 0x11DF30u;
            goto label_11df30;
        }
    }
    ctx->pc = 0x11DE10u;
    // 0x11de10: 0x94a3004c  lhu         $v1, 0x4C($a1)
    ctx->pc = 0x11de10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x11de14: 0x24080800  addiu       $t0, $zero, 0x800
    ctx->pc = 0x11de14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11de18: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x11de18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x11de1c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11de1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11de20: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x11de20u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x11de24: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x11de24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x11de28: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11de28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11de2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11de2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11de30: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x11de30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11de34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11de34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11de38: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x11de38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x11de3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11de40: 0x9463004e  lhu         $v1, 0x4E($v1)
    ctx->pc = 0x11de40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 78)));
    // 0x11de44: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x11de44u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x11de48: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x11de48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x11de4c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11de50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11de50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11de54: 0x0  nop
    ctx->pc = 0x11de54u;
    // NOP
    // 0x11de58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11de58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11de5c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x11de5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x11de60: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x11de60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x11de64: 0xafa7004c  sw          $a3, 0x4C($sp)
    ctx->pc = 0x11de64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 7));
    // 0x11de68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11de68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11de6c: 0x9466004c  lhu         $a2, 0x4C($v1)
    ctx->pc = 0x11de6cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x11de70: 0x61843  sra         $v1, $a2, 1
    ctx->pc = 0x11de70u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
    // 0x11de74: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x11de74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x11de78: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11de78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11de7c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11de80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11de80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11de84: 0x0  nop
    ctx->pc = 0x11de84u;
    // NOP
    // 0x11de88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11de88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11de8c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x11de8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x11de90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11de90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11de94: 0x9443004e  lhu         $v1, 0x4E($v0)
    ctx->pc = 0x11de94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 78)));
    // 0x11de98: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x11de98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x11de9c: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x11de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x11dea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11dea4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11dea8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11dea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11deac: 0x0  nop
    ctx->pc = 0x11deacu;
    // NOP
    // 0x11deb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11deb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11deb4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x11deb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x11deb8: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x11deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x11debc: 0xc04a3e0  jal         func_128F80
    ctx->pc = 0x11DEBCu;
    SET_GPR_U32(ctx, 31, 0x11DEC4u);
    ctx->pc = 0x11DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DEBCu;
    // 0x11dec0: 0xafa7005c  sw          $a3, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F80u, 0x11DEBCu, 0x11DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DEC4u;
label_11dec4:
    // 0x11dec4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x11dec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x11dec8: 0xc04a3e0  jal         func_128F80
    ctx->pc = 0x11DEC8u;
    SET_GPR_U32(ctx, 31, 0x11DED0u);
    ctx->pc = 0x11DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DEC8u;
    // 0x11decc: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F80u, 0x11DEC8u, 0x11DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DED0u;
label_11ded0:
    // 0x11ded0: 0x3c023003  lui         $v0, 0x3003
    ctx->pc = 0x11ded0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12291 << 16));
    // 0x11ded4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x11ded4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x11ded8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11ded8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11dedc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11dee0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11dee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11dee4: 0xfe420070  sd          $v0, 0x70($s2)
    ctx->pc = 0x11dee4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 112), GPR_U64(ctx, 2));
    // 0x11dee8: 0x24020551  addiu       $v0, $zero, 0x551
    ctx->pc = 0x11dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1361));
    // 0x11deec: 0xfe420078  sd          $v0, 0x78($s2)
    ctx->pc = 0x11deecu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 120), GPR_U64(ctx, 2));
    // 0x11def0: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11def0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11def4: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11def4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11def8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11def8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11defc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11defcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11df00: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x11df00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11df04: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x11df04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11df08: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x11df08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11df0c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x11df0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11df10: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x11df10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x11df14: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x11df14u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x11df18: 0x7e440080  sq          $a0, 0x80($s2)
    ctx->pc = 0x11df18u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 128), GPR_VEC(ctx, 4));
    // 0x11df1c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x11df1cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11df20: 0x7e430090  sq          $v1, 0x90($s2)
    ctx->pc = 0x11df20u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 144), GPR_VEC(ctx, 3));
    // 0x11df24: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x11df24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11df28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11DF28u;
    {
        const bool branch_taken_0x11df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF28u;
        // 0x11df2c: 0x7e4200a0  sq          $v0, 0xA0($s2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 18), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df28) {
            ctx->pc = 0x11DF40u;
            goto label_11df40;
        }
    }
    ctx->pc = 0x11DF30u;
label_11df30:
    // 0x11df30: 0x7e400070  sq          $zero, 0x70($s2)
    ctx->pc = 0x11df30u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 112), GPR_VEC(ctx, 0));
    // 0x11df34: 0x7e400080  sq          $zero, 0x80($s2)
    ctx->pc = 0x11df34u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 128), GPR_VEC(ctx, 0));
    // 0x11df38: 0x7e400090  sq          $zero, 0x90($s2)
    ctx->pc = 0x11df38u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 144), GPR_VEC(ctx, 0));
    // 0x11df3c: 0x7e4000a0  sq          $zero, 0xA0($s2)
    ctx->pc = 0x11df3cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 160), GPR_VEC(ctx, 0));
label_11df40:
    // 0x11df40: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11df40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11df44: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x11df44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11df48: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11df48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11df4c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11df4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11df50: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x11df50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11df54: 0x264600b0  addiu       $a2, $s2, 0xB0
    ctx->pc = 0x11df54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x11df58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11df58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11df5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11df60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11df60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11df64: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x11df64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x11df68: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x11df68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11df6c: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x11df6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11df70: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x11df70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x11df74: 0xd8620000  lqc2        $vf2, 0x0($v1)
    ctx->pc = 0x11df74u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11df78: 0xd8630010  lqc2        $vf3, 0x10($v1)
    ctx->pc = 0x11df78u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11df7c: 0xd8640020  lqc2        $vf4, 0x20($v1)
    ctx->pc = 0x11df7cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x11df80: 0xd8650030  lqc2        $vf5, 0x30($v1)
    ctx->pc = 0x11df80u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x11df84: 0xd8860000  lqc2        $vf6, 0x0($a0)
    ctx->pc = 0x11df84u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11df88: 0xd8870010  lqc2        $vf7, 0x10($a0)
    ctx->pc = 0x11df88u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x11df8c: 0xd8880020  lqc2        $vf8, 0x20($a0)
    ctx->pc = 0x11df8cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x11df90: 0xd8890030  lqc2        $vf9, 0x30($a0)
    ctx->pc = 0x11df90u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x11df94: 0xd8ea0000  lqc2        $vf10, 0x0($a3)
    ctx->pc = 0x11df94u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11df98: 0xd90b0000  lqc2        $vf11, 0x0($t0)
    ctx->pc = 0x11df98u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11df9c: 0xd84c0000  lqc2        $vf12, 0x0($v0)
    ctx->pc = 0x11df9cu;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11dfa0: 0xf8c20000  sqc2        $vf2, 0x0($a2)
    ctx->pc = 0x11dfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x11dfa4: 0xf8c30010  sqc2        $vf3, 0x10($a2)
    ctx->pc = 0x11dfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x11dfa8: 0xf8c40020  sqc2        $vf4, 0x20($a2)
    ctx->pc = 0x11dfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x11dfac: 0xf8c50030  sqc2        $vf5, 0x30($a2)
    ctx->pc = 0x11dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x11dfb0: 0xf8c60040  sqc2        $vf6, 0x40($a2)
    ctx->pc = 0x11dfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 64), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x11dfb4: 0xf8c70050  sqc2        $vf7, 0x50($a2)
    ctx->pc = 0x11dfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 80), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x11dfb8: 0xf8c80060  sqc2        $vf8, 0x60($a2)
    ctx->pc = 0x11dfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 96), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x11dfbc: 0xf8c90070  sqc2        $vf9, 0x70($a2)
    ctx->pc = 0x11dfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 112), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x11dfc0: 0xf8ca0080  sqc2        $vf10, 0x80($a2)
    ctx->pc = 0x11dfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 128), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x11dfc4: 0xf8cb0090  sqc2        $vf11, 0x90($a2)
    ctx->pc = 0x11dfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 144), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x11dfc8: 0xf8cc00a0  sqc2        $vf12, 0xA0($a2)
    ctx->pc = 0x11dfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 160), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x11dfcc: 0xae400160  sw          $zero, 0x160($s2)
    ctx->pc = 0x11dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 352), GPR_U32(ctx, 0));
    // 0x11dfd0: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x11dfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x11dfd4: 0xae420164  sw          $v0, 0x164($s2)
    ctx->pc = 0x11dfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 356), GPR_U32(ctx, 2));
    // 0x11dfd8: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dfdc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x11dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11dfe0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11dfe4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11dfe8: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x11dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x11dfec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11dfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11dff0: 0xe6400168  swc1        $f0, 0x168($s2)
    ctx->pc = 0x11dff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 360), bits); }
    // 0x11dff4: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11dff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11dff8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11dff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11dffc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11dffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11e000: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x11e000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x11e004: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11e004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e008: 0xe640016c  swc1        $f0, 0x16C($s2)
    ctx->pc = 0x11e008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 364), bits); }
    // 0x11e00c: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e010: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11e010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11e014: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11e014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11e018: 0x90830064  lbu         $v1, 0x64($a0)
    ctx->pc = 0x11e018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x11e01c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11E01Cu;
    {
        const bool branch_taken_0x11e01c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E01Cu;
        // 0x11e020: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e01c) {
            ctx->pc = 0x11E05Cu;
            goto label_11e05c;
        }
    }
    ctx->pc = 0x11E024u;
    // 0x11e024: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x11e024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e028: 0xe6400170  swc1        $f0, 0x170($s2)
    ctx->pc = 0x11e028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 368), bits); }
    // 0x11e02c: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e030: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11e030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11e034: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e038: 0xc440002c  lwc1        $f0, 0x2C($v0)
    ctx->pc = 0x11e038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e03c: 0xe6400174  swc1        $f0, 0x174($s2)
    ctx->pc = 0x11e03cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 372), bits); }
    // 0x11e040: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11e040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e044: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11e044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11e048: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11e048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e04c: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x11e04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e050: 0xe6400178  swc1        $f0, 0x178($s2)
    ctx->pc = 0x11e050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 376), bits); }
    // 0x11e054: 0xae40017c  sw          $zero, 0x17C($s2)
    ctx->pc = 0x11e054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 380), GPR_U32(ctx, 0));
    // 0x11e058: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11e058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_11e05c:
    // 0x11e05c: 0xae420180  sw          $v0, 0x180($s2)
    ctx->pc = 0x11e05cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 384), GPR_U32(ctx, 2));
    // 0x11e060: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x11e060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x11e064: 0xae420184  sw          $v0, 0x184($s2)
    ctx->pc = 0x11e064u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 388), GPR_U32(ctx, 2));
    // 0x11e068: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11e068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11e06c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11e06cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e070: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x11e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11e074: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11e074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11e078: 0xfe420188  sd          $v0, 0x188($s2)
    ctx->pc = 0x11e078u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 392), GPR_U64(ctx, 2));
    // 0x11e07c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x11e07cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11e080: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11e080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11e084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e08c: 0x64020019  daddiu      $v0, $zero, 0x19
    ctx->pc = 0x11e08cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)25);
    // 0x11e090: 0x3e00008  jr          $ra
    ctx->pc = 0x11E090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E090u;
        // 0x11e094: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E098u;
    // 0x11e098: 0x0  nop
    ctx->pc = 0x11e098u;
    // NOP
    // 0x11e09c: 0x0  nop
    ctx->pc = 0x11e09cu;
    // NOP
    ctx->pc = 0x11e0a0u;
}
