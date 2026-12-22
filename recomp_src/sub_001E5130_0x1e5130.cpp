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

// Function: sub_001E5130
// Address: 0x1e5130 - 0x1e52e0
void sub_001E5130_0x1e5130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5130_0x1e5130");
#endif

    switch (ctx->pc) {
        case 0x1e5144u: goto label_1e5144;
        case 0x1e5174u: goto label_1e5174;
        case 0x1e51b4u: goto label_1e51b4;
        case 0x1e51fcu: goto label_1e51fc;
        case 0x1e5210u: goto label_1e5210;
        case 0x1e5218u: goto label_1e5218;
        case 0x1e527cu: goto label_1e527c;
        case 0x1e52b0u: goto label_1e52b0;
        case 0x1e52b8u: goto label_1e52b8;
        case 0x1e52c4u: goto label_1e52c4;
        default: break;
    }

    ctx->pc = 0x1e5130u;

    // 0x1e5130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5134: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e5134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e5138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e513c: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E513Cu;
    SET_GPR_U32(ctx, 31, 0x1E5144u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E513Cu, 0x1E5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5144u;
label_1e5144:
    // 0x1e5144: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5148: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x1e5148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1e514c: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1E514Cu;
    {
        const bool branch_taken_0x1e514c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e514c) {
            ctx->pc = 0x1E52B8u;
            goto label_1e52b8;
        }
    }
    ctx->pc = 0x1E5154u;
    // 0x1e5154: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1e5154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1e5158: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5158u;
    {
        const bool branch_taken_0x1e5158 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5158) {
            ctx->pc = 0x1E5174u;
            goto label_1e5174;
        }
    }
    ctx->pc = 0x1E5160u;
    // 0x1e5160: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1e5160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e5164: 0x10830057  beq         $a0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1E5164u;
    {
        const bool branch_taken_0x1e5164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5164) {
            ctx->pc = 0x1E52C4u;
            goto label_1e52c4;
        }
    }
    ctx->pc = 0x1E516Cu;
    // 0x1e516c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1E516Cu;
    {
        const bool branch_taken_0x1e516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e516c) {
            ctx->pc = 0x1E52C4u;
            goto label_1e52c4;
        }
    }
    ctx->pc = 0x1E5174u;
label_1e5174:
    // 0x1e5174: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5178: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e517c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e517cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5180: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5184: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5184u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5188: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e518c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e518cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5190: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5194: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e519c: 0x8c500fcc  lw          $s0, 0xFCC($v0)
    ctx->pc = 0x1e519cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4044)));
    // 0x1e51a0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e51a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e51a4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e51a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e51a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e51a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e51ac: 0xc079ee0  jal         func_1E7B80
    ctx->pc = 0x1E51ACu;
    SET_GPR_U32(ctx, 31, 0x1E51B4u);
    ctx->pc = 0x1E7B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7B80u, 0x1E51ACu, 0x1E51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51B4u;
label_1e51b4:
    // 0x1e51b4: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E51B4u;
    {
        const bool branch_taken_0x1e51b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e51b4) {
            ctx->pc = 0x1E5204u;
            goto label_1e5204;
        }
    }
    ctx->pc = 0x1E51BCu;
    // 0x1e51bc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e51bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e51c0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e51c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e51c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e51c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e51c8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e51c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e51cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e51ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e51d0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e51d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e51d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e51d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e51d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e51d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e51dc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e51dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e51e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e51e4: 0x8c500ee4  lw          $s0, 0xEE4($v0)
    ctx->pc = 0x1e51e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3812)));
    // 0x1e51e8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e51e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e51ec: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e51ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e51f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e51f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e51f4: 0xc079f0c  jal         func_1E7C30
    ctx->pc = 0x1E51F4u;
    SET_GPR_U32(ctx, 31, 0x1E51FCu);
    ctx->pc = 0x1E7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7C30u, 0x1E51F4u, 0x1E51FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51FCu;
label_1e51fc:
    // 0x1e51fc: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E51FCu;
    {
        const bool branch_taken_0x1e51fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e51fc) {
            ctx->pc = 0x1E5218u;
            goto label_1e5218;
        }
    }
    ctx->pc = 0x1E5204u;
label_1e5204:
    // 0x1e5204: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1e5204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e5208: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5208u;
    SET_GPR_U32(ctx, 31, 0x1E5210u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5208u, 0x1E5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5210u;
label_1e5210:
    // 0x1e5210: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1E5210u;
    {
        const bool branch_taken_0x1e5210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5210) {
            ctx->pc = 0x1E52C4u;
            goto label_1e52c4;
        }
    }
    ctx->pc = 0x1E5218u;
label_1e5218:
    // 0x1e5218: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e521c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e521cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5220: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5224: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5228: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5228u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e522c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e522cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5230: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5230u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5234: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5238: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e523c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e523cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5240: 0x90420fc9  lbu         $v0, 0xFC9($v0)
    ctx->pc = 0x1e5240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4041)));
    // 0x1e5244: 0xa38288bc  sb          $v0, -0x7744($gp)
    ctx->pc = 0x1e5244u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936764), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e5248: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e524c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e524cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5250: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5254: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5258: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e525c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e525cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5260: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5260u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5264: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5268: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e526c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e526cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5270: 0x244400d8  addiu       $a0, $v0, 0xD8
    ctx->pc = 0x1e5270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e5274: 0xc05bc08  jal         func_16F020
    ctx->pc = 0x1E5274u;
    SET_GPR_U32(ctx, 31, 0x1E527Cu);
    ctx->pc = 0x16F020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F020u, 0x1E5274u, 0x1E527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E527Cu;
label_1e527c:
    // 0x1e527c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e527cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5280: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5284: 0xa043002c  sb          $v1, 0x2C($v0)
    ctx->pc = 0x1e5284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5288: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e528c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e528cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5290: 0xa043002b  sb          $v1, 0x2B($v0)
    ctx->pc = 0x1e5290u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5294: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x1e5294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1e5298: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e529c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e529cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e52a0: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x1e52a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1e52a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e52a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e52a8: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E52A8u;
    SET_GPR_U32(ctx, 31, 0x1E52B0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E52A8u, 0x1E52B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E52B0u;
label_1e52b0:
    // 0x1e52b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E52B0u;
    {
        const bool branch_taken_0x1e52b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e52b0) {
            ctx->pc = 0x1E52C4u;
            goto label_1e52c4;
        }
    }
    ctx->pc = 0x1E52B8u;
label_1e52b8:
    // 0x1e52b8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1e52b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e52bc: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E52BCu;
    SET_GPR_U32(ctx, 31, 0x1E52C4u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E52BCu, 0x1E52C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E52C4u;
label_1e52c4:
    // 0x1e52c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e52c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e52c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e52c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e52cc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e52ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e52d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E52D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E52D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E52D8u;
    // 0x1e52d8: 0x0  nop
    ctx->pc = 0x1e52d8u;
    // NOP
    // 0x1e52dc: 0x0  nop
    ctx->pc = 0x1e52dcu;
    // NOP
    ctx->pc = 0x1e52e0u;
}
