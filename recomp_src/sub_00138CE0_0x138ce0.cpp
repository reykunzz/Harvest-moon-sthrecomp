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

// Function: sub_00138CE0
// Address: 0x138ce0 - 0x139920
void sub_00138CE0_0x138ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138CE0_0x138ce0");
#endif

    switch (ctx->pc) {
        case 0x138d44u: goto label_138d44;
        case 0x138d94u: goto label_138d94;
        case 0x138de4u: goto label_138de4;
        case 0x138e50u: goto label_138e50;
        case 0x138e90u: goto label_138e90;
        case 0x138e9cu: goto label_138e9c;
        case 0x138ea8u: goto label_138ea8;
        case 0x138f2cu: goto label_138f2c;
        case 0x138f54u: goto label_138f54;
        case 0x138f7cu: goto label_138f7c;
        case 0x138f88u: goto label_138f88;
        case 0x138ff8u: goto label_138ff8;
        case 0x139020u: goto label_139020;
        case 0x139048u: goto label_139048;
        case 0x139054u: goto label_139054;
        case 0x139060u: goto label_139060;
        case 0x13906cu: goto label_13906c;
        case 0x139188u: goto label_139188;
        case 0x139264u: goto label_139264;
        case 0x1392a8u: goto label_1392a8;
        case 0x1392e4u: goto label_1392e4;
        case 0x13932cu: goto label_13932c;
        case 0x139370u: goto label_139370;
        case 0x13937cu: goto label_13937c;
        case 0x139388u: goto label_139388;
        case 0x139394u: goto label_139394;
        case 0x139490u: goto label_139490;
        case 0x139500u: goto label_139500;
        case 0x139540u: goto label_139540;
        case 0x13954cu: goto label_13954c;
        case 0x139558u: goto label_139558;
        case 0x139564u: goto label_139564;
        case 0x139588u: goto label_139588;
        case 0x1395dcu: goto label_1395dc;
        case 0x139630u: goto label_139630;
        case 0x139834u: goto label_139834;
        case 0x139840u: goto label_139840;
        case 0x13987cu: goto label_13987c;
        case 0x139888u: goto label_139888;
        case 0x1398c4u: goto label_1398c4;
        case 0x139904u: goto label_139904;
        default: break;
    }

    ctx->pc = 0x138ce0u;

    // 0x138ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138ce4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x138ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x138ce8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138cec: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x138cecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x138cf0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x138cf0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x138cf4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x138cf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138cf8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x138cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x138cfc: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x138CFCu;
    {
        const bool branch_taken_0x138cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x138cfc) {
            ctx->pc = 0x138D44u;
            goto label_138d44;
        }
    }
    ctx->pc = 0x138D04u;
    // 0x138d04: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x138d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138d08: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x138d08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138d0c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x138d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x138d10: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138d14: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138d18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x138d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138d1c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x138d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x138d20: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x138d20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x138d24: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x138d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x138d28: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x138D28u;
    {
        const bool branch_taken_0x138d28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138d28) {
            ctx->pc = 0x138D44u;
            goto label_138d44;
        }
    }
    ctx->pc = 0x138D30u;
    // 0x138d30: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x138d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x138d34: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x138d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x138d38: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x138d38u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x138d3c: 0x100002e2  b           . + 4 + (0x2E2 << 2)
    ctx->pc = 0x138D3Cu;
    {
        const bool branch_taken_0x138d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138d3c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138D44u;
label_138d44:
    // 0x138d44: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x138d44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138d48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138d4c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x138D4Cu;
    {
        const bool branch_taken_0x138d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x138d4c) {
            ctx->pc = 0x138D94u;
            goto label_138d94;
        }
    }
    ctx->pc = 0x138D54u;
    // 0x138d54: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x138d54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138d58: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x138d58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138d5c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x138d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x138d60: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138d64: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138d68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138d6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x138d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x138d70: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x138d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x138d74: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x138d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x138d78: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x138D78u;
    {
        const bool branch_taken_0x138d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x138d78) {
            ctx->pc = 0x138D94u;
            goto label_138d94;
        }
    }
    ctx->pc = 0x138D80u;
    // 0x138d80: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x138d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x138d84: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x138d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x138d88: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x138d88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x138d8c: 0x100002ce  b           . + 4 + (0x2CE << 2)
    ctx->pc = 0x138D8Cu;
    {
        const bool branch_taken_0x138d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138d8c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138D94u;
label_138d94:
    // 0x138d94: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x138d94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138d98: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x138d98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x138d9c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x138d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x138da0: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x138DA0u;
    {
        const bool branch_taken_0x138da0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138da0) {
            ctx->pc = 0x138DE4u;
            goto label_138de4;
        }
    }
    ctx->pc = 0x138DA8u;
    // 0x138da8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x138da8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138dac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x138dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x138db0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x138db0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138db4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138db8: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x138db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138dbc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x138dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x138dc0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x138dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x138dc4: 0x30a40400  andi        $a0, $a1, 0x400
    ctx->pc = 0x138dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
    // 0x138dc8: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x138dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x138dcc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x138DCCu;
    {
        const bool branch_taken_0x138dcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138dcc) {
            ctx->pc = 0x138DE4u;
            goto label_138de4;
        }
    }
    ctx->pc = 0x138DD4u;
    // 0x138dd4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x138dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x138dd8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138dd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138ddc: 0x100002ba  b           . + 4 + (0x2BA << 2)
    ctx->pc = 0x138DDCu;
    {
        const bool branch_taken_0x138ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138ddc) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138DE4u;
label_138de4:
    // 0x138de4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x138de4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138de8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x138de8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138dec: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x138decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x138df0: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x138DF0u;
    {
        const bool branch_taken_0x138df0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138df0) {
            ctx->pc = 0x138EA8u;
            goto label_138ea8;
        }
    }
    ctx->pc = 0x138DF8u;
    // 0x138df8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138dfc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x138dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x138e00: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x138e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x138e04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138e08: 0x14830024  bne         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x138E08u;
    {
        const bool branch_taken_0x138e08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138e08) {
            ctx->pc = 0x138E9Cu;
            goto label_138e9c;
        }
    }
    ctx->pc = 0x138E10u;
    // 0x138e10: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x138e10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x138e14: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x138e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138e18: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x138e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x138e1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x138e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138e20: 0x1064001e  beq         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x138E20u;
    {
        const bool branch_taken_0x138e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x138e20) {
            ctx->pc = 0x138E9Cu;
            goto label_138e9c;
        }
    }
    ctx->pc = 0x138E28u;
    // 0x138e28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138e2c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x138e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x138e30: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x138e30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x138e34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x138e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x138e38: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x138E38u;
    {
        const bool branch_taken_0x138e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138e38) {
            ctx->pc = 0x138E50u;
            goto label_138e50;
        }
    }
    ctx->pc = 0x138E40u;
    // 0x138e40: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x138e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x138e44: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138e44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138e48: 0x1000029f  b           . + 4 + (0x29F << 2)
    ctx->pc = 0x138E48u;
    {
        const bool branch_taken_0x138e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138e48) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138E50u;
label_138e50:
    // 0x138e50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138e54: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x138e54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x138e58: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x138e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x138e5c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x138e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x138e60: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x138E60u;
    {
        const bool branch_taken_0x138e60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138e60) {
            ctx->pc = 0x138E90u;
            goto label_138e90;
        }
    }
    ctx->pc = 0x138E68u;
    // 0x138e68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138e6c: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x138e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x138e70: 0x30a40200  andi        $a0, $a1, 0x200
    ctx->pc = 0x138e70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x138e74: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x138e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x138e78: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x138E78u;
    {
        const bool branch_taken_0x138e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x138e78) {
            ctx->pc = 0x138E90u;
            goto label_138e90;
        }
    }
    ctx->pc = 0x138E80u;
    // 0x138e80: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x138e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x138e84: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138e84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138e88: 0x1000028f  b           . + 4 + (0x28F << 2)
    ctx->pc = 0x138E88u;
    {
        const bool branch_taken_0x138e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138e88) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138E90u;
label_138e90:
    // 0x138e90: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x138e90u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x138e94: 0x1000028c  b           . + 4 + (0x28C << 2)
    ctx->pc = 0x138E94u;
    {
        const bool branch_taken_0x138e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138e94) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138E9Cu;
label_138e9c:
    // 0x138e9c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x138e9cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x138ea0: 0x10000289  b           . + 4 + (0x289 << 2)
    ctx->pc = 0x138EA0u;
    {
        const bool branch_taken_0x138ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138ea0) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138EA8u;
label_138ea8:
    // 0x138ea8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x138ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138eac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x138eacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138eb0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x138eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x138eb4: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x138EB4u;
    {
        const bool branch_taken_0x138eb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138eb4) {
            ctx->pc = 0x13906Cu;
            goto label_13906c;
        }
    }
    ctx->pc = 0x138EBCu;
    // 0x138ebc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138ec0: 0x8c309fc0  lw          $s0, -0x6040($at)
    ctx->pc = 0x138ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x859FC0u));
    // 0x138ec4: 0x32040001  andi        $a0, $s0, 0x1
    ctx->pc = 0x138ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x138ec8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138ecc: 0x14830064  bne         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x138ECCu;
    {
        const bool branch_taken_0x138ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138ecc) {
            ctx->pc = 0x139060u;
            goto label_139060;
        }
    }
    ctx->pc = 0x138ED4u;
    // 0x138ed4: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x138ed4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x138ed8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x138ed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138edc: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x138edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x138ee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138ee4: 0x1083005e  beq         $a0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x138EE4u;
    {
        const bool branch_taken_0x138ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x138ee4) {
            ctx->pc = 0x139060u;
            goto label_139060;
        }
    }
    ctx->pc = 0x138EECu;
    // 0x138eec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138ef0: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x138ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x138ef4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x138ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x138ef8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x138ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x138efc: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x138EFCu;
    {
        const bool branch_taken_0x138efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x138efc) {
            ctx->pc = 0x138F88u;
            goto label_138f88;
        }
    }
    ctx->pc = 0x138F04u;
    // 0x138f04: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x138f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x138f08: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x138f08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x138f0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x138f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138f10: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x138f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x138f14: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x138F14u;
    {
        const bool branch_taken_0x138f14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138f14) {
            ctx->pc = 0x138F2Cu;
            goto label_138f2c;
        }
    }
    ctx->pc = 0x138F1Cu;
    // 0x138f1c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x138f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x138f20: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138f24: 0x10000268  b           . + 4 + (0x268 << 2)
    ctx->pc = 0x138F24u;
    {
        const bool branch_taken_0x138f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138f24) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138F2Cu;
label_138f2c:
    // 0x138f2c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x138f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x138f30: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x138f30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x138f34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x138f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138f38: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x138f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x138f3c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x138F3Cu;
    {
        const bool branch_taken_0x138f3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138f3c) {
            ctx->pc = 0x138F54u;
            goto label_138f54;
        }
    }
    ctx->pc = 0x138F44u;
    // 0x138f44: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x138f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x138f48: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138f4c: 0x1000025e  b           . + 4 + (0x25E << 2)
    ctx->pc = 0x138F4Cu;
    {
        const bool branch_taken_0x138f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138f4c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138F54u;
label_138f54:
    // 0x138f54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x138f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x138f58: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x138f58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x138f5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138f60: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x138f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x138f64: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x138F64u;
    {
        const bool branch_taken_0x138f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x138f64) {
            ctx->pc = 0x138F7Cu;
            goto label_138f7c;
        }
    }
    ctx->pc = 0x138F6Cu;
    // 0x138f6c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x138f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x138f70: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138f70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138f74: 0x10000254  b           . + 4 + (0x254 << 2)
    ctx->pc = 0x138F74u;
    {
        const bool branch_taken_0x138f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138f74) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138F7Cu;
label_138f7c:
    // 0x138f7c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x138f7cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x138f80: 0x10000251  b           . + 4 + (0x251 << 2)
    ctx->pc = 0x138F80u;
    {
        const bool branch_taken_0x138f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138f80) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138F88u;
label_138f88:
    // 0x138f88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138f8c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x138f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x138f90: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x138f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x138f94: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x138f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x138f98: 0x1483002e  bne         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x138F98u;
    {
        const bool branch_taken_0x138f98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x138f98) {
            ctx->pc = 0x139054u;
            goto label_139054;
        }
    }
    ctx->pc = 0x138FA0u;
    // 0x138fa0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138fa4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x138fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x138fa8: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x138fa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x138fac: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x138facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x138fb0: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x138FB0u;
    {
        const bool branch_taken_0x138fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x138fb0) {
            ctx->pc = 0x139054u;
            goto label_139054;
        }
    }
    ctx->pc = 0x138FB8u;
    // 0x138fb8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x138fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x138fbc: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x138fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x138fc0: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x138fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x138fc4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x138fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x138fc8: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x138FC8u;
    {
        const bool branch_taken_0x138fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x138fc8) {
            ctx->pc = 0x139054u;
            goto label_139054;
        }
    }
    ctx->pc = 0x138FD0u;
    // 0x138fd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x138fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x138fd4: 0x90305156  lbu         $s0, 0x5156($at)
    ctx->pc = 0x138fd4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x835156u));
    // 0x138fd8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x138fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x138fdc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x138fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x138fe0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x138FE0u;
    {
        const bool branch_taken_0x138fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x138fe0) {
            ctx->pc = 0x138FF8u;
            goto label_138ff8;
        }
    }
    ctx->pc = 0x138FE8u;
    // 0x138fe8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x138fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x138fec: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x138fecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138ff0: 0x10000235  b           . + 4 + (0x235 << 2)
    ctx->pc = 0x138FF0u;
    {
        const bool branch_taken_0x138ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138ff0) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x138FF8u;
label_138ff8:
    // 0x138ff8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x138ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x138ffc: 0x90305156  lbu         $s0, 0x5156($at)
    ctx->pc = 0x138ffcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x835156u));
    // 0x139000: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x139000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x139004: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x139004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x139008: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x139008u;
    {
        const bool branch_taken_0x139008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x139008) {
            ctx->pc = 0x139020u;
            goto label_139020;
        }
    }
    ctx->pc = 0x139010u;
    // 0x139010: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x139010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x139014: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x139014u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139018: 0x1000022b  b           . + 4 + (0x22B << 2)
    ctx->pc = 0x139018u;
    {
        const bool branch_taken_0x139018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139018) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139020u;
label_139020:
    // 0x139020: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x139020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x139024: 0x90235156  lbu         $v1, 0x5156($at)
    ctx->pc = 0x139024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835156u));
    // 0x139028: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13902c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x13902cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x139030: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x139030u;
    {
        const bool branch_taken_0x139030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139030) {
            ctx->pc = 0x139048u;
            goto label_139048;
        }
    }
    ctx->pc = 0x139038u;
    // 0x139038: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x139038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13903c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x13903cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139040: 0x10000221  b           . + 4 + (0x221 << 2)
    ctx->pc = 0x139040u;
    {
        const bool branch_taken_0x139040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139040) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139048u;
label_139048:
    // 0x139048: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139048u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13904c: 0x1000021e  b           . + 4 + (0x21E << 2)
    ctx->pc = 0x13904Cu;
    {
        const bool branch_taken_0x13904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13904c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139054u;
label_139054:
    // 0x139054: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139054u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139058: 0x1000021b  b           . + 4 + (0x21B << 2)
    ctx->pc = 0x139058u;
    {
        const bool branch_taken_0x139058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139058) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139060u;
label_139060:
    // 0x139060: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139060u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139064: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x139064u;
    {
        const bool branch_taken_0x139064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139064) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x13906Cu;
label_13906c:
    // 0x13906c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x13906cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139070: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139074: 0x28640012  slti        $a0, $v1, 0x12
    ctx->pc = 0x139074u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x139078: 0x148000c6  bnez        $a0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x139078u;
    {
        const bool branch_taken_0x139078 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x139078) {
            ctx->pc = 0x139394u;
            goto label_139394;
        }
    }
    ctx->pc = 0x139080u;
    // 0x139080: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139080u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139084: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139088: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x139088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x13908c: 0x102000c1  beqz        $at, . + 4 + (0xC1 << 2)
    ctx->pc = 0x13908Cu;
    {
        const bool branch_taken_0x13908c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13908c) {
            ctx->pc = 0x139394u;
            goto label_139394;
        }
    }
    ctx->pc = 0x139094u;
    // 0x139094: 0x93908844  lbu         $s0, -0x77BC($gp)
    ctx->pc = 0x139094u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x139098: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x139098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13909c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13909Cu;
    {
        const bool branch_taken_0x13909c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13909c) {
            ctx->pc = 0x1390CCu;
            goto label_1390cc;
        }
    }
    ctx->pc = 0x1390A4u;
    // 0x1390a4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1390a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1390a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1390a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1390ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1390acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1390b0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1390B0u;
    {
        const bool branch_taken_0x1390b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1390b0) {
            ctx->pc = 0x1390CCu;
            goto label_1390cc;
        }
    }
    ctx->pc = 0x1390B8u;
    // 0x1390b8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1390b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1390bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1390bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1390c0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1390c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1390c4: 0x148300b0  bne         $a0, $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1390C4u;
    {
        const bool branch_taken_0x1390c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1390c4) {
            ctx->pc = 0x139388u;
            goto label_139388;
        }
    }
    ctx->pc = 0x1390CCu;
label_1390cc:
    // 0x1390cc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1390ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1390d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1390d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1390d4: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x1390d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x1390d8: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1390d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1390dc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1390dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1390e0: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1390e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1390e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1390e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1390e8: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1390e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1390ec: 0x32040001  andi        $a0, $s0, 0x1
    ctx->pc = 0x1390ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1390f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1390f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1390f4: 0x148300a1  bne         $a0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1390F4u;
    {
        const bool branch_taken_0x1390f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1390f4) {
            ctx->pc = 0x13937Cu;
            goto label_13937c;
        }
    }
    ctx->pc = 0x1390FCu;
    // 0x1390fc: 0x97858834  lhu         $a1, -0x77CC($gp)
    ctx->pc = 0x1390fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x139100: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x139100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x139104: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x139104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x139108: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x139108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13910c: 0x1083009b  beq         $a0, $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x13910Cu;
    {
        const bool branch_taken_0x13910c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13910c) {
            ctx->pc = 0x13937Cu;
            goto label_13937c;
        }
    }
    ctx->pc = 0x139114u;
    // 0x139114: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139114u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139118: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13911c: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x13911cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x139120: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x139120u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139124: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x139124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x139128: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x139128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x13912c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x139130: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139134: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x139134u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x139138: 0x702024  and         $a0, $v1, $s0
    ctx->pc = 0x139138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x13913c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x13913cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x139140: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x139140u;
    {
        const bool branch_taken_0x139140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139140) {
            ctx->pc = 0x13917Cu;
            goto label_13917c;
        }
    }
    ctx->pc = 0x139148u;
    // 0x139148: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139148u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13914c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13914cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139150: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x139150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x139154: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x139154u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139158: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x139158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x13915c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x13915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x139160: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x139160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x139164: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x139164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139168: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x139168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x13916c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x13916cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139170: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x139170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x139174: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x139174u;
    {
        const bool branch_taken_0x139174 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139174) {
            ctx->pc = 0x139188u;
            goto label_139188;
        }
    }
    ctx->pc = 0x13917Cu;
label_13917c:
    // 0x13917c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13917cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139180: 0x100001d1  b           . + 4 + (0x1D1 << 2)
    ctx->pc = 0x139180u;
    {
        const bool branch_taken_0x139180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139180) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139188u;
label_139188:
    // 0x139188: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139188u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13918c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13918cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139190: 0x2603ffee  addiu       $v1, $s0, -0x12
    ctx->pc = 0x139190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967278));
    // 0x139194: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x139194u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139198: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x139198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x13919c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x13919cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1391a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1391a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1391a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1391a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1391a8: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1391a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1391ac: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1391acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1391b0: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1391B0u;
    {
        const bool branch_taken_0x1391b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1391b0) {
            ctx->pc = 0x139264u;
            goto label_139264;
        }
    }
    ctx->pc = 0x1391B8u;
    // 0x1391b8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1391b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1391bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1391bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1391c0: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x1391c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x1391c4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1391c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1391c8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1391c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1391cc: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1391ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1391d0: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1391d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1391d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1391d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1391d8: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1391d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1391dc: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1391dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1391e0: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1391E0u;
    {
        const bool branch_taken_0x1391e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1391e0) {
            ctx->pc = 0x139264u;
            goto label_139264;
        }
    }
    ctx->pc = 0x1391E8u;
    // 0x1391e8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1391e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1391ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1391ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1391f0: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x1391f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x1391f4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1391f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1391f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1391f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1391fc: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1391fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x139200: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139204: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x139204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139208: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x139208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x13920c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13920cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139210: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x139210u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x139214: 0x10700013  beq         $v1, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x139214u;
    {
        const bool branch_taken_0x139214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x139214) {
            ctx->pc = 0x139264u;
            goto label_139264;
        }
    }
    ctx->pc = 0x13921Cu;
    // 0x13921c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13921cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139220: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139224: 0x2465ffee  addiu       $a1, $v1, -0x12
    ctx->pc = 0x139224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x139228: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x139228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x13922c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x13922cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x139230: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x139230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x139234: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139238: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x139238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13923c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x13923cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x139240: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x139240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139244: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x139244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x139248: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x139248u;
    {
        const bool branch_taken_0x139248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139248) {
            ctx->pc = 0x139264u;
            goto label_139264;
        }
    }
    ctx->pc = 0x139250u;
    // 0x139250: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x139250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x139254: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x139254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x139258: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x139258u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x13925c: 0x1000019a  b           . + 4 + (0x19A << 2)
    ctx->pc = 0x13925Cu;
    {
        const bool branch_taken_0x13925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13925c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139264u;
label_139264:
    // 0x139264: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139268: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13926c: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x13926cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x139270: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x139270u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139274: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x139274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x139278: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x139278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x13927c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13927cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x139280: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139284: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x139284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x139288: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x139288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13928c: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13928Cu;
    {
        const bool branch_taken_0x13928c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x13928c) {
            ctx->pc = 0x1392A8u;
            goto label_1392a8;
        }
    }
    ctx->pc = 0x139294u;
    // 0x139294: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x139294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x139298: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x139298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13929c: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x13929cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1392a0: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x1392A0u;
    {
        const bool branch_taken_0x1392a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1392a0) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x1392A8u;
label_1392a8:
    // 0x1392a8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1392a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1392ac: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1392acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1392b0: 0x24a3ffee  addiu       $v1, $a1, -0x12
    ctx->pc = 0x1392b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
    // 0x1392b4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1392b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1392b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1392b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1392bc: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1392bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1392c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1392c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1392c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1392c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1392c8: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1392c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1392cc: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1392ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1392d0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1392D0u;
    {
        const bool branch_taken_0x1392d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1392d0) {
            ctx->pc = 0x1392E4u;
            goto label_1392e4;
        }
    }
    ctx->pc = 0x1392D8u;
    // 0x1392d8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1392d8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1392dc: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x1392DCu;
    {
        const bool branch_taken_0x1392dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1392dc) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x1392E4u;
label_1392e4:
    // 0x1392e4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x1392e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1392e8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1392e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1392ec: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x1392ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x1392f0: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1392f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1392f4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1392f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1392f8: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1392f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1392fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1392fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x139300: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x139300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139304: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x139304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x139308: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x139308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13930c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x13930cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x139310: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x139310u;
    {
        const bool branch_taken_0x139310 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139310) {
            ctx->pc = 0x13932Cu;
            goto label_13932c;
        }
    }
    ctx->pc = 0x139318u;
    // 0x139318: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x139318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x13931c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x13931cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x139320: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x139320u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x139324: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x139324u;
    {
        const bool branch_taken_0x139324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139324) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x13932Cu;
label_13932c:
    // 0x13932c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13932cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139330: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139334: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x139334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x139338: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x139338u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x13933c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x13933cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x139340: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x139340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x139344: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x139344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x139348: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13934c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x13934cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x139350: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x139350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x139354: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x139354u;
    {
        const bool branch_taken_0x139354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139354) {
            ctx->pc = 0x139370u;
            goto label_139370;
        }
    }
    ctx->pc = 0x13935Cu;
    // 0x13935c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x13935cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x139360: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x139360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x139364: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x139364u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x139368: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x139368u;
    {
        const bool branch_taken_0x139368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139368) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139370u;
label_139370:
    // 0x139370: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139370u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139374: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x139374u;
    {
        const bool branch_taken_0x139374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139374) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x13937Cu;
label_13937c:
    // 0x13937c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13937cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139380: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x139380u;
    {
        const bool branch_taken_0x139380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139380) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139388u;
label_139388:
    // 0x139388: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139388u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13938c: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x13938Cu;
    {
        const bool branch_taken_0x13938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13938c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139394u;
label_139394:
    // 0x139394: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139398: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x139398u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13939c: 0x28c4001b  slti        $a0, $a2, 0x1B
    ctx->pc = 0x13939cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1393a0: 0x14800070  bnez        $a0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1393A0u;
    {
        const bool branch_taken_0x1393a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1393a0) {
            ctx->pc = 0x139564u;
            goto label_139564;
        }
    }
    ctx->pc = 0x1393A8u;
    // 0x1393a8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1393a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1393ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1393acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1393b0: 0x28810021  slti        $at, $a0, 0x21
    ctx->pc = 0x1393b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1393b4: 0x1020006b  beqz        $at, . + 4 + (0x6B << 2)
    ctx->pc = 0x1393B4u;
    {
        const bool branch_taken_0x1393b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1393b4) {
            ctx->pc = 0x139564u;
            goto label_139564;
        }
    }
    ctx->pc = 0x1393BCu;
    // 0x1393bc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1393bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1393c0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1393c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1393c4: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1393C4u;
    {
        const bool branch_taken_0x1393c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1393c4) {
            ctx->pc = 0x139408u;
            goto label_139408;
        }
    }
    ctx->pc = 0x1393CCu;
    // 0x1393cc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1393ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1393d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1393d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1393d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1393d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1393d8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1393D8u;
    {
        const bool branch_taken_0x1393d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1393d8) {
            ctx->pc = 0x139408u;
            goto label_139408;
        }
    }
    ctx->pc = 0x1393E0u;
    // 0x1393e0: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x1393e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1393e4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1393e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1393e8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1393e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1393ec: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1393ECu;
    {
        const bool branch_taken_0x1393ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1393ec) {
            ctx->pc = 0x139408u;
            goto label_139408;
        }
    }
    ctx->pc = 0x1393F4u;
    // 0x1393f4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1393f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1393f8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1393f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1393fc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1393fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x139400: 0x16030055  bne         $s0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x139400u;
    {
        const bool branch_taken_0x139400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x139400) {
            ctx->pc = 0x139558u;
            goto label_139558;
        }
    }
    ctx->pc = 0x139408u;
label_139408:
    // 0x139408: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139408u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13940c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13940cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139410: 0x2463ffe5  addiu       $v1, $v1, -0x1B
    ctx->pc = 0x139410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
    // 0x139414: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x139414u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139418: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x139418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x13941c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x13941cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x139420: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139424: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139428: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x139428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13942c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139430: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x139430u;
    {
        const bool branch_taken_0x139430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139430) {
            ctx->pc = 0x13954Cu;
            goto label_13954c;
        }
    }
    ctx->pc = 0x139438u;
    // 0x139438: 0x97848834  lhu         $a0, -0x77CC($gp)
    ctx->pc = 0x139438u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x13943c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x13943cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x139440: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x139440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x139444: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x139444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139448: 0x10700040  beq         $v1, $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x139448u;
    {
        const bool branch_taken_0x139448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x139448) {
            ctx->pc = 0x13954Cu;
            goto label_13954c;
        }
    }
    ctx->pc = 0x139450u;
    // 0x139450: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139454: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139458: 0x2483ffe5  addiu       $v1, $a0, -0x1B
    ctx->pc = 0x139458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967269));
    // 0x13945c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x13945cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139460: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x139460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x139464: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x139464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x139468: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x139468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13946c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x13946cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139470: 0x32030002  andi        $v1, $s0, 0x2
    ctx->pc = 0x139470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x139474: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x139474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139478: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x139478u;
    {
        const bool branch_taken_0x139478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x139478) {
            ctx->pc = 0x139490u;
            goto label_139490;
        }
    }
    ctx->pc = 0x139480u;
    // 0x139480: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x139480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x139484: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x139484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139488: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x139488u;
    {
        const bool branch_taken_0x139488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139488) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139490u;
label_139490:
    // 0x139490: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139490u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139494: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139498: 0x2463ffe5  addiu       $v1, $v1, -0x1B
    ctx->pc = 0x139498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
    // 0x13949c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x13949cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1394a0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1394a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1394a4: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1394a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1394a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1394a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1394ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1394acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1394b0: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1394b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1394b4: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1394b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1394b8: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1394B8u;
    {
        const bool branch_taken_0x1394b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1394b8) {
            ctx->pc = 0x139500u;
            goto label_139500;
        }
    }
    ctx->pc = 0x1394C0u;
    // 0x1394c0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1394c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1394c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1394c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1394c8: 0x2463ffe5  addiu       $v1, $v1, -0x1B
    ctx->pc = 0x1394c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
    // 0x1394cc: 0x38140  sll         $s0, $v1, 5
    ctx->pc = 0x1394ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1394d0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1394d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1394d4: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1394d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1394d8: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1394d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1394dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1394dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1394e0: 0x30700200  andi        $s0, $v1, 0x200
    ctx->pc = 0x1394e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1394e4: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1394e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1394e8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1394E8u;
    {
        const bool branch_taken_0x1394e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1394e8) {
            ctx->pc = 0x139500u;
            goto label_139500;
        }
    }
    ctx->pc = 0x1394F0u;
    // 0x1394f0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1394f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1394f4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1394f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1394f8: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x1394F8u;
    {
        const bool branch_taken_0x1394f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1394f8) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139500u;
label_139500:
    // 0x139500: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139504: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x139504u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139508: 0x2603ffe5  addiu       $v1, $s0, -0x1B
    ctx->pc = 0x139508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967269));
    // 0x13950c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x13950cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139510: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x139510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x139514: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x139514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x139518: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x139518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13951c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13951cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x139520: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x139520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x139524: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x139524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x139528: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x139528u;
    {
        const bool branch_taken_0x139528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x139528) {
            ctx->pc = 0x139540u;
            goto label_139540;
        }
    }
    ctx->pc = 0x139530u;
    // 0x139530: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x139530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x139534: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x139534u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139538: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x139538u;
    {
        const bool branch_taken_0x139538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139538) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139540u;
label_139540:
    // 0x139540: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139540u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139544: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x139544u;
    {
        const bool branch_taken_0x139544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139544) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x13954Cu;
label_13954c:
    // 0x13954c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13954cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139550: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x139550u;
    {
        const bool branch_taken_0x139550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139550) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139558u;
label_139558:
    // 0x139558: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139558u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13955c: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x13955Cu;
    {
        const bool branch_taken_0x13955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13955c) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139564u;
label_139564:
    // 0x139564: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139564u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139568: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13956c: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x13956cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x139570: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x139570u;
    {
        const bool branch_taken_0x139570 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139570) {
            ctx->pc = 0x139588u;
            goto label_139588;
        }
    }
    ctx->pc = 0x139578u;
    // 0x139578: 0x24100016  addiu       $s0, $zero, 0x16
    ctx->pc = 0x139578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x13957c: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x13957cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x139580: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x139580u;
    {
        const bool branch_taken_0x139580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139580) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139588u;
label_139588:
    // 0x139588: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13958c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13958cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139590: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x139590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x139594: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x139594u;
    {
        const bool branch_taken_0x139594 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139594) {
            ctx->pc = 0x1395DCu;
            goto label_1395dc;
        }
    }
    ctx->pc = 0x13959Cu;
    // 0x13959c: 0x93b00028  lbu         $s0, 0x28($sp)
    ctx->pc = 0x13959cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1395a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1395a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1395a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1395a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1395a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1395a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1395ac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1395acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1395b0: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1395b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1395b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1395b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1395b8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1395b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1395bc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1395bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1395c0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1395c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1395c4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1395C4u;
    {
        const bool branch_taken_0x1395c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1395c4) {
            ctx->pc = 0x1395DCu;
            goto label_1395dc;
        }
    }
    ctx->pc = 0x1395CCu;
    // 0x1395cc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1395ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1395d0: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1395d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1395d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1395D4u;
    {
        const bool branch_taken_0x1395d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1395d4) {
            ctx->pc = 0x139634u;
            goto label_139634;
        }
    }
    ctx->pc = 0x1395DCu;
label_1395dc:
    // 0x1395dc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1395dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1395e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1395e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1395e4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1395e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1395e8: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1395E8u;
    {
        const bool branch_taken_0x1395e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1395e8) {
            ctx->pc = 0x139630u;
            goto label_139630;
        }
    }
    ctx->pc = 0x1395F0u;
    // 0x1395f0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1395f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1395f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1395f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1395f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1395f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1395fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1395fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139600: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139604: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139608: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x139608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13960c: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x13960cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x139610: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x139610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x139614: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x139614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x139618: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x139618u;
    {
        const bool branch_taken_0x139618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139618) {
            ctx->pc = 0x139630u;
            goto label_139630;
        }
    }
    ctx->pc = 0x139620u;
    // 0x139620: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x139620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x139624: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x139624u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139628: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x139628u;
    {
        const bool branch_taken_0x139628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139628) {
            ctx->pc = 0x139634u;
            goto label_139634;
        }
    }
    ctx->pc = 0x139630u;
label_139630:
    // 0x139630: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x139630u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_139634:
    // 0x139634: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139634u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139638: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13963c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13963cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139640: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139644: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x139644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139648: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x139648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13964c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13964cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139650: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x139650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x139654: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x139654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139658: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x139658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x13965c: 0x14650008  bne         $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13965Cu;
    {
        const bool branch_taken_0x13965c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x13965c) {
            ctx->pc = 0x139680u;
            goto label_139680;
        }
    }
    ctx->pc = 0x139664u;
    // 0x139664: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139668: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13966c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x13966cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x139670: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x139670u;
    {
        const bool branch_taken_0x139670 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139670) {
            ctx->pc = 0x139680u;
            goto label_139680;
        }
    }
    ctx->pc = 0x139678u;
    // 0x139678: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x139678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13967c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x13967cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_139680:
    // 0x139680: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139680u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139684: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139688: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13968c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13968cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139690: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139694: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x139694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139698: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x139698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13969c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x13969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1396a0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1396a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1396a4: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1396a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x1396a8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1396A8u;
    {
        const bool branch_taken_0x1396a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1396a8) {
            ctx->pc = 0x1396CCu;
            goto label_1396cc;
        }
    }
    ctx->pc = 0x1396B0u;
    // 0x1396b0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1396b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1396b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1396b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1396b8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1396b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1396bc: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1396BCu;
    {
        const bool branch_taken_0x1396bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1396bc) {
            ctx->pc = 0x1396CCu;
            goto label_1396cc;
        }
    }
    ctx->pc = 0x1396C4u;
    // 0x1396c4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1396c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1396c8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1396c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1396cc:
    // 0x1396cc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1396ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1396d0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1396d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1396d4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1396d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1396d8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1396d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1396dc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1396dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1396e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1396e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1396e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1396e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1396e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1396e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1396ec: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1396ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1396f0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1396f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1396f4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1396F4u;
    {
        const bool branch_taken_0x1396f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1396f4) {
            ctx->pc = 0x139718u;
            goto label_139718;
        }
    }
    ctx->pc = 0x1396FCu;
    // 0x1396fc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1396fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139700: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x139700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139704: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x139704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x139708: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x139708u;
    {
        const bool branch_taken_0x139708 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139708) {
            ctx->pc = 0x139718u;
            goto label_139718;
        }
    }
    ctx->pc = 0x139710u;
    // 0x139710: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x139710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x139714: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x139714u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_139718:
    // 0x139718: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x139718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x13971c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13971cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139720: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x139720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x139724: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x139724u;
    {
        const bool branch_taken_0x139724 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139724) {
            ctx->pc = 0x13978Cu;
            goto label_13978c;
        }
    }
    ctx->pc = 0x13972Cu;
    // 0x13972c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13972cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139730: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139734: 0x28630017  slti        $v1, $v1, 0x17
    ctx->pc = 0x139734u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x139738: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x139738u;
    {
        const bool branch_taken_0x139738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x139738) {
            ctx->pc = 0x13978Cu;
            goto label_13978c;
        }
    }
    ctx->pc = 0x139740u;
    // 0x139740: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x139740u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139744: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139748: 0x2861001a  slti        $at, $v1, 0x1A
    ctx->pc = 0x139748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x13974c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x13974Cu;
    {
        const bool branch_taken_0x13974c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13974c) {
            ctx->pc = 0x13978Cu;
            goto label_13978c;
        }
    }
    ctx->pc = 0x139754u;
    // 0x139754: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x139754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x139758: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x139758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x13975c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13975cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139760: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x139760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x139764: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x139764u;
    {
        const bool branch_taken_0x139764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139764) {
            ctx->pc = 0x139784u;
            goto label_139784;
        }
    }
    ctx->pc = 0x13976Cu;
    // 0x13976c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x13976cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x139770: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x139770u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x139774: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x139774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x139778: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x139778u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x13977c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13977Cu;
    {
        const bool branch_taken_0x13977c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13977c) {
            ctx->pc = 0x13978Cu;
            goto label_13978c;
        }
    }
    ctx->pc = 0x139784u;
label_139784:
    // 0x139784: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x139784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x139788: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x139788u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13978c:
    // 0x13978c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13978cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139790: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139794: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x139794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139798: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x139798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x13979c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x13979cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1397a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1397a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1397a4: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x1397a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1397a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1397a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1397ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1397acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1397b0: 0x10830045  beq         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1397B0u;
    {
        const bool branch_taken_0x1397b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1397b0) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x1397B8u;
    // 0x1397b8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1397b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1397bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1397bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1397c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1397c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1397c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1397c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1397c8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1397c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1397cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1397ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1397d0: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x1397d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1397d4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1397d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1397d8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1397d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1397dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1397dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1397e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1397e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1397e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1397e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1397e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1397e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1397ec: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x1397ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1397f0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1397f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1397f4: 0x14830034  bne         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1397F4u;
    {
        const bool branch_taken_0x1397f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1397f4) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x1397FCu;
    // 0x1397fc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1397fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139800: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139804: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x139804u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139808: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13980c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x13980cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139810: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x139810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x139814: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x139814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x139818: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13981c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13981Cu;
    {
        const bool branch_taken_0x13981c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13981c) {
            ctx->pc = 0x139840u;
            goto label_139840;
        }
    }
    ctx->pc = 0x139824u;
    // 0x139824: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x139824u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x139828: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x139828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x13982c: 0xc04e648  jal         func_139920
    ctx->pc = 0x13982Cu;
    SET_GPR_U32(ctx, 31, 0x139834u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x13982Cu, 0x139834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139834u;
label_139834:
    // 0x139834: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x139834u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x139838: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x139838u;
    {
        const bool branch_taken_0x139838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139838) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139840u;
label_139840:
    // 0x139840: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139844: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x139844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139848: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x139848u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x13984c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13984cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139850: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139854: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x139854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139858: 0x90830050  lbu         $v1, 0x50($a0)
    ctx->pc = 0x139858u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x13985c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13985cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139860: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x139860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139864: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x139864u;
    {
        const bool branch_taken_0x139864 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x139864) {
            ctx->pc = 0x139888u;
            goto label_139888;
        }
    }
    ctx->pc = 0x13986Cu;
    // 0x13986c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x13986cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139870: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x139870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x139874: 0xc04e648  jal         func_139920
    ctx->pc = 0x139874u;
    SET_GPR_U32(ctx, 31, 0x13987Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x139874u, 0x13987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13987Cu;
label_13987c:
    // 0x13987c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x13987cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x139880: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x139880u;
    {
        const bool branch_taken_0x139880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139880) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x139888u;
label_139888:
    // 0x139888: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x139888u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13988c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13988cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139890: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x139890u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139894: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x139894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x139898: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x139898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x13989c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13989cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1398a0: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x1398a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1398a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1398a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1398a8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1398a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1398ac: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1398ACu;
    {
        const bool branch_taken_0x1398ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1398ac) {
            ctx->pc = 0x1398C8u;
            goto label_1398c8;
        }
    }
    ctx->pc = 0x1398B4u;
    // 0x1398b4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1398b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1398b8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1398b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1398bc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1398BCu;
    SET_GPR_U32(ctx, 31, 0x1398C4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1398BCu, 0x1398C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398C4u;
label_1398c4:
    // 0x1398c4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1398c4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1398c8:
    // 0x1398c8: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x1398c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1398cc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1398ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1398d0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1398d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1398d4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1398d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1398d8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1398d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1398dc: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1398dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1398e0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1398e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1398e4: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x1398e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1398e8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1398e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1398ec: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1398ECu;
    {
        const bool branch_taken_0x1398ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1398ec) {
            ctx->pc = 0x139908u;
            goto label_139908;
        }
    }
    ctx->pc = 0x1398F4u;
    // 0x1398f4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1398f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1398f8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1398f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1398fc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1398FCu;
    SET_GPR_U32(ctx, 31, 0x139904u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1398FCu, 0x139904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139904u;
label_139904:
    // 0x139904: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x139904u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_139908:
    // 0x139908: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x139908u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13990c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13990cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139910: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x139910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x139914: 0x3e00008  jr          $ra
    ctx->pc = 0x139914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13991Cu;
    // 0x13991c: 0x0  nop
    ctx->pc = 0x13991cu;
    // NOP
    ctx->pc = 0x139920u;
}
