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

// Function: sub_00146BC0
// Address: 0x146bc0 - 0x147510
void sub_00146BC0_0x146bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146BC0_0x146bc0");
#endif

    switch (ctx->pc) {
        case 0x146c44u: goto label_146c44;
        case 0x146c50u: goto label_146c50;
        case 0x146cb4u: goto label_146cb4;
        case 0x146cc0u: goto label_146cc0;
        case 0x146d2cu: goto label_146d2c;
        case 0x146d38u: goto label_146d38;
        case 0x146d8cu: goto label_146d8c;
        case 0x146e6cu: goto label_146e6c;
        case 0x146e78u: goto label_146e78;
        case 0x146eccu: goto label_146ecc;
        case 0x146fa8u: goto label_146fa8;
        case 0x146fb4u: goto label_146fb4;
        case 0x146ff0u: goto label_146ff0;
        case 0x1470d0u: goto label_1470d0;
        case 0x1470dcu: goto label_1470dc;
        case 0x147144u: goto label_147144;
        case 0x147150u: goto label_147150;
        case 0x1471a4u: goto label_1471a4;
        case 0x1471b0u: goto label_1471b0;
        case 0x147204u: goto label_147204;
        case 0x147210u: goto label_147210;
        case 0x14724cu: goto label_14724c;
        case 0x147258u: goto label_147258;
        case 0x147294u: goto label_147294;
        case 0x1473b4u: goto label_1473b4;
        case 0x1473c0u: goto label_1473c0;
        case 0x147458u: goto label_147458;
        case 0x147464u: goto label_147464;
        case 0x1474fcu: goto label_1474fc;
        default: break;
    }

    ctx->pc = 0x146bc0u;

    // 0x146bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x146bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x146bc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x146bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x146bc8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x146bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x146bcc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146bccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146bd0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146bd4: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x146BD4u;
    {
        const bool branch_taken_0x146bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x146bd4) {
            ctx->pc = 0x146C50u;
            goto label_146c50;
        }
    }
    ctx->pc = 0x146BDCu;
    // 0x146bdc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146bdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146be0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x146be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146be4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146be4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146be8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146bec: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x146becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146bf0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x146bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x146bf4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x146bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146bf8: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x146bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x146bfc: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x146bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x146c00: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x146C00u;
    {
        const bool branch_taken_0x146c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x146c00) {
            ctx->pc = 0x146C50u;
            goto label_146c50;
        }
    }
    ctx->pc = 0x146C08u;
    // 0x146c08: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146c08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146c0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146c10: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146c10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146c14: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x146c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x146c18: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x146c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x146c1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x146c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x146c20: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146c24: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146c24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146c28: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x146c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x146c2c: 0x10a30234  beq         $a1, $v1, . + 4 + (0x234 << 2)
    ctx->pc = 0x146C2Cu;
    {
        const bool branch_taken_0x146c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x146c2c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146C34u;
    // 0x146c34: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146c34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146c38: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x146c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x146c3c: 0xc04e648  jal         func_139920
    ctx->pc = 0x146C3Cu;
    SET_GPR_U32(ctx, 31, 0x146C44u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146C3Cu, 0x146C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146C44u;
label_146c44:
    // 0x146c44: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146c44u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x146c48: 0x1000022d  b           . + 4 + (0x22D << 2)
    ctx->pc = 0x146C48u;
    {
        const bool branch_taken_0x146c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146c48) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146C50u;
label_146c50:
    // 0x146c50: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146c50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146c54: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x146c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146c58: 0x2864001b  slti        $a0, $v1, 0x1B
    ctx->pc = 0x146c58u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x146c5c: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x146C5Cu;
    {
        const bool branch_taken_0x146c5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x146c5c) {
            ctx->pc = 0x146CC0u;
            goto label_146cc0;
        }
    }
    ctx->pc = 0x146C64u;
    // 0x146c64: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x146c64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146c68: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x146c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x146c6c: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x146c6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x146c70: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x146C70u;
    {
        const bool branch_taken_0x146c70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146c70) {
            ctx->pc = 0x146CC0u;
            goto label_146cc0;
        }
    }
    ctx->pc = 0x146C78u;
    // 0x146c78: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146c7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146c80: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146c84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146c88: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146c8c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x146c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146c90: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x146c90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x146c94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146c98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x146c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146c9c: 0x10830218  beq         $a0, $v1, . + 4 + (0x218 << 2)
    ctx->pc = 0x146C9Cu;
    {
        const bool branch_taken_0x146c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146c9c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146CA4u;
    // 0x146ca4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146ca4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146ca8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x146ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146cac: 0xc04e648  jal         func_139920
    ctx->pc = 0x146CACu;
    SET_GPR_U32(ctx, 31, 0x146CB4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146CACu, 0x146CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146CB4u;
label_146cb4:
    // 0x146cb4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146cb4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x146cb8: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x146CB8u;
    {
        const bool branch_taken_0x146cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146cb8) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146CC0u;
label_146cc0:
    // 0x146cc0: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146cc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146cc4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x146cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146cc8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x146cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x146ccc: 0x14a30103  bne         $a1, $v1, . + 4 + (0x103 << 2)
    ctx->pc = 0x146CCCu;
    {
        const bool branch_taken_0x146ccc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x146ccc) {
            ctx->pc = 0x1470DCu;
            goto label_1470dc;
        }
    }
    ctx->pc = 0x146CD4u;
    // 0x146cd4: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x146cd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x146cd8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x146cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x146cdc: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x146cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x146ce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x146ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146ce4: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x146CE4u;
    {
        const bool branch_taken_0x146ce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146ce4) {
            ctx->pc = 0x146D38u;
            goto label_146d38;
        }
    }
    ctx->pc = 0x146CECu;
    // 0x146cec: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146cf0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146cf4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146cf8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146cfc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146d00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146d04: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x146d04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146d08: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x146d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146d0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x146d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146d10: 0x106401fb  beq         $v1, $a0, . + 4 + (0x1FB << 2)
    ctx->pc = 0x146D10u;
    {
        const bool branch_taken_0x146d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x146d10) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146D18u;
    // 0x146d18: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x146d18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146d1c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x146d1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x146d20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x146d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146d24: 0xc04e648  jal         func_139920
    ctx->pc = 0x146D24u;
    SET_GPR_U32(ctx, 31, 0x146D2Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146D24u, 0x146D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146D2Cu;
label_146d2c:
    // 0x146d2c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146d2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x146d30: 0x100001f3  b           . + 4 + (0x1F3 << 2)
    ctx->pc = 0x146D30u;
    {
        const bool branch_taken_0x146d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146d30) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146D38u;
label_146d38:
    // 0x146d38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x146d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x146d3c: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x146d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x146d40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146d40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146d44: 0x288300c8  slti        $v1, $a0, 0xC8
    ctx->pc = 0x146d44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x146d48: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x146D48u;
    {
        const bool branch_taken_0x146d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x146d48) {
            ctx->pc = 0x146E78u;
            goto label_146e78;
        }
    }
    ctx->pc = 0x146D50u;
    // 0x146d50: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146d50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146d54: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146d58: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146d58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146d5c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x146d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x146d60: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x146d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x146d64: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x146d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x146d68: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x146d68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x146d6c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x146d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x146d70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x146d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x146d74: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x146D74u;
    {
        const bool branch_taken_0x146d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146d74) {
            ctx->pc = 0x146D90u;
            goto label_146d90;
        }
    }
    ctx->pc = 0x146D7Cu;
    // 0x146d7c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146d7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146d80: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x146d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x146d84: 0xc04e648  jal         func_139920
    ctx->pc = 0x146D84u;
    SET_GPR_U32(ctx, 31, 0x146D8Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146D84u, 0x146D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146D8Cu;
label_146d8c:
    // 0x146d8c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146d8cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_146d90:
    // 0x146d90: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146d94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146d98: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146d98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146d9c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x146d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x146da0: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x146da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x146da4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x146da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x146da8: 0x90850050  lbu         $a1, 0x50($a0)
    ctx->pc = 0x146da8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x146dac: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x146dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x146db0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x146db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x146db4: 0x108301d2  beq         $a0, $v1, . + 4 + (0x1D2 << 2)
    ctx->pc = 0x146DB4u;
    {
        const bool branch_taken_0x146db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146db4) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146DBCu;
    // 0x146dbc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146dc0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146dc4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146dc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146dcc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146dd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146dd4: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x146dd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146dd8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x146dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146ddc: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146de0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146de4: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x146de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146de8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x146de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x146dec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146df0: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x146df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x146df4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x146df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x146df8: 0x148301c1  bne         $a0, $v1, . + 4 + (0x1C1 << 2)
    ctx->pc = 0x146DF8u;
    {
        const bool branch_taken_0x146df8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146df8) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146E00u;
    // 0x146e00: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146e00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146e04: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146e04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146e08: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146e0c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146e10: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146e14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146e18: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x146e18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146e1c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x146e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146e20: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146e20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146e24: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146e28: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x146e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146e2c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x146e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x146e30: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146e30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146e34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146e38: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x146e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x146e3c: 0x108301b0  beq         $a0, $v1, . + 4 + (0x1B0 << 2)
    ctx->pc = 0x146E3Cu;
    {
        const bool branch_taken_0x146e3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146e3c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146E44u;
    // 0x146e44: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146e48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146e4c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146e50: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x146e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x146e54: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x146e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x146e58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x146e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x146e5c: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x146e5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146e60: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x146e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x146e64: 0xc04e648  jal         func_139920
    ctx->pc = 0x146E64u;
    SET_GPR_U32(ctx, 31, 0x146E6Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146E64u, 0x146E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146E6Cu;
label_146e6c:
    // 0x146e6c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146e6cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x146e70: 0x100001a3  b           . + 4 + (0x1A3 << 2)
    ctx->pc = 0x146E70u;
    {
        const bool branch_taken_0x146e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e70) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146E78u;
label_146e78:
    // 0x146e78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x146e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x146e7c: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x146e7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x146e80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146e84: 0x2863008c  slti        $v1, $v1, 0x8C
    ctx->pc = 0x146e84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x146e88: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x146E88u;
    {
        const bool branch_taken_0x146e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x146e88) {
            ctx->pc = 0x146FB4u;
            goto label_146fb4;
        }
    }
    ctx->pc = 0x146E90u;
    // 0x146e90: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146e90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146e94: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146e94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146e98: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146e9c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146ea0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146ea4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146ea8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146eac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146eacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146eb0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x146eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146eb4: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x146EB4u;
    {
        const bool branch_taken_0x146eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146eb4) {
            ctx->pc = 0x146ECCu;
            goto label_146ecc;
        }
    }
    ctx->pc = 0x146EBCu;
    // 0x146ebc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146ebcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146ec0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x146ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146ec4: 0xc04e648  jal         func_139920
    ctx->pc = 0x146EC4u;
    SET_GPR_U32(ctx, 31, 0x146ECCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146EC4u, 0x146ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146ECCu;
label_146ecc:
    // 0x146ecc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146eccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146ed0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146ed4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146ed8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x146ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x146edc: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x146edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x146ee0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146ee4: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x146ee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146ee8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146ee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146eec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x146eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x146ef0: 0x10830183  beq         $a0, $v1, . + 4 + (0x183 << 2)
    ctx->pc = 0x146EF0u;
    {
        const bool branch_taken_0x146ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146ef0) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146EF8u;
    // 0x146ef8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146ef8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146efc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146f00: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146f00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146f04: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x146f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x146f08: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x146f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x146f0c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x146f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x146f10: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x146f10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146f14: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146f14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146f18: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146f1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146f20: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146f24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146f28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146f2c: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x146f2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x146f30: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x146f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x146f34: 0x14830172  bne         $a0, $v1, . + 4 + (0x172 << 2)
    ctx->pc = 0x146F34u;
    {
        const bool branch_taken_0x146f34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146f34) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146F3Cu;
    // 0x146f3c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146f3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146f40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146f44: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146f44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146f48: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x146f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x146f4c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x146f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x146f50: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x146f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x146f54: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x146f54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146f58: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146f5c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146f60: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146f64: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146f68: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x146f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146f6c: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x146f6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x146f70: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x146f70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x146f74: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x146f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x146f78: 0x10830161  beq         $a0, $v1, . + 4 + (0x161 << 2)
    ctx->pc = 0x146F78u;
    {
        const bool branch_taken_0x146f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146f78) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146F80u;
    // 0x146f80: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146f80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146f84: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146f84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146f88: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146f8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146f90: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146f94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146f98: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x146f98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x146f9c: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x146f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x146fa0: 0xc04e648  jal         func_139920
    ctx->pc = 0x146FA0u;
    SET_GPR_U32(ctx, 31, 0x146FA8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146FA0u, 0x146FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FA8u;
label_146fa8:
    // 0x146fa8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146fa8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x146fac: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x146FACu;
    {
        const bool branch_taken_0x146fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146fac) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x146FB4u;
label_146fb4:
    // 0x146fb4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146fb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146fb8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146fbc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x146fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x146fc0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146fc4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146fc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146fcc: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146fccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146fd0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x146fd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146fd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x146fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146fd8: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x146FD8u;
    {
        const bool branch_taken_0x146fd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x146fd8) {
            ctx->pc = 0x146FF4u;
            goto label_146ff4;
        }
    }
    ctx->pc = 0x146FE0u;
    // 0x146fe0: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146fe0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146fe4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x146fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146fe8: 0xc04e648  jal         func_139920
    ctx->pc = 0x146FE8u;
    SET_GPR_U32(ctx, 31, 0x146FF0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146FE8u, 0x146FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FF0u;
label_146ff0:
    // 0x146ff0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x146ff0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_146ff4:
    // 0x146ff4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146ff4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146ff8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x146ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146ffc: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x146ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147000: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147004: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x147004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147008: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x147008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14700c: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x14700cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x147010: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147014: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x147014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x147018: 0x10640139  beq         $v1, $a0, . + 4 + (0x139 << 2)
    ctx->pc = 0x147018u;
    {
        const bool branch_taken_0x147018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x147018) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147020u;
    // 0x147020: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x147020u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147024: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x147024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x147028: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147028u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14702c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14702cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147030: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147034: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147038: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x147038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x14703c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14703cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147040: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147044: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147048: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14704c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14704cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147050: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x147050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x147054: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x147054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x147058: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x147058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14705c: 0x14830128  bne         $a0, $v1, . + 4 + (0x128 << 2)
    ctx->pc = 0x14705Cu;
    {
        const bool branch_taken_0x14705c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14705c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147064u;
    // 0x147064: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147068: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14706c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14706cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147070: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147074: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147078: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14707c: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x14707cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x147080: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147084: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147084u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147088: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14708c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14708cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147090: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147094: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x147094u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x147098: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x147098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14709c: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x14709cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1470a0: 0x10830117  beq         $a0, $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x1470A0u;
    {
        const bool branch_taken_0x1470a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1470a0) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1470A8u;
    // 0x1470a8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1470a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1470ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1470acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1470b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1470b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1470b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1470b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1470b8: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1470b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1470bc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1470bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1470c0: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x1470c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1470c4: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x1470c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1470c8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1470C8u;
    SET_GPR_U32(ctx, 31, 0x1470D0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1470C8u, 0x1470D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1470D0u;
label_1470d0:
    // 0x1470d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1470d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1470d4: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x1470D4u;
    {
        const bool branch_taken_0x1470d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1470d4) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1470DCu;
label_1470dc:
    // 0x1470dc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1470dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1470e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1470e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1470e4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1470e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1470e8: 0x1483005b  bne         $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1470E8u;
    {
        const bool branch_taken_0x1470e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1470e8) {
            ctx->pc = 0x147258u;
            goto label_147258;
        }
    }
    ctx->pc = 0x1470F0u;
    // 0x1470f0: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x1470f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x1470f4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1470f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1470f8: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1470f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1470fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1470fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147100: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x147100u;
    {
        const bool branch_taken_0x147100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x147100) {
            ctx->pc = 0x147150u;
            goto label_147150;
        }
    }
    ctx->pc = 0x147108u;
    // 0x147108: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14710c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14710cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147110: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x147110u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147114: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147118: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x147118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14711c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x14711cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x147120: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x147120u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x147124: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x147124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147128: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x147128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14712c: 0x108300f4  beq         $a0, $v1, . + 4 + (0xF4 << 2)
    ctx->pc = 0x14712Cu;
    {
        const bool branch_taken_0x14712c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14712c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147134u;
    // 0x147134: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x147134u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147138: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x147138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14713c: 0xc04e648  jal         func_139920
    ctx->pc = 0x14713Cu;
    SET_GPR_U32(ctx, 31, 0x147144u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x14713Cu, 0x147144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147144u;
label_147144:
    // 0x147144: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x147144u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147148: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x147148u;
    {
        const bool branch_taken_0x147148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147148) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147150u;
label_147150:
    // 0x147150: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x147150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x147154: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x147154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x147158: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14715c: 0x286400c8  slti        $a0, $v1, 0xC8
    ctx->pc = 0x14715cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x147160: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x147160u;
    {
        const bool branch_taken_0x147160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x147160) {
            ctx->pc = 0x1471B0u;
            goto label_1471b0;
        }
    }
    ctx->pc = 0x147168u;
    // 0x147168: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147168u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14716c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14716cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147170: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x147170u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147174: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147178: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x147178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14717c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x14717cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x147180: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x147180u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x147184: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x147184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x147188: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x147188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14718c: 0x10a300dc  beq         $a1, $v1, . + 4 + (0xDC << 2)
    ctx->pc = 0x14718Cu;
    {
        const bool branch_taken_0x14718c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x14718c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147194u;
    // 0x147194: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x147194u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147198: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x147198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14719c: 0xc04e648  jal         func_139920
    ctx->pc = 0x14719Cu;
    SET_GPR_U32(ctx, 31, 0x1471A4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x14719Cu, 0x1471A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471A4u;
label_1471a4:
    // 0x1471a4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1471a4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1471a8: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1471A8u;
    {
        const bool branch_taken_0x1471a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1471a8) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1471B0u;
label_1471b0:
    // 0x1471b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1471b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1471b4: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1471b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1471b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1471b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1471bc: 0x2864008c  slti        $a0, $v1, 0x8C
    ctx->pc = 0x1471bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x1471c0: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1471C0u;
    {
        const bool branch_taken_0x1471c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1471c0) {
            ctx->pc = 0x147210u;
            goto label_147210;
        }
    }
    ctx->pc = 0x1471C8u;
    // 0x1471c8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1471c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1471cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1471ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1471d0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1471d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1471d4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1471d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1471d8: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1471d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1471dc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1471dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1471e0: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1471e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1471e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1471e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1471e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1471e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1471ec: 0x108300c4  beq         $a0, $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1471ECu;
    {
        const bool branch_taken_0x1471ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1471ec) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1471F4u;
    // 0x1471f4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1471f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1471f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1471f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1471fc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1471FCu;
    SET_GPR_U32(ctx, 31, 0x147204u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1471FCu, 0x147204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147204u;
label_147204:
    // 0x147204: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x147204u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147208: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x147208u;
    {
        const bool branch_taken_0x147208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147208) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147210u;
label_147210:
    // 0x147210: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147214: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147218: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14721c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14721cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147220: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147224: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147228: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x147228u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x14722c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x14722cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x147230: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x147230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x147234: 0x108300b2  beq         $a0, $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x147234u;
    {
        const bool branch_taken_0x147234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x147234) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x14723Cu;
    // 0x14723c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x14723cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147240: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x147240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x147244: 0xc04e648  jal         func_139920
    ctx->pc = 0x147244u;
    SET_GPR_U32(ctx, 31, 0x14724Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x147244u, 0x14724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14724Cu;
label_14724c:
    // 0x14724c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14724cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147250: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x147250u;
    {
        const bool branch_taken_0x147250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147250) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147258u;
label_147258:
    // 0x147258: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14725c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14725cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147260: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x147260u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x147264: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147268: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14726c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14726cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x147270: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x147270u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x147274: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x147274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x147278: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x147278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14727c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14727Cu;
    {
        const bool branch_taken_0x14727c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14727c) {
            ctx->pc = 0x147298u;
            goto label_147298;
        }
    }
    ctx->pc = 0x147284u;
    // 0x147284: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x147284u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147288: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x147288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14728c: 0xc04e648  jal         func_139920
    ctx->pc = 0x14728Cu;
    SET_GPR_U32(ctx, 31, 0x147294u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x14728Cu, 0x147294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147294u;
label_147294:
    // 0x147294: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147294u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_147298:
    // 0x147298: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147298u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14729c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14729cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1472a0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1472a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1472a4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1472a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1472a8: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1472a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1472ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1472acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1472b0: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x1472b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1472b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1472b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1472b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1472b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1472bc: 0x10830090  beq         $a0, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x1472BCu;
    {
        const bool branch_taken_0x1472bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1472bc) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1472C4u;
    // 0x1472c4: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1472c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1472c8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1472c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1472cc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1472ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1472d0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1472d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1472d4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1472d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1472d8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1472d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1472dc: 0x90830050  lbu         $v1, 0x50($a0)
    ctx->pc = 0x1472dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1472e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1472e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1472e4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1472e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1472e8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1472e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1472ec: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1472ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1472f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1472f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1472f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1472f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1472f8: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x1472f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1472fc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1472fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x147300: 0x1483007f  bne         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x147300u;
    {
        const bool branch_taken_0x147300 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x147300) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147308u;
    // 0x147308: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x147308u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14730c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x14730cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x147310: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147314: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147318: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14731c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14731cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147320: 0x90830050  lbu         $v1, 0x50($a0)
    ctx->pc = 0x147320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x147324: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147328: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x147328u;
    {
        const bool branch_taken_0x147328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x147328) {
            ctx->pc = 0x1473C0u;
            goto label_1473c0;
        }
    }
    ctx->pc = 0x147330u;
    // 0x147330: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x147330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x147334: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x147334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x147338: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x147338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14733c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14733cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147340: 0x1483006f  bne         $a0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x147340u;
    {
        const bool branch_taken_0x147340 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x147340) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147348u;
    // 0x147348: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147348u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14734c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14734cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147350: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x147350u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x147354: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147358: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14735c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14735cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x147360: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x147360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x147364: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147368: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x147368u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14736c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14736cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x147370: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x147370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x147374: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x147374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x147378: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x147378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x14737c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14737cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147380: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x147380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x147384: 0x1064005e  beq         $v1, $a0, . + 4 + (0x5E << 2)
    ctx->pc = 0x147384u;
    {
        const bool branch_taken_0x147384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x147384) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x14738Cu;
    // 0x14738c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x14738cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147390: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x147390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147394: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x147394u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x147398: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x147398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14739c: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x14739cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1473a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1473a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1473a4: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x1473a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1473a8: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x1473a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1473ac: 0xc04e648  jal         func_139920
    ctx->pc = 0x1473ACu;
    SET_GPR_U32(ctx, 31, 0x1473B4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1473ACu, 0x1473B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1473B4u;
label_1473b4:
    // 0x1473b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1473b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1473b8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1473B8u;
    {
        const bool branch_taken_0x1473b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1473b8) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1473C0u;
label_1473c0:
    // 0x1473c0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1473c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1473c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1473c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1473c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1473c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1473cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1473ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1473d0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1473d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1473d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1473d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1473d8: 0x90650050  lbu         $a1, 0x50($v1)
    ctx->pc = 0x1473d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1473dc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1473dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1473e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1473e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1473e4: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1473E4u;
    {
        const bool branch_taken_0x1473e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1473e4) {
            ctx->pc = 0x147464u;
            goto label_147464;
        }
    }
    ctx->pc = 0x1473ECu;
    // 0x1473ec: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1473ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1473f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1473f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1473f4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1473f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1473f8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1473f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1473fc: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1473fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x147400: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x147400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x147404: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x147404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x147408: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14740c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14740cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147410: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147414: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147418: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14741c: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x14741cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x147420: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x147420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x147424: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x147424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x147428: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x147428u;
    {
        const bool branch_taken_0x147428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x147428) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147430u;
    // 0x147430: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147434: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147438: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x147438u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14743c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14743cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x147440: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x147440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x147444: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x147444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x147448: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x147448u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x14744c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x14744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x147450: 0xc04e648  jal         func_139920
    ctx->pc = 0x147450u;
    SET_GPR_U32(ctx, 31, 0x147458u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x147450u, 0x147458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147458u;
label_147458:
    // 0x147458: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147458u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14745c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x14745Cu;
    {
        const bool branch_taken_0x14745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14745c) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147464u;
label_147464:
    // 0x147464: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147468: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14746c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x14746cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147470: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x147470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x147474: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x147474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x147478: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x147478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14747c: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x14747cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x147480: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x147480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147484: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x147484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x147488: 0x1485001d  bne         $a0, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x147488u;
    {
        const bool branch_taken_0x147488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x147488) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x147490u;
    // 0x147490: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147494: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147498: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x147498u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14749c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14749cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1474a0: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1474a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1474a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1474a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1474a8: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x1474a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1474ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1474acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1474b0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1474b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1474b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1474b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1474b8: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1474b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1474bc: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1474bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1474c0: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x1474c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1474c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1474c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1474c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1474c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1474cc: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1474CCu;
    {
        const bool branch_taken_0x1474cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1474cc) {
            ctx->pc = 0x147500u;
            goto label_147500;
        }
    }
    ctx->pc = 0x1474D4u;
    // 0x1474d4: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1474d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1474d8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1474d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1474dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1474dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1474e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1474e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1474e4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1474e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1474e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1474e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1474ec: 0x90640050  lbu         $a0, 0x50($v1)
    ctx->pc = 0x1474ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1474f0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1474f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1474f4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1474F4u;
    SET_GPR_U32(ctx, 31, 0x1474FCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1474F4u, 0x1474FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1474FCu;
label_1474fc:
    // 0x1474fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1474fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_147500:
    // 0x147500: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x147500u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147504: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x147504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x147508: 0x3e00008  jr          $ra
    ctx->pc = 0x147508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147510u;
}
