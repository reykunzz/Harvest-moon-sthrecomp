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

// Function: sub_001BBA90
// Address: 0x1bba90 - 0x1bc3e0
void sub_001BBA90_0x1bba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBA90_0x1bba90");
#endif

    switch (ctx->pc) {
        case 0x1bbb7cu: goto label_1bbb7c;
        case 0x1bbbd8u: goto label_1bbbd8;
        case 0x1bbc34u: goto label_1bbc34;
        case 0x1bbc44u: goto label_1bbc44;
        case 0x1bbc88u: goto label_1bbc88;
        case 0x1bbcbcu: goto label_1bbcbc;
        case 0x1bbcdcu: goto label_1bbcdc;
        case 0x1bbcfcu: goto label_1bbcfc;
        case 0x1bbd20u: goto label_1bbd20;
        case 0x1bbd2cu: goto label_1bbd2c;
        case 0x1bbdb0u: goto label_1bbdb0;
        case 0x1bbe04u: goto label_1bbe04;
        case 0x1bbe24u: goto label_1bbe24;
        case 0x1bbe5cu: goto label_1bbe5c;
        case 0x1bbe80u: goto label_1bbe80;
        case 0x1bbe88u: goto label_1bbe88;
        case 0x1bbf54u: goto label_1bbf54;
        case 0x1bbf5cu: goto label_1bbf5c;
        case 0x1bc014u: goto label_1bc014;
        case 0x1bc020u: goto label_1bc020;
        case 0x1bc028u: goto label_1bc028;
        case 0x1bc054u: goto label_1bc054;
        case 0x1bc060u: goto label_1bc060;
        case 0x1bc0a4u: goto label_1bc0a4;
        case 0x1bc0d8u: goto label_1bc0d8;
        case 0x1bc0f8u: goto label_1bc0f8;
        case 0x1bc114u: goto label_1bc114;
        case 0x1bc1f0u: goto label_1bc1f0;
        case 0x1bc1f8u: goto label_1bc1f8;
        case 0x1bc218u: goto label_1bc218;
        case 0x1bc238u: goto label_1bc238;
        case 0x1bc27cu: goto label_1bc27c;
        case 0x1bc2d4u: goto label_1bc2d4;
        case 0x1bc2e0u: goto label_1bc2e0;
        case 0x1bc32cu: goto label_1bc32c;
        case 0x1bc338u: goto label_1bc338;
        case 0x1bc3a8u: goto label_1bc3a8;
        case 0x1bc3b8u: goto label_1bc3b8;
        default: break;
    }

    ctx->pc = 0x1bba90u;

    // 0x1bba90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bba94: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1bba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1bba98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bba9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bbaa0: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1bbaa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bbaa4: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1bbaa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1bbaa8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bbaa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbaac: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbaacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbab0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bbab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbab4: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bbab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbab8: 0x10a30240  beq         $a1, $v1, . + 4 + (0x240 << 2)
    ctx->pc = 0x1BBAB8u;
    {
        const bool branch_taken_0x1bbab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbab8) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBAC0u;
    // 0x1bbac0: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bbac0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbac4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bbac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bbac8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bbac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bbacc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bbaccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bbad0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bbad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bbad4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bbad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbad8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bbad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bbadc: 0x30641000  andi        $a0, $v1, 0x1000
    ctx->pc = 0x1bbadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1bbae0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1bbae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1bbae4: 0x10830235  beq         $a0, $v1, . + 4 + (0x235 << 2)
    ctx->pc = 0x1BBAE4u;
    {
        const bool branch_taken_0x1bbae4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbae4) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBAECu;
    // 0x1bbaec: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbaecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbaf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbaf4: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1bbaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bbaf8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1bbaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1bbafc: 0x24a79e60  addiu       $a3, $a1, -0x61A0
    ctx->pc = 0x1bbafcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1bbb00: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x1bbb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1bbb04: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1bbb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bbb08: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1bbb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1bbb0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bbb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bbb10: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BBB10u;
    {
        const bool branch_taken_0x1bbb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bbb10) {
            ctx->pc = 0x1BBB54u;
            goto label_1bbb54;
        }
    }
    ctx->pc = 0x1BBB18u;
    // 0x1bbb18: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbb18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbb1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbb20: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bbb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbb24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1bbb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bbb28: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1bbb28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bbb2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbb30: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1bbb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bbb34: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BBB34u;
    {
        const bool branch_taken_0x1bbb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bbb34) {
            ctx->pc = 0x1BBB54u;
            goto label_1bbb54;
        }
    }
    ctx->pc = 0x1BBB3Cu;
    // 0x1bbb3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1bbb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bbb40: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbb40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbb44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bbb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbb48: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1bbb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbb4c: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x1bbb4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bbb50: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x1bbb50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
label_1bbb54:
    // 0x1bbb54: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbb54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbb58: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bbb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbb5c: 0x2462001b  addiu       $v0, $v1, 0x1B
    ctx->pc = 0x1bbb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbb60: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x1bbb60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bbb64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bbb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bbb68: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x1bbb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bbb6c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1bbb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbb70: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bbb70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bbb74: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1BBB74u;
    SET_GPR_U32(ctx, 31, 0x1BBB7Cu);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1BBB74u, 0x1BBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB7Cu;
label_1bbb7c:
    // 0x1bbb7c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1bbb7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbb80: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bbb80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbb84: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bbb84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bbb88: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bbb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbb8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bbb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbb90: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1bbb90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bbb94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbb94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbb98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1bbb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bbb9c: 0x108301a6  beq         $a0, $v1, . + 4 + (0x1A6 << 2)
    ctx->pc = 0x1BBB9Cu;
    {
        const bool branch_taken_0x1bbb9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbb9c) {
            ctx->pc = 0x1BC238u;
            goto label_1bc238;
        }
    }
    ctx->pc = 0x1BBBA4u;
    // 0x1bbba4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bbba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bbba8: 0x1083011f  beq         $a0, $v1, . + 4 + (0x11F << 2)
    ctx->pc = 0x1BBBA8u;
    {
        const bool branch_taken_0x1bbba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbba8) {
            ctx->pc = 0x1BC028u;
            goto label_1bc028;
        }
    }
    ctx->pc = 0x1BBBB0u;
    // 0x1bbbb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bbbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bbbb4: 0x1083009b  beq         $a0, $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x1BBBB4u;
    {
        const bool branch_taken_0x1bbbb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbbb4) {
            ctx->pc = 0x1BBE24u;
            goto label_1bbe24;
        }
    }
    ctx->pc = 0x1BBBBCu;
    // 0x1bbbbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbbc0: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1BBBC0u;
    {
        const bool branch_taken_0x1bbbc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbbc0) {
            ctx->pc = 0x1BBD2Cu;
            goto label_1bbd2c;
        }
    }
    ctx->pc = 0x1BBBC8u;
    // 0x1bbbc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBBC8u;
    {
        const bool branch_taken_0x1bbbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbbc8) {
            ctx->pc = 0x1BBBD8u;
            goto label_1bbbd8;
        }
    }
    ctx->pc = 0x1BBBD0u;
    // 0x1bbbd0: 0x100001fa  b           . + 4 + (0x1FA << 2)
    ctx->pc = 0x1BBBD0u;
    {
        const bool branch_taken_0x1bbbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbbd0) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBBD8u;
label_1bbbd8:
    // 0x1bbbd8: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbbd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbbdc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bbbdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbbe0: 0x24a2001b  addiu       $v0, $a1, 0x1B
    ctx->pc = 0x1bbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 27));
    // 0x1bbbe4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bbbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bbbe8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bbbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bbbec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bbbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bbbf0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bbbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bbbf4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1bbbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bbbf8: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x1bbbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1bbbfc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1bbbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bbc00: 0x14450044  bne         $v0, $a1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1BBC00u;
    {
        const bool branch_taken_0x1bbc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1bbc00) {
            ctx->pc = 0x1BBD14u;
            goto label_1bbd14;
        }
    }
    ctx->pc = 0x1BBC08u;
    // 0x1bbc08: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbc08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbc0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbc0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbc10: 0x2483001b  addiu       $v1, $a0, 0x1B
    ctx->pc = 0x1bbc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bbc14: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bbc14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bbc18: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbc1c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bbc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbc20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbc24: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1bbc24u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1bbc28: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bbc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bbc2c: 0xc049060  jal         func_124180
    ctx->pc = 0x1BBC2Cu;
    SET_GPR_U32(ctx, 31, 0x1BBC34u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BBC2Cu, 0x1BBC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC34u;
label_1bbc34:
    // 0x1bbc34: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bbc34u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbc38: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bbc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bbc3c: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BBC3Cu;
    SET_GPR_U32(ctx, 31, 0x1BBC44u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BBC3Cu, 0x1BBC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC44u;
label_1bbc44:
    // 0x1bbc44: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bbc44u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbc48: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1bbc48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbc4c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1bbc4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bbc50: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1bbc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bbc54: 0x1483002f  bne         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1BBC54u;
    {
        const bool branch_taken_0x1bbc54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bbc54) {
            ctx->pc = 0x1BBD14u;
            goto label_1bbd14;
        }
    }
    ctx->pc = 0x1BBC5Cu;
    // 0x1bbc5c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbc5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbc60: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bbc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbc64: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bbc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbc68: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bbc68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bbc6c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbc70: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1bbc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbc74: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1bbc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bbc78: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1bbc78u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1bbc7c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bbc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bbc80: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1BBC80u;
    SET_GPR_U32(ctx, 31, 0x1BBC88u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1BBC80u, 0x1BBC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC88u;
label_1bbc88:
    // 0x1bbc88: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bbc88u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbc8c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1bbc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bbc90: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bbc90u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bbc94: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1bbc94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1bbc98: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1bbc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bbc9c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bbc9cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bbca0: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1bbca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1bbca4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbca4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbca8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bbca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbcac: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bbcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbcb0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbcb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbcb4: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BBCB4u;
    SET_GPR_U32(ctx, 31, 0x1BBCBCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BBCB4u, 0x1BBCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCBCu;
label_1bbcbc:
    // 0x1bbcbc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bbcbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbcc0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbcc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbcc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bbcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbcc8: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bbcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbccc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbcccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbcd0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bbcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bbcd4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BBCD4u;
    SET_GPR_U32(ctx, 31, 0x1BBCDCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BBCD4u, 0x1BBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCDCu;
label_1bbcdc:
    // 0x1bbcdc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bbcdcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbce0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbce4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbce8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bbcec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bbcecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbcf0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1bbcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bbcf4: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1BBCF4u;
    SET_GPR_U32(ctx, 31, 0x1BBCFCu);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1BBCF4u, 0x1BBCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCFCu;
label_1bbcfc:
    // 0x1bbcfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bbcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbd00: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bbd00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbd04: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bbd04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bbd08: 0x27848108  addiu       $a0, $gp, -0x7EF8
    ctx->pc = 0x1bbd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbd0c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bbd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bbd10: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1bbd10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1bbd14:
    // 0x1bbd14: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbd14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbd18: 0xc071340  jal         func_1C4D00
    ctx->pc = 0x1BBD18u;
    SET_GPR_U32(ctx, 31, 0x1BBD20u);
    ctx->pc = 0x1C4D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4D00u, 0x1BBD18u, 0x1BBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD20u;
label_1bbd20:
    // 0x1bbd20: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bbd20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbd24: 0x100001a5  b           . + 4 + (0x1A5 << 2)
    ctx->pc = 0x1BBD24u;
    {
        const bool branch_taken_0x1bbd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbd24) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBD2Cu;
label_1bbd2c:
    // 0x1bbd2c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbd2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbd30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbd30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbd34: 0x2483001b  addiu       $v1, $a0, 0x1B
    ctx->pc = 0x1bbd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bbd38: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bbd38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bbd3c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbd40: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bbd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbd44: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bbd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbd48: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x1bbd48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1bbd4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbd4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbd50: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1bbd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bbd54: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BBD54u;
    {
        const bool branch_taken_0x1bbd54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bbd54) {
            ctx->pc = 0x1BBDB0u;
            goto label_1bbdb0;
        }
    }
    ctx->pc = 0x1BBD5Cu;
    // 0x1bbd5c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbd5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbd60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbd64: 0x2483001b  addiu       $v1, $a0, 0x1B
    ctx->pc = 0x1bbd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bbd68: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bbd68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bbd6c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbd70: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bbd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbd74: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bbd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbd78: 0x94830048  lhu         $v1, 0x48($a0)
    ctx->pc = 0x1bbd78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1bbd7c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bbd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bbd80: 0xa4830048  sh          $v1, 0x48($a0)
    ctx->pc = 0x1bbd80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bbd84: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bbd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bbd88: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bbd88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bbd8c: 0x1460018b  bnez        $v1, . + 4 + (0x18B << 2)
    ctx->pc = 0x1BBD8Cu;
    {
        const bool branch_taken_0x1bbd8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbd8c) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBD94u;
    // 0x1bbd94: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bbd94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbd98: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bbd98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bbd9c: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bbd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbda0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bbda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbda4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bbda4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbda8: 0x10000184  b           . + 4 + (0x184 << 2)
    ctx->pc = 0x1BBDA8u;
    {
        const bool branch_taken_0x1bbda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbda8) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBDB0u;
label_1bbdb0:
    // 0x1bbdb0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbdb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbdb4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbdb8: 0x2483001b  addiu       $v1, $a0, 0x1B
    ctx->pc = 0x1bbdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bbdbc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bbdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bbdc0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbdc4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bbdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbdc8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bbdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbdcc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1bbdccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bbdd0: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x1bbdd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1bbdd4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bbdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bbdd8: 0x10830178  beq         $a0, $v1, . + 4 + (0x178 << 2)
    ctx->pc = 0x1BBDD8u;
    {
        const bool branch_taken_0x1bbdd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbdd8) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBDE0u;
    // 0x1bbde0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbde0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbde4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bbde4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbde8: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bbde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbdec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbdecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbdf0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bbdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bbdf4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bbdf4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bbdf8: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bbdf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bbdfc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BBDFCu;
    SET_GPR_U32(ctx, 31, 0x1BBE04u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BBDFCu, 0x1BBE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE04u;
label_1bbe04:
    // 0x1bbe04: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bbe04u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bbe08: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbe08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbe0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbe0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbe10: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bbe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbe14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bbe14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbe18: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bbe18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbe1c: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x1BBE1Cu;
    {
        const bool branch_taken_0x1bbe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe1c) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBE24u;
label_1bbe24:
    // 0x1bbe24: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbe24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbe28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbe28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbe2c: 0x2485001b  addiu       $a1, $a0, 0x1B
    ctx->pc = 0x1bbe2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bbe30: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1bbe30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1bbe34: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbe34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbe38: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bbe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbe3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bbe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbe40: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x1bbe40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1bbe44: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bbe44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bbe48: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bbe48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bbe4c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBE4Cu;
    {
        const bool branch_taken_0x1bbe4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bbe4c) {
            ctx->pc = 0x1BBE5Cu;
            goto label_1bbe5c;
        }
    }
    ctx->pc = 0x1BBE54u;
    // 0x1bbe54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BBE54u;
    {
        const bool branch_taken_0x1bbe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe54) {
            ctx->pc = 0x1BBE88u;
            goto label_1bbe88;
        }
    }
    ctx->pc = 0x1BBE5Cu;
label_1bbe5c:
    // 0x1bbe5c: 0x16200157  bnez        $s1, . + 4 + (0x157 << 2)
    ctx->pc = 0x1BBE5Cu;
    {
        const bool branch_taken_0x1bbe5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe5c) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBE64u;
    // 0x1bbe64: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbe64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbe68: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bbe68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbe6c: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bbe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bbe70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbe70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbe74: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1bbe74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bbe78: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BBE78u;
    SET_GPR_U32(ctx, 31, 0x1BBE80u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BBE78u, 0x1BBE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE80u;
label_1bbe80:
    // 0x1bbe80: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x1BBE80u;
    {
        const bool branch_taken_0x1bbe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe80) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBE88u;
label_1bbe88:
    // 0x1bbe88: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bbe88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbe8c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bbe8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbe90: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bbe90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bbe94: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bbe98: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bbe98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bbe9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bbe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbea0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bbea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bbea4: 0x30850200  andi        $a1, $a0, 0x200
    ctx->pc = 0x1bbea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x1bbea8: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x1bbea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bbeac: 0x14a7002b  bne         $a1, $a3, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BBEACu;
    {
        const bool branch_taken_0x1bbeac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x1bbeac) {
            ctx->pc = 0x1BBF5Cu;
            goto label_1bbf5c;
        }
    }
    ctx->pc = 0x1BBEB4u;
    // 0x1bbeb4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbeb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbeb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbeb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbebc: 0x2483001b  addiu       $v1, $a0, 0x1B
    ctx->pc = 0x1bbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bbec0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bbec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bbec4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bbec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bbec8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bbec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bbecc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bbeccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbed0: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1bbed0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1bbed4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bbed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bbed8: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1bbed8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bbedc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bbedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bbee0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bbee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bbee4: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1bbee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x1bbee8: 0x14200134  bnez        $at, . + 4 + (0x134 << 2)
    ctx->pc = 0x1BBEE8u;
    {
        const bool branch_taken_0x1bbee8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbee8) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBEF0u;
    // 0x1bbef0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbef8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bbef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bbefc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bbefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bbf00: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bbf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bbf04: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bbf04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bbf08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bbf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bbf0c: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x1bbf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1bbf10: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bbf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bbf14: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bbf14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bbf18: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbf18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbf1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbf20: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bbf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bbf24: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bbf24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bbf28: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bbf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bbf2c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bbf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bbf30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bbf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bbf34: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1bbf34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bbf38: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbf38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbf3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbf3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbf40: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bbf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bbf44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bbf44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbf48: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1bbf48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bbf4c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BBF4Cu;
    SET_GPR_U32(ctx, 31, 0x1BBF54u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BBF4Cu, 0x1BBF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF54u;
label_1bbf54:
    // 0x1bbf54: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x1BBF54u;
    {
        const bool branch_taken_0x1bbf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbf54) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBF5Cu;
label_1bbf5c:
    // 0x1bbf5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bbf5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bbf60: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bbf60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bbf64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bbf64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbf68: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1bbf68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bbf6c: 0x14600113  bnez        $v1, . + 4 + (0x113 << 2)
    ctx->pc = 0x1BBF6Cu;
    {
        const bool branch_taken_0x1bbf6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbf6c) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBF74u;
    // 0x1bbf74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bbf74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bbf78: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bbf78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bbf7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bbf7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbf80: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1bbf80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bbf84: 0x1020010d  beqz        $at, . + 4 + (0x10D << 2)
    ctx->pc = 0x1BBF84u;
    {
        const bool branch_taken_0x1bbf84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbf84) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BBF8Cu;
    // 0x1bbf8c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bbf8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbf90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bbf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bbf94: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bbf94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bbf98: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bbf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bbf9c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bbf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bbfa0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bbfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bbfa4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bbfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bbfa8: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1bbfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1bbfac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bbfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bbfb0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bbfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bbfb4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbfb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbfb8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bbfb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbfbc: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1bbfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1bbfc0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bbfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bbfc4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bbfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bbfc8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bbfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbfcc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1bbfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bbfd0: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x1bbfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1bbfd4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1bbfd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1bbfd8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bbfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bbfdc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbfdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbfe0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bbfe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbfe4: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bbfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bbfe8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bbfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbfec: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1bbfecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbff0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bbff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bbff4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1bbff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bbff8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bbff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bbffc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bbffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc000: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bc000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc004: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bc004u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bc008: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bc008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc00c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BC00Cu;
    SET_GPR_U32(ctx, 31, 0x1BC014u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BC00Cu, 0x1BC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC014u;
label_1bc014:
    // 0x1bc014: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc014u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc018: 0xc0713f0  jal         func_1C4FC0
    ctx->pc = 0x1BC018u;
    SET_GPR_U32(ctx, 31, 0x1BC020u);
    ctx->pc = 0x1C4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FC0u, 0x1BC018u, 0x1BC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC020u;
label_1bc020:
    // 0x1bc020: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x1BC020u;
    {
        const bool branch_taken_0x1bc020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc020) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC028u;
label_1bc028:
    // 0x1bc028: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc028u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc02c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1bc02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc030: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc034: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bc034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bc038: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bc038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bc03c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bc03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bc040: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc044: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bc044u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bc048: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bc048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc04c: 0xc049060  jal         func_124180
    ctx->pc = 0x1BC04Cu;
    SET_GPR_U32(ctx, 31, 0x1BC054u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BC04Cu, 0x1BC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC054u;
label_1bc054:
    // 0x1bc054: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bc054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc058: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BC058u;
    SET_GPR_U32(ctx, 31, 0x1BC060u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BC058u, 0x1BC060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC060u;
label_1bc060:
    // 0x1bc060: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1bc060u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc064: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1bc064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bc068: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1bc068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bc06c: 0x1483002f  bne         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1BC06Cu;
    {
        const bool branch_taken_0x1bc06c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bc06c) {
            ctx->pc = 0x1BC12Cu;
            goto label_1bc12c;
        }
    }
    ctx->pc = 0x1BC074u;
    // 0x1bc074: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc078: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc07c: 0x2482001b  addiu       $v0, $a0, 0x1B
    ctx->pc = 0x1bc07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bc080: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bc080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bc084: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bc084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bc088: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1bc088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bc08c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1bc08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bc090: 0x94510008  lhu         $s1, 0x8($v0)
    ctx->pc = 0x1bc090u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bc094: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1bc094u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1bc098: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bc098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bc09c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1BC09Cu;
    SET_GPR_U32(ctx, 31, 0x1BC0A4u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1BC09Cu, 0x1BC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0A4u;
label_1bc0a4:
    // 0x1bc0a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bc0a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc0a8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1bc0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc0ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bc0acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bc0b0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1bc0b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1bc0b4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1bc0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc0b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bc0b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bc0bc: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1bc0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1bc0c0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc0c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc0c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc0c8: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc0cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc0ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc0d0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BC0D0u;
    SET_GPR_U32(ctx, 31, 0x1BC0D8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BC0D0u, 0x1BC0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0D8u;
label_1bc0d8:
    // 0x1bc0d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc0d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc0dc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc0dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc0e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc0e4: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc0e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc0e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc0ec: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bc0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bc0f0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BC0F0u;
    SET_GPR_U32(ctx, 31, 0x1BC0F8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BC0F0u, 0x1BC0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0F8u;
label_1bc0f8:
    // 0x1bc0f8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc0f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc0fc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1bc0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc100: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc104: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc108: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1bc108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bc10c: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1BC10Cu;
    SET_GPR_U32(ctx, 31, 0x1BC114u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1BC10Cu, 0x1BC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC114u;
label_1bc114:
    // 0x1bc114: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bc114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc118: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc11c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc11cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc120: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc124: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc128: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1bc128u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_1bc12c:
    // 0x1bc12c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc12cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc130: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc134: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc138: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bc138u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc13c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1bc13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1bc140: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x1bc140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1bc144: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc148: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bc148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bc14c: 0x30700004  andi        $s0, $v1, 0x4
    ctx->pc = 0x1bc14cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bc150: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1bc150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc154: 0x12040099  beq         $s0, $a0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1BC154u;
    {
        const bool branch_taken_0x1bc154 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bc154) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC15Cu;
    // 0x1bc15c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc15cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc160: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc164: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc168: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc16c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bc16cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc170: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc170u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc174: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bc174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bc178: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bc178u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bc17c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bc17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bc180: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1bc180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bc184: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bc184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bc188: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1bc188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bc18c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bc18cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bc190: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bc190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc194: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BC194u;
    {
        const bool branch_taken_0x1bc194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc194) {
            ctx->pc = 0x1BC218u;
            goto label_1bc218;
        }
    }
    ctx->pc = 0x1BC19Cu;
    // 0x1bc19c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc19cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc1a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc1a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc1a4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1bc1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bc1a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bc1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bc1ac: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bc1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bc1b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc1b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bc1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc1b8: 0x30850200  andi        $a1, $a0, 0x200
    ctx->pc = 0x1bc1b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x1bc1bc: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bc1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bc1c0: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BC1C0u;
    {
        const bool branch_taken_0x1bc1c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc1c0) {
            ctx->pc = 0x1BC1F8u;
            goto label_1bc1f8;
        }
    }
    ctx->pc = 0x1BC1C8u;
    // 0x1bc1c8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc1c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc1cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc1d0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc1d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc1d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc1d8: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bc1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc1dc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bc1dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bc1e0: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1bc1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc1e4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1bc1e4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc1e8: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BC1E8u;
    SET_GPR_U32(ctx, 31, 0x1BC1F0u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BC1E8u, 0x1BC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1F0u;
label_1bc1f0:
    // 0x1bc1f0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1BC1F0u;
    {
        const bool branch_taken_0x1bc1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc1f0) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC1F8u;
label_1bc1f8:
    // 0x1bc1f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bc1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc1fc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc1fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc200: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc204: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc208: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc20c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1bc20cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bc210: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1BC210u;
    {
        const bool branch_taken_0x1bc210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc210) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC218u;
label_1bc218:
    // 0x1bc218: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1bc218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bc21c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc21cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc220: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc224: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc228: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc22c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1bc22cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bc230: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1BC230u;
    {
        const bool branch_taken_0x1bc230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc230) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC238u;
label_1bc238:
    // 0x1bc238: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc238u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc23c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc240: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bc240u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bc244: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bc244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bc248: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1bc248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bc24c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1bc24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bc250: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bc250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc254: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bc254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bc258: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bc258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc25c: 0x14830036  bne         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1BC25Cu;
    {
        const bool branch_taken_0x1bc25c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bc25c) {
            ctx->pc = 0x1BC338u;
            goto label_1bc338;
        }
    }
    ctx->pc = 0x1BC264u;
    // 0x1bc264: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc268: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bc268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bc26c: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc270: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc274: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BC274u;
    SET_GPR_U32(ctx, 31, 0x1BC27Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BC274u, 0x1BC27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC27Cu;
label_1bc27c:
    // 0x1bc27c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc27cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc280: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc280u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc284: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc288: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc28c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bc28cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc290: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bc290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bc294: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1bc294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bc298: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bc298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bc29c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1bc29cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1bc2a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc2a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc2a4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bc2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bc2a8: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BC2A8u;
    {
        const bool branch_taken_0x1bc2a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bc2a8) {
            ctx->pc = 0x1BC2E0u;
            goto label_1bc2e0;
        }
    }
    ctx->pc = 0x1BC2B0u;
    // 0x1bc2b0: 0x16200042  bnez        $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1BC2B0u;
    {
        const bool branch_taken_0x1bc2b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc2b0) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC2B8u;
    // 0x1bc2b8: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc2b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc2bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bc2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bc2c0: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc2c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc2c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc2c8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1bc2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bc2cc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BC2CCu;
    SET_GPR_U32(ctx, 31, 0x1BC2D4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BC2CCu, 0x1BC2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2D4u;
label_1bc2d4:
    // 0x1bc2d4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bc2d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc2d8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1BC2D8u;
    {
        const bool branch_taken_0x1bc2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc2d8) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC2E0u;
label_1bc2e0:
    // 0x1bc2e0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc2e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc2e8: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc2ec: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1bc2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc2f0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bc2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bc2f4: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1bc2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bc2f8: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1bc2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bc2fc: 0x90e30006  lbu         $v1, 0x6($a3)
    ctx->pc = 0x1bc2fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1bc300: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc304: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1bc304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bc308: 0x1064002c  beq         $v1, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1BC308u;
    {
        const bool branch_taken_0x1bc308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bc308) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC310u;
    // 0x1bc310: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc310u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc314: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc318: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc31c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc320: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1bc320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bc324: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BC324u;
    SET_GPR_U32(ctx, 31, 0x1BC32Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BC324u, 0x1BC32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC32Cu;
label_1bc32c:
    // 0x1bc32c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bc32cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc330: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1BC330u;
    {
        const bool branch_taken_0x1bc330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc330) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC338u;
label_1bc338:
    // 0x1bc338: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc33c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc340: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc344: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bc344u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc348: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bc348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bc34c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1bc34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bc350: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1bc350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bc354: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1bc354u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1bc358: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1bc358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bc35c: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1bc35cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bc360: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1bc360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bc364: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1bc364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bc368: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BC368u;
    {
        const bool branch_taken_0x1bc368 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc368) {
            ctx->pc = 0x1BC3BCu;
            goto label_1bc3bc;
        }
    }
    ctx->pc = 0x1BC370u;
    // 0x1bc370: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc374: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc378: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc37c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc380: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1bc380u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc384: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc388: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc38c: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc390: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc394: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bc394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc398: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bc398u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bc39c: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bc39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc3a0: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BC3A0u;
    SET_GPR_U32(ctx, 31, 0x1BC3A8u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BC3A0u, 0x1BC3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3A8u;
label_1bc3a8:
    // 0x1bc3a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc3a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc3ac: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc3acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc3b0: 0xc0713f0  jal         func_1C4FC0
    ctx->pc = 0x1BC3B0u;
    SET_GPR_U32(ctx, 31, 0x1BC3B8u);
    ctx->pc = 0x1C4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FC0u, 0x1BC3B0u, 0x1BC3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3B8u;
label_1bc3b8:
    // 0x1bc3b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc3b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bc3bc:
    // 0x1bc3bc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1bc3bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc3c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bc3c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc3c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bc3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc3c8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1bc3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1bc3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC3D4u;
    // 0x1bc3d4: 0x0  nop
    ctx->pc = 0x1bc3d4u;
    // NOP
    // 0x1bc3d8: 0x0  nop
    ctx->pc = 0x1bc3d8u;
    // NOP
    // 0x1bc3dc: 0x0  nop
    ctx->pc = 0x1bc3dcu;
    // NOP
    ctx->pc = 0x1bc3e0u;
}
