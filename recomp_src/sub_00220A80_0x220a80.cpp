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

// Function: sub_00220A80
// Address: 0x220a80 - 0x220ca0
void sub_00220A80_0x220a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220A80_0x220a80");
#endif

    switch (ctx->pc) {
        case 0x220ad4u: goto label_220ad4;
        case 0x220adcu: goto label_220adc;
        case 0x220c14u: goto label_220c14;
        case 0x220c70u: goto label_220c70;
        default: break;
    }

    ctx->pc = 0x220a80u;

    // 0x220a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x220a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x220a84: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x220a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x220a88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220a8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220a90: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x220a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x220a94: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x220a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x220a98: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x220a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220a9c: 0x34038c9f  ori         $v1, $zero, 0x8C9F
    ctx->pc = 0x220a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35999);
    // 0x220aa0: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x220AA0u;
    {
        const bool branch_taken_0x220aa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x220aa0) {
            ctx->pc = 0x220AD4u;
            goto label_220ad4;
        }
    }
    ctx->pc = 0x220AA8u;
    // 0x220aa8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x220aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x220aac: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x220aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220ab0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x220ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x220ab4: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x220ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x220ab8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x220ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220abc: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x220abcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x220ac0: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x220ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x220ac4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x220ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220ac8: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x220ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x220acc: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x220ACCu;
    {
        const bool branch_taken_0x220acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220acc) {
            ctx->pc = 0x220C7Cu;
            goto label_220c7c;
        }
    }
    ctx->pc = 0x220AD4u;
label_220ad4:
    // 0x220ad4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x220ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220ad8: 0x24020e10  addiu       $v0, $zero, 0xE10
    ctx->pc = 0x220ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
label_220adc:
    // 0x220adc: 0x3c0291a2  lui         $v0, 0x91A2
    ctx->pc = 0x220adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37282 << 16));
    // 0x220ae0: 0x3442b3c5  ori         $v0, $v0, 0xB3C5
    ctx->pc = 0x220ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46021);
    // 0x220ae4: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x220ae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x220ae8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x220ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x220aec: 0x0  nop
    ctx->pc = 0x220aecu;
    // NOP
    // 0x220af0: 0x1010  mfhi        $v0
    ctx->pc = 0x220af0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x220af4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x220af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x220af8: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x220af8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x220afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b04: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220b08: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x220b08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x220b0c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220b10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x220b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x220b14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b18: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x220b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220b1c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x220b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b20: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x220b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220b24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x220b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b28: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x220b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x220b2c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x220b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220b30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x220b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b34: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x220b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x220b38: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x220b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220b3c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x220b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x220b40: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x220b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x220b44: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x220b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x220b48: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x220b48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x220b4c: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x220b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x220b50: 0x0  nop
    ctx->pc = 0x220b50u;
    // NOP
    // 0x220b54: 0x1010  mfhi        $v0
    ctx->pc = 0x220b54u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x220b58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x220b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x220b5c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x220b5cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x220b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b68: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220b6c: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x220b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x220b70: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220b74: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x220b74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x220b78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b7c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x220b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220b80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x220b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b84: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x220b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x220b88: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x220b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220b8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x220b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220b90: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x220b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x220b94: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x220b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220b98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220b9c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220ba0: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x220ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x220ba4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x220ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220ba8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220bac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220bb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220bb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x220bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x220bb8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x220bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x220bbc: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x220bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x220bc0: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x220bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x220bc4: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x220bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x220bc8: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x220bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x220bcc: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x220bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x220bd0: 0x0  nop
    ctx->pc = 0x220bd0u;
    // NOP
    // 0x220bd4: 0x1010  mfhi        $v0
    ctx->pc = 0x220bd4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x220bd8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x220bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x220bdc: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x220bdcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x220be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220be4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x220be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x220be8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x220be8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x220bec: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220bf0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x220bf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x220bf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220bf8: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x220bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x220bfc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220BFCu;
    {
        const bool branch_taken_0x220bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x220bfc) {
            ctx->pc = 0x220C14u;
            goto label_220c14;
        }
    }
    ctx->pc = 0x220C04u;
    // 0x220c04: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x220c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x220c08: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x220c08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x220c0c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x220C0Cu;
    {
        const bool branch_taken_0x220c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220c0c) {
            ctx->pc = 0x220C60u;
            goto label_220c60;
        }
    }
    ctx->pc = 0x220C14u;
label_220c14:
    // 0x220c14: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x220c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220c18: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x220c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x220c1c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220c20: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220c24: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220c28: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x220c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x220c2c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x220c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x220c30: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x220c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x220c34: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x220c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x220c38: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x220c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x220c3c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x220c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x220c40: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x220c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x220c44: 0x0  nop
    ctx->pc = 0x220c44u;
    // NOP
    // 0x220c48: 0x1010  mfhi        $v0
    ctx->pc = 0x220c48u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x220c4c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x220c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x220c50: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x220c50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x220c54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220c58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x220c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x220c5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x220c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_220c60:
    // 0x220c60: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x220c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x220c64: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x220c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x220c68: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x220C68u;
    SET_GPR_U32(ctx, 31, 0x220C70u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x220C68u, 0x220C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C70u;
label_220c70:
    // 0x220c70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x220c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220c74: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x220c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220c78: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x220c78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_220c7c:
    // 0x220c7c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x220c7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220c80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220c84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220c88: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x220c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x220c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x220C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220C94u;
    // 0x220c94: 0x0  nop
    ctx->pc = 0x220c94u;
    // NOP
    // 0x220c98: 0x0  nop
    ctx->pc = 0x220c98u;
    // NOP
    // 0x220c9c: 0x0  nop
    ctx->pc = 0x220c9cu;
    // NOP
    ctx->pc = 0x220ca0u;
}
