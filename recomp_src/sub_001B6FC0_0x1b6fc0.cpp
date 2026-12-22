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

// Function: sub_001B6FC0
// Address: 0x1b6fc0 - 0x1b7360
void sub_001B6FC0_0x1b6fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6FC0_0x1b6fc0");
#endif

    switch (ctx->pc) {
        case 0x1b70b8u: goto label_1b70b8;
        case 0x1b7108u: goto label_1b7108;
        case 0x1b7120u: goto label_1b7120;
        case 0x1b7160u: goto label_1b7160;
        case 0x1b717cu: goto label_1b717c;
        case 0x1b7190u: goto label_1b7190;
        case 0x1b71bcu: goto label_1b71bc;
        case 0x1b7224u: goto label_1b7224;
        case 0x1b724cu: goto label_1b724c;
        case 0x1b72c4u: goto label_1b72c4;
        default: break;
    }

    ctx->pc = 0x1b6fc0u;

    // 0x1b6fc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b6fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b6fc4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b6fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b6fc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6fcc: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1b6fccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b6fd0: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x1b6fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b6fd4: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b6fd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6fd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6fdc: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1b6fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b6fe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b6fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6fe4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1b6fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b6fe8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6fec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b6fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6ff0: 0x108300d5  beq         $a0, $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1B6FF0u;
    {
        const bool branch_taken_0x1b6ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6ff0) {
            ctx->pc = 0x1B7348u;
            goto label_1b7348;
        }
    }
    ctx->pc = 0x1B6FF8u;
    // 0x1b6ff8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b6ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6ffc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7000: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7004: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7008: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b700c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1b700cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7010: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b7010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b7014: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1b7014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1b7018: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b7018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b701c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1b701cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1b7020: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7024: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7028: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b702c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b702cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7030: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b7034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7038: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b703c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1b703cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b7040: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b7040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7044: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B7044u;
    {
        const bool branch_taken_0x1b7044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7044) {
            ctx->pc = 0x1B70FCu;
            goto label_1b70fc;
        }
    }
    ctx->pc = 0x1B704Cu;
    // 0x1b704c: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b704cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7050: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7054: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7058: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b705c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b705cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b7060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7068: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1b7068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1b706c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1b706cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b7070: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B7070u;
    {
        const bool branch_taken_0x1b7070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7070) {
            ctx->pc = 0x1B70FCu;
            goto label_1b70fc;
        }
    }
    ctx->pc = 0x1B7078u;
    // 0x1b7078: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b707c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b707cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7080: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7084: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7088: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b708c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b708cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7090: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7094: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1b7094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1b7098: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1b7098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b709c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B709Cu;
    {
        const bool branch_taken_0x1b709c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b709c) {
            ctx->pc = 0x1B70B8u;
            goto label_1b70b8;
        }
    }
    ctx->pc = 0x1B70A4u;
    // 0x1b70a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b70a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b70a8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b70a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b70ac: 0x93a60040  lbu         $a2, 0x40($sp)
    ctx->pc = 0x1b70acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b70b0: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B70B0u;
    SET_GPR_U32(ctx, 31, 0x1B70B8u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B70B0u, 0x1B70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70B8u;
label_1b70b8:
    // 0x1b70b8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b70b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b70bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b70bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b70c0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b70c4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b70c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b70c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b70c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b70cc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b70d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b70d4: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1b70d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b70d8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b70d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b70dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b70dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b70e0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b70e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b70e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b70e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b70e8: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b70ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1b70ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b70f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b70f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b70f4: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1b70f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1b70f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b70f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1b70fc:
    // 0x1b70fc: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x1b70fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b7100: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B7100u;
    SET_GPR_U32(ctx, 31, 0x1B7108u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B7100u, 0x1B7108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7108u;
label_1b7108:
    // 0x1b7108: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b710c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b710cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7110: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b7110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b7114: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b7114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7118: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B7118u;
    SET_GPR_U32(ctx, 31, 0x1B7120u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B7118u, 0x1B7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7120u;
label_1b7120:
    // 0x1b7120: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b7120u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b7124: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b7124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b7128: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b7128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b712c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b712cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b7130: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7134: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7138: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b7138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b713c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b713cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b7140: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b7140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b7144: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b7144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b7148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b714c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b714cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7150: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b7150u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7154: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1b7154u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b7158: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B7158u;
    SET_GPR_U32(ctx, 31, 0x1B7160u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B7158u, 0x1B7160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7160u;
label_1b7160:
    // 0x1b7160: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7168: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b7168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b716c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b716cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7170: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b7170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7174: 0xc04e648  jal         func_139920
    ctx->pc = 0x1B7174u;
    SET_GPR_U32(ctx, 31, 0x1B717Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1B7174u, 0x1B717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B717Cu;
label_1b717c:
    // 0x1b717c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b717cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b7180: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b7180u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b7184: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b7184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b7188: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B7188u;
    SET_GPR_U32(ctx, 31, 0x1B7190u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B7188u, 0x1B7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7190u;
label_1b7190:
    // 0x1b7190: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7198: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b7198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b719c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b719cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b71a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b71a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b71a4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b71a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b71a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b71a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b71ac: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1b71acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b71b0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1b71b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b71b4: 0xc049060  jal         func_124180
    ctx->pc = 0x1B71B4u;
    SET_GPR_U32(ctx, 31, 0x1B71BCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B71B4u, 0x1B71BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B71BCu;
label_1b71bc:
    // 0x1b71bc: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x1b71bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b71c0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1b71c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1b71c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b71c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b71c8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1b71c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b71cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b71ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b71d0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b71d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b71d4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b71d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b71d8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1b71d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1b71dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b71dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b71e0: 0x0  nop
    ctx->pc = 0x1b71e0u;
    // NOP
    // 0x1b71e4: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1b71e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1b71e8: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1b71e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b71ec: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1b71ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1b71f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b71f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b71f4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1b71f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b71f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b71f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b71fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b71fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b7200: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b7200u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b7204: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1b7204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1b7208: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b720c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b720cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7210: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b7210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b7214: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b7214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7218: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b7218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b721c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B721Cu;
    SET_GPR_U32(ctx, 31, 0x1B7224u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B721Cu, 0x1B7224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7224u;
label_1b7224:
    // 0x1b7224: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1b7224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b722c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b722cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b7230: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b7230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7234: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1b7234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1b7238: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b7238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b723c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1b723cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b7240: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b7240u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7244: 0xc04dfe8  jal         func_137FA0
    ctx->pc = 0x1B7244u;
    SET_GPR_U32(ctx, 31, 0x1B724Cu);
    ctx->pc = 0x137FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137FA0u, 0x1B7244u, 0x1B724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B724Cu;
label_1b724c:
    // 0x1b724c: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b724cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7250: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7254: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7254u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7258: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b725c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b725cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b7260: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b7260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7264: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b7264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b7268: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x1b7268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x1b726c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b726cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b7270: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b7270u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b7274: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b7274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7278: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b727c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b727cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7280: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7284: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b7284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b7288: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b728c: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x1b728cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b7290: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7294: 0x2470fff6  addiu       $s0, $v1, -0xA
    ctx->pc = 0x1b7294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x1b7298: 0x601000a  bgez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7298u;
    {
        const bool branch_taken_0x1b7298 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1b7298) {
            ctx->pc = 0x1B72C4u;
            goto label_1b72c4;
        }
    }
    ctx->pc = 0x1B72A0u;
    // 0x1b72a0: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b72a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b72a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b72a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b72a8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b72a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b72ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b72acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b72b0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b72b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b72b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b72b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b72b8: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x1b72b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b72bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B72BCu;
    {
        const bool branch_taken_0x1b72bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b72bc) {
            ctx->pc = 0x1B72E4u;
            goto label_1b72e4;
        }
    }
    ctx->pc = 0x1B72C4u;
label_1b72c4:
    // 0x1b72c4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b72c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b72c8: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b72c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b72cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b72ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b72d0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b72d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b72d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b72d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b72d8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b72d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b72dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b72dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b72e0: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x1b72e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
label_1b72e4:
    // 0x1b72e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b72e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b72e8: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b72e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b72ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b72ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b72f0: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1b72f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b72f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b72f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b72f8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b72f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b72fc: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b72fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7300: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7304: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7304u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7308: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b730c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b730cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b7310: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b7310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7314: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b7314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b7318: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b7318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b731c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b731cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b7320: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b7320u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b7324: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1b7324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7328: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b732c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b732cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7330: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7334: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b7334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b7338: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b7338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b733c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b733cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b7340: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1b7340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1b7344: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b7344u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1b7348:
    // 0x1b7348: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b7348u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b734c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b734cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7350: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1b7350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b7354: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B735Cu;
    // 0x1b735c: 0x0  nop
    ctx->pc = 0x1b735cu;
    // NOP
    ctx->pc = 0x1b7360u;
}
