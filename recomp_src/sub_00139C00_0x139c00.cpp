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

// Function: sub_00139C00
// Address: 0x139c00 - 0x13a0b0
void sub_00139C00_0x139c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139C00_0x139c00");
#endif

    switch (ctx->pc) {
        case 0x139cc8u: goto label_139cc8;
        case 0x139d50u: goto label_139d50;
        case 0x139dbcu: goto label_139dbc;
        case 0x139df4u: goto label_139df4;
        case 0x139e94u: goto label_139e94;
        case 0x139eccu: goto label_139ecc;
        case 0x139f6cu: goto label_139f6c;
        case 0x139f7cu: goto label_139f7c;
        case 0x139f9cu: goto label_139f9c;
        case 0x139fb8u: goto label_139fb8;
        case 0x139fccu: goto label_139fcc;
        case 0x139ff8u: goto label_139ff8;
        case 0x13a028u: goto label_13a028;
        case 0x13a040u: goto label_13a040;
        case 0x13a058u: goto label_13a058;
        case 0x13a070u: goto label_13a070;
        case 0x13a088u: goto label_13a088;
        default: break;
    }

    ctx->pc = 0x139c00u;

    // 0x139c00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x139c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x139c04: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x139c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x139c08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x139c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x139c0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x139c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x139c10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x139c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x139c14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x139c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x139c18: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x139c18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x139c1c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139c1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139c20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139c24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139c28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139c2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139c30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139c34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139c38: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x139c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x139c3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x139c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139c40: 0x14830111  bne         $a0, $v1, . + 4 + (0x111 << 2)
    ctx->pc = 0x139C40u;
    {
        const bool branch_taken_0x139c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139c40) {
            ctx->pc = 0x13A088u;
            goto label_13a088;
        }
    }
    ctx->pc = 0x139C48u;
    // 0x139c48: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139c4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139c50: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x139c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x139c54: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x139C54u;
    {
        const bool branch_taken_0x139c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139c54) {
            ctx->pc = 0x139C98u;
            goto label_139c98;
        }
    }
    ctx->pc = 0x139C5Cu;
    // 0x139c5c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139c5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139c60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139c64: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x139c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x139c68: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x139C68u;
    {
        const bool branch_taken_0x139c68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139c68) {
            ctx->pc = 0x139C98u;
            goto label_139c98;
        }
    }
    ctx->pc = 0x139C70u;
    // 0x139c70: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139c74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139c78: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x139c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x139c7c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x139C7Cu;
    {
        const bool branch_taken_0x139c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139c7c) {
            ctx->pc = 0x139C98u;
            goto label_139c98;
        }
    }
    ctx->pc = 0x139C84u;
    // 0x139c84: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139c88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139c8c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x139c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x139c90: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x139C90u;
    {
        const bool branch_taken_0x139c90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139c90) {
            ctx->pc = 0x139CC8u;
            goto label_139cc8;
        }
    }
    ctx->pc = 0x139C98u;
label_139c98:
    // 0x139c98: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139c9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139ca0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139ca4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139ca8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139cac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x139cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139cb0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x139cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139cb4: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x139cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x139cb8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x139cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139cbc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x139cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x139cc0: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x139CC0u;
    {
        const bool branch_taken_0x139cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139cc0) {
            ctx->pc = 0x13A088u;
            goto label_13a088;
        }
    }
    ctx->pc = 0x139CC8u;
label_139cc8:
    // 0x139cc8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139ccc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139cd0: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x139cd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x139cd4: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x139CD4u;
    {
        const bool branch_taken_0x139cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x139cd4) {
            ctx->pc = 0x139D50u;
            goto label_139d50;
        }
    }
    ctx->pc = 0x139CDCu;
    // 0x139cdc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139cdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139ce0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139ce4: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x139ce4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x139ce8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x139CE8u;
    {
        const bool branch_taken_0x139ce8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139ce8) {
            ctx->pc = 0x139D50u;
            goto label_139d50;
        }
    }
    ctx->pc = 0x139CF0u;
    // 0x139cf0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139cf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139cf4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139cf8: 0x2463ffe5  addiu       $v1, $v1, -0x1B
    ctx->pc = 0x139cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
    // 0x139cfc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x139cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139d00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x139d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x139d04: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x139d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x139d08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139d0c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139d10: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x139d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x139d14: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x139d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x139d18: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x139D18u;
    {
        const bool branch_taken_0x139d18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139d18) {
            ctx->pc = 0x139D50u;
            goto label_139d50;
        }
    }
    ctx->pc = 0x139D20u;
    // 0x139d20: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x139d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139d24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139d28: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139d28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139d2c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139d30: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139d34: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x139d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139d38: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x139d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139d3c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x139d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x139d40: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x139d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139d44: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x139d44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x139d48: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x139D48u;
    {
        const bool branch_taken_0x139d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139d48) {
            ctx->pc = 0x13A088u;
            goto label_13a088;
        }
    }
    ctx->pc = 0x139D50u;
label_139d50:
    // 0x139d50: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139d54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139d58: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x139d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x139d5c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x139d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x139d60: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x139d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x139d64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139d68: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x139d68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x139d6c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x139d6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x139d70: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139d70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139d74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139d78: 0x28420017  slti        $v0, $v0, 0x17
    ctx->pc = 0x139d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x139d7c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x139D7Cu;
    {
        const bool branch_taken_0x139d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139d7c) {
            ctx->pc = 0x139DACu;
            goto label_139dac;
        }
    }
    ctx->pc = 0x139D84u;
    // 0x139d84: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139d88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139d8c: 0x28420074  slti        $v0, $v0, 0x74
    ctx->pc = 0x139d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x139d90: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x139D90u;
    {
        const bool branch_taken_0x139d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139d90) {
            ctx->pc = 0x139DBCu;
            goto label_139dbc;
        }
    }
    ctx->pc = 0x139D98u;
    // 0x139d98: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139da0: 0x2841007b  slti        $at, $v0, 0x7B
    ctx->pc = 0x139da0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x139da4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x139DA4u;
    {
        const bool branch_taken_0x139da4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139da4) {
            ctx->pc = 0x139DBCu;
            goto label_139dbc;
        }
    }
    ctx->pc = 0x139DACu;
label_139dac:
    // 0x139dac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x139dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139db0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x139db0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139db4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139DB4u;
    {
        const bool branch_taken_0x139db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139db4) {
            ctx->pc = 0x139DC4u;
            goto label_139dc4;
        }
    }
    ctx->pc = 0x139DBCu;
label_139dbc:
    // 0x139dbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x139dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x139dc0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x139dc0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_139dc4:
    // 0x139dc4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x139dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x139dc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139dcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x139DCCu;
    {
        const bool branch_taken_0x139dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139dcc) {
            ctx->pc = 0x139DE8u;
            goto label_139de8;
        }
    }
    ctx->pc = 0x139DD4u;
    // 0x139dd4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x139dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x139dd8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x139dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139de0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x139DE0u;
    {
        const bool branch_taken_0x139de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139de0) {
            ctx->pc = 0x139DF4u;
            goto label_139df4;
        }
    }
    ctx->pc = 0x139DE8u;
label_139de8:
    // 0x139de8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x139de8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139dec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139DECu;
    {
        const bool branch_taken_0x139dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139dec) {
            ctx->pc = 0x139DFCu;
            goto label_139dfc;
        }
    }
    ctx->pc = 0x139DF4u;
label_139df4:
    // 0x139df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139df8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x139df8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_139dfc:
    // 0x139dfc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x139dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x139e00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x139e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e04: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x139e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x139e08: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x139E08u;
    {
        const bool branch_taken_0x139e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139e08) {
            ctx->pc = 0x139E4Cu;
            goto label_139e4c;
        }
    }
    ctx->pc = 0x139E10u;
    // 0x139e10: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e18: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x139E18u;
    {
        const bool branch_taken_0x139e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e18) {
            ctx->pc = 0x139E48u;
            goto label_139e48;
        }
    }
    ctx->pc = 0x139E20u;
    // 0x139e20: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x139e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e28: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x139e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x139e2c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x139E2Cu;
    {
        const bool branch_taken_0x139e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x139e2c) {
            ctx->pc = 0x139E48u;
            goto label_139e48;
        }
    }
    ctx->pc = 0x139E34u;
    // 0x139e34: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x139e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e3c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x139e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x139e40: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x139E40u;
    {
        const bool branch_taken_0x139e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139e40) {
            ctx->pc = 0x139E4Cu;
            goto label_139e4c;
        }
    }
    ctx->pc = 0x139E48u;
label_139e48:
    // 0x139e48: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x139e48u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_139e4c:
    // 0x139e4c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e54: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x139e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x139e58: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x139E58u;
    {
        const bool branch_taken_0x139e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139e58) {
            ctx->pc = 0x139E88u;
            goto label_139e88;
        }
    }
    ctx->pc = 0x139E60u;
    // 0x139e60: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e68: 0x28420074  slti        $v0, $v0, 0x74
    ctx->pc = 0x139e68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x139e6c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x139E6Cu;
    {
        const bool branch_taken_0x139e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139e6c) {
            ctx->pc = 0x139E94u;
            goto label_139e94;
        }
    }
    ctx->pc = 0x139E74u;
    // 0x139e74: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e7c: 0x2841007b  slti        $at, $v0, 0x7B
    ctx->pc = 0x139e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x139e80: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x139E80u;
    {
        const bool branch_taken_0x139e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e80) {
            ctx->pc = 0x139E94u;
            goto label_139e94;
        }
    }
    ctx->pc = 0x139E88u;
label_139e88:
    // 0x139e88: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x139e88u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139e8c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x139E8Cu;
    {
        const bool branch_taken_0x139e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e8c) {
            ctx->pc = 0x139FA4u;
            goto label_139fa4;
        }
    }
    ctx->pc = 0x139E94u;
label_139e94:
    // 0x139e94: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139e98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139e9c: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x139e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x139ea0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x139EA0u;
    {
        const bool branch_taken_0x139ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139ea0) {
            ctx->pc = 0x139ECCu;
            goto label_139ecc;
        }
    }
    ctx->pc = 0x139EA8u;
    // 0x139ea8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139ea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139eac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139eb0: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x139eb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x139eb4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x139EB4u;
    {
        const bool branch_taken_0x139eb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139eb4) {
            ctx->pc = 0x139ECCu;
            goto label_139ecc;
        }
    }
    ctx->pc = 0x139EBCu;
    // 0x139ebc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x139ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139ec0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x139ec0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139ec4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x139EC4u;
    {
        const bool branch_taken_0x139ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139ec4) {
            ctx->pc = 0x139FA4u;
            goto label_139fa4;
        }
    }
    ctx->pc = 0x139ECCu;
label_139ecc:
    // 0x139ecc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139ed0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139ed4: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x139ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x139ed8: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x139ED8u;
    {
        const bool branch_taken_0x139ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139ed8) {
            ctx->pc = 0x139F7Cu;
            goto label_139f7c;
        }
    }
    ctx->pc = 0x139EE0u;
    // 0x139ee0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139ee4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139ee8: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x139ee8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x139eec: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x139EECu;
    {
        const bool branch_taken_0x139eec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139eec) {
            ctx->pc = 0x139F7Cu;
            goto label_139f7c;
        }
    }
    ctx->pc = 0x139EF4u;
    // 0x139ef4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139ef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139ef8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139efc: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x139efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x139f00: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x139f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x139f04: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x139f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x139f08: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x139f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x139f0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139f10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x139f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139f14: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x139f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x139f18: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x139f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x139f1c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x139F1Cu;
    {
        const bool branch_taken_0x139f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139f1c) {
            ctx->pc = 0x139F2Cu;
            goto label_139f2c;
        }
    }
    ctx->pc = 0x139F24u;
    // 0x139f24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x139f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139f28: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x139f28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_139f2c:
    // 0x139f2c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139f30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139f34: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x139f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x139f38: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x139f38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x139f3c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x139f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x139f40: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x139f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x139f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139f48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x139f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139f4c: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x139f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x139f50: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x139f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x139f54: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x139F54u;
    {
        const bool branch_taken_0x139f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139f54) {
            ctx->pc = 0x139F6Cu;
            goto label_139f6c;
        }
    }
    ctx->pc = 0x139F5Cu;
    // 0x139f5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x139f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139f60: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x139f60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139f64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x139F64u;
    {
        const bool branch_taken_0x139f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f64) {
            ctx->pc = 0x139FA4u;
            goto label_139fa4;
        }
    }
    ctx->pc = 0x139F6Cu;
label_139f6c:
    // 0x139f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139f70: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x139f70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139f74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x139F74u;
    {
        const bool branch_taken_0x139f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f74) {
            ctx->pc = 0x139FA4u;
            goto label_139fa4;
        }
    }
    ctx->pc = 0x139F7Cu;
label_139f7c:
    // 0x139f7c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x139f7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x139f80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x139f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139f84: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x139f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x139f88: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x139F88u;
    {
        const bool branch_taken_0x139f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139f88) {
            ctx->pc = 0x139F9Cu;
            goto label_139f9c;
        }
    }
    ctx->pc = 0x139F90u;
    // 0x139f90: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x139f90u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139f94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139F94u;
    {
        const bool branch_taken_0x139f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f94) {
            ctx->pc = 0x139FA4u;
            goto label_139fa4;
        }
    }
    ctx->pc = 0x139F9Cu;
label_139f9c:
    // 0x139f9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x139f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139fa0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x139fa0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_139fa4:
    // 0x139fa4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x139fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x139fa8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x139fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x139fac: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x139facu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x139fb0: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x139FB0u;
    SET_GPR_U32(ctx, 31, 0x139FB8u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x139FB0u, 0x139FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FB8u;
label_139fb8:
    // 0x139fb8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x139fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x139fbc: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x139fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x139fc0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x139fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x139fc4: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x139FC4u;
    SET_GPR_U32(ctx, 31, 0x139FCCu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x139FC4u, 0x139FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FCCu;
label_139fcc:
    // 0x139fcc: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x139fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x139fd0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x139fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x139fd4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x139fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x139fd8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x139fd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x139fdc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x139fdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x139fe0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x139fe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x139fe4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x139fe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x139fe8: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x139fe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x139fec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x139fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139ff0: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x139FF0u;
    SET_GPR_U32(ctx, 31, 0x139FF8u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x139FF0u, 0x139FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FF8u;
label_139ff8:
    // 0x139ff8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x139ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x139ffc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x139ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13a000: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a004: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13a004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13a008: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13a008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13a00c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x13a00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a010: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x13a010u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13a014: 0x72603e28  paddub      $a3, $s3, $zero
    ctx->pc = 0x13a014u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x13a018: 0x72404628  paddub      $t0, $s2, $zero
    ctx->pc = 0x13a018u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x13a01c: 0x72204e28  paddub      $t1, $s1, $zero
    ctx->pc = 0x13a01cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x13a020: 0xc056438  jal         func_1590E0
    ctx->pc = 0x13A020u;
    SET_GPR_U32(ctx, 31, 0x13A028u);
    ctx->pc = 0x1590E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1590E0u, 0x13A020u, 0x13A028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A028u;
label_13a028:
    // 0x13a028: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13a028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13a02c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13a030: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a034: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13a034u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a038: 0xc04894c  jal         func_122530
    ctx->pc = 0x13A038u;
    SET_GPR_U32(ctx, 31, 0x13A040u);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x13A038u, 0x13A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A040u;
label_13a040:
    // 0x13a040: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13a040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13a044: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13a044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13a048: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a04c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13a04cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a050: 0xc048930  jal         func_1224C0
    ctx->pc = 0x13A050u;
    SET_GPR_U32(ctx, 31, 0x13A058u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x13A050u, 0x13A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A058u;
label_13a058:
    // 0x13a058: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13a058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13a05c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13a060: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a064: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13a064u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a068: 0xc04894c  jal         func_122530
    ctx->pc = 0x13A068u;
    SET_GPR_U32(ctx, 31, 0x13A070u);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x13A068u, 0x13A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A070u;
label_13a070:
    // 0x13a070: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13a070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13a074: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13a074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13a078: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a07c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13a07cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a080: 0xc048930  jal         func_1224C0
    ctx->pc = 0x13A080u;
    SET_GPR_U32(ctx, 31, 0x13A088u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x13A080u, 0x13A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A088u;
label_13a088:
    // 0x13a088: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x13a088u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a08c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13a08cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a090: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13a090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a094: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a09c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x13a09cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13a0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x13A0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A0A8u;
    // 0x13a0a8: 0x0  nop
    ctx->pc = 0x13a0a8u;
    // NOP
    // 0x13a0ac: 0x0  nop
    ctx->pc = 0x13a0acu;
    // NOP
    ctx->pc = 0x13a0b0u;
}
