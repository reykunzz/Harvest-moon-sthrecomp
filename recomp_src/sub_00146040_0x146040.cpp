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

// Function: sub_00146040
// Address: 0x146040 - 0x146750
void sub_00146040_0x146040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146040_0x146040");
#endif

    switch (ctx->pc) {
        case 0x1460e0u: goto label_1460e0;
        case 0x146110u: goto label_146110;
        case 0x146120u: goto label_146120;
        case 0x146198u: goto label_146198;
        case 0x146258u: goto label_146258;
        case 0x146260u: goto label_146260;
        case 0x146288u: goto label_146288;
        case 0x1462b0u: goto label_1462b0;
        case 0x146350u: goto label_146350;
        case 0x146400u: goto label_146400;
        case 0x146428u: goto label_146428;
        case 0x14642cu: goto label_14642c;
        case 0x146474u: goto label_146474;
        case 0x146498u: goto label_146498;
        case 0x1464a8u: goto label_1464a8;
        case 0x1464c4u: goto label_1464c4;
        case 0x14653cu: goto label_14653c;
        case 0x146560u: goto label_146560;
        case 0x146570u: goto label_146570;
        case 0x14658cu: goto label_14658c;
        case 0x1465c0u: goto label_1465c0;
        case 0x1465fcu: goto label_1465fc;
        case 0x146638u: goto label_146638;
        case 0x146674u: goto label_146674;
        case 0x1466b8u: goto label_1466b8;
        case 0x146730u: goto label_146730;
        default: break;
    }

    ctx->pc = 0x146040u;

    // 0x146040: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x146040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x146044: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x146044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x146048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14604c: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x14604cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x146050: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x146050u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x146054: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146054u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146058: 0x0  nop
    ctx->pc = 0x146058u;
    // NOP
    // 0x14605c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x14605cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x146060: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146064: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146068: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14606c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14606cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146070: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146078: 0x904200a0  lbu         $v0, 0xA0($v0)
    ctx->pc = 0x146078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x14607c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14607cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146080: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x146080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x146084: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x146084u;
    {
        const bool branch_taken_0x146084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x146084) {
            ctx->pc = 0x146110u;
            goto label_146110;
        }
    }
    ctx->pc = 0x14608Cu;
    // 0x14608c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x14608cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146090: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146094: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146098: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x146098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x14609c: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x14609cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1460a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1460a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1460a4: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1460a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1460a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1460a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1460ac: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1460acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1460b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1460b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1460b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1460b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1460b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1460b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1460bc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1460bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1460c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1460c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1460c4: 0x906200a0  lbu         $v0, 0xA0($v1)
    ctx->pc = 0x1460c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x1460c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1460c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1460cc: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1460CCu;
    {
        const bool branch_taken_0x1460cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1460cc) {
            ctx->pc = 0x146110u;
            goto label_146110;
        }
    }
    ctx->pc = 0x1460D4u;
    // 0x1460d4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1460d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1460d8: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x1460D8u;
    SET_GPR_U32(ctx, 31, 0x1460E0u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1460D8u, 0x1460E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1460E0u;
label_1460e0:
    // 0x1460e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1460E0u;
    {
        const bool branch_taken_0x1460e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1460e0) {
            ctx->pc = 0x146110u;
            goto label_146110;
        }
    }
    ctx->pc = 0x1460E8u;
    // 0x1460e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1460e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1460ec: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x1460ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1460f0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1460f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1460f4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1460f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1460f8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1460f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1460fc: 0x24704050  addiu       $s0, $v1, 0x4050
    ctx->pc = 0x1460fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146100: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x146100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146104: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x146104u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x146108: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x146108u;
    {
        const bool branch_taken_0x146108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146108) {
            ctx->pc = 0x146730u;
            goto label_146730;
        }
    }
    ctx->pc = 0x146110u;
label_146110:
    // 0x146110: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x146110u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x146114: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x146114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x146118: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x146118u;
    SET_GPR_U32(ctx, 31, 0x146120u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x146118u, 0x146120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146120u;
label_146120:
    // 0x146120: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x146120u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x146124: 0x102000b6  beqz        $at, . + 4 + (0xB6 << 2)
    ctx->pc = 0x146124u;
    {
        const bool branch_taken_0x146124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146124) {
            ctx->pc = 0x146400u;
            goto label_146400;
        }
    }
    ctx->pc = 0x14612Cu;
    // 0x14612c: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x14612cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x146130: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146134: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146138: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14613c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14613cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146140: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146148: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x146148u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x14614c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x14614cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146150: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x146150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146154: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146158: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14615c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14615cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146160: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x146160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146164: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x146164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146168: 0x34420204  ori         $v0, $v0, 0x204
    ctx->pc = 0x146168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)516);
    // 0x14616c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x14616cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x146170: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146174: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146178: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14617c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14617cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146180: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146188: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x146188u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x14618c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x14618cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x146190: 0xc049060  jal         func_124180
    ctx->pc = 0x146190u;
    SET_GPR_U32(ctx, 31, 0x146198u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x146190u, 0x146198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146198u;
label_146198:
    // 0x146198: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x146198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14619c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x14619cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1461a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1461a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1461a4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1461a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1461a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1461a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1461ac: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1461acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1461b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1461b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1461b4: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x1461b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x1461b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1461b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1461bc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1461bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1461c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1461c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1461c4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1461c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1461c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1461c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1461cc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1461ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1461d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1461d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1461d4: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x1461d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x1461d8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1461d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1461dc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1461dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1461e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1461e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1461e4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1461e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1461e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1461e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1461ec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1461ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1461f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1461f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1461f4: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x1461f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x1461f8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1461f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1461fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1461fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146200: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146204: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146208: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14620c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14620cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146210: 0x904200a0  lbu         $v0, 0xA0($v0)
    ctx->pc = 0x146210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x146214: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x146214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146218: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x146218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14621c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14621Cu;
    {
        const bool branch_taken_0x14621c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14621c) {
            ctx->pc = 0x146260u;
            goto label_146260;
        }
    }
    ctx->pc = 0x146224u;
    // 0x146224: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14622c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14622cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146230: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146234: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14623c: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x14623cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x146240: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146244: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x146244u;
    {
        const bool branch_taken_0x146244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146244) {
            ctx->pc = 0x146288u;
            goto label_146288;
        }
    }
    ctx->pc = 0x14624Cu;
    // 0x14624c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x14624cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146250: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x146250u;
    SET_GPR_U32(ctx, 31, 0x146258u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x146250u, 0x146258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146258u;
label_146258:
    // 0x146258: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x146258u;
    {
        const bool branch_taken_0x146258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146258) {
            ctx->pc = 0x146288u;
            goto label_146288;
        }
    }
    ctx->pc = 0x146260u;
label_146260:
    // 0x146260: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146264: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146268: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14626c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14626cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146270: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146274: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146278: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x146278u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14627c: 0x904500a0  lbu         $a1, 0xA0($v0)
    ctx->pc = 0x14627cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x146280: 0xc04e648  jal         func_139920
    ctx->pc = 0x146280u;
    SET_GPR_U32(ctx, 31, 0x146288u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146280u, 0x146288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146288u;
label_146288:
    // 0x146288: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14628c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14628cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146290: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146294: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146298: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14629c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14629cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1462a0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1462a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1462a4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1462a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1462a8: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1462A8u;
    SET_GPR_U32(ctx, 31, 0x1462B0u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1462A8u, 0x1462B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1462B0u;
label_1462b0:
    // 0x1462b0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1462b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1462b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1462b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1462b8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1462b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1462bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1462bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1462c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1462c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1462c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1462c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1462c8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1462c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1462cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1462ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1462d0: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x1462d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x1462d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1462d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1462d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1462d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1462dc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1462dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1462e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1462e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1462e4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1462e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1462e8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1462e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1462ec: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1462ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1462f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1462f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1462f4: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x1462f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x1462f8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1462f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1462fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1462fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146300: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146300u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146304: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146308: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14630c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14630cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146310: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x146310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146314: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x146314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x146318: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x146318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x14631c: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x14631cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x146320: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x146320u;
    {
        const bool branch_taken_0x146320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146320) {
            ctx->pc = 0x146350u;
            goto label_146350;
        }
    }
    ctx->pc = 0x146328u;
    // 0x146328: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14632c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14632cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146330: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146334: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146338: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14633c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14633cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146340: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x146340u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146344: 0x24450070  addiu       $a1, $v0, 0x70
    ctx->pc = 0x146344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x146348: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x146348u;
    SET_GPR_U32(ctx, 31, 0x146350u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x146348u, 0x146350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146350u;
label_146350:
    // 0x146350: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146354: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x146354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146358: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14635c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14635cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146360: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146364: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146368: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14636c: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x14636cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x146370: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146374: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x146374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146378: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14637c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14637cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146380: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146384: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146388: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14638c: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x14638cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x146390: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146394: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x146394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146398: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14639c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14639cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1463a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1463a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1463a4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1463a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1463a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1463a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1463ac: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x1463acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x1463b0: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x1463b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1463b4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1463b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1463b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1463b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1463bc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1463bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1463c0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1463c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1463c4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1463c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1463c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1463c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1463cc: 0xa4650052  sh          $a1, 0x52($v1)
    ctx->pc = 0x1463ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x1463d0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1463d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1463d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1463d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1463d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1463d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1463dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1463dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1463e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1463e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1463e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1463e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1463e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1463e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1463ec: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1463ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1463f0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1463f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1463f4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1463f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1463f8: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x1463F8u;
    {
        const bool branch_taken_0x1463f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1463f8) {
            ctx->pc = 0x146730u;
            goto label_146730;
        }
    }
    ctx->pc = 0x146400u;
label_146400:
    // 0x146400: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146404: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146408: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14640c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14640cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146410: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146418: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x146418u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x14641c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x14641cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x146420: 0xc049060  jal         func_124180
    ctx->pc = 0x146420u;
    SET_GPR_U32(ctx, 31, 0x146428u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x146420u, 0x146428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146428u;
label_146428:
    // 0x146428: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x146428u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_14642c:
    // 0x14642c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x14642cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146430: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146434: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146438: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14643c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146440: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146444: 0xc4410090  lwc1        $f1, 0x90($v0)
    ctx->pc = 0x146444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146448: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146448u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14644c: 0x0  nop
    ctx->pc = 0x14644cu;
    // NOP
    // 0x146450: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x146450u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146454: 0x0  nop
    ctx->pc = 0x146454u;
    // NOP
    // 0x146458: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x146458u;
    {
        const bool branch_taken_0x146458 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x146458) {
            ctx->pc = 0x146474u;
            goto label_146474;
        }
    }
    ctx->pc = 0x146460u;
    // 0x146460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146464: 0x0  nop
    ctx->pc = 0x146464u;
    // NOP
    // 0x146468: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x146468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x14646c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x14646Cu;
    {
        const bool branch_taken_0x14646c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14646c) {
            ctx->pc = 0x1464E8u;
            goto label_1464e8;
        }
    }
    ctx->pc = 0x146474u;
label_146474:
    // 0x146474: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146478: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14647c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14647cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146480: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146484: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14648c: 0xc44c0090  lwc1        $f12, 0x90($v0)
    ctx->pc = 0x14648cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x146490: 0xc047406  jal         func_11D018
    ctx->pc = 0x146490u;
    SET_GPR_U32(ctx, 31, 0x146498u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x146490u, 0x146498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146498u;
label_146498:
    // 0x146498: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x146498u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14649c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14649cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1464a0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1464A0u;
    SET_GPR_U32(ctx, 31, 0x1464A8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1464A0u, 0x1464A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1464A8u;
label_1464a8:
    // 0x1464a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1464A8u;
    {
        const bool branch_taken_0x1464a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1464a8) {
            ctx->pc = 0x1464C4u;
            goto label_1464c4;
        }
    }
    ctx->pc = 0x1464B0u;
    // 0x1464b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1464b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1464b4: 0x0  nop
    ctx->pc = 0x1464b4u;
    // NOP
    // 0x1464b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1464b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1464bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1464BCu;
    {
        const bool branch_taken_0x1464bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1464bc) {
            ctx->pc = 0x1464E0u;
            goto label_1464e0;
        }
    }
    ctx->pc = 0x1464C4u;
label_1464c4:
    // 0x1464c4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1464c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1464c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1464c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1464cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1464ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1464d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1464d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1464d4: 0x0  nop
    ctx->pc = 0x1464d4u;
    // NOP
    // 0x1464d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1464d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1464dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1464dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1464e0:
    // 0x1464e0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1464e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1464e4: 0x0  nop
    ctx->pc = 0x1464e4u;
    // NOP
label_1464e8:
    // 0x1464e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1464e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1464ec: 0x0  nop
    ctx->pc = 0x1464ecu;
    // NOP
    // 0x1464f0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1464f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1464f4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1464f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1464f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1464f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1464fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1464fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146500: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146504: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14650c: 0xc4410098  lwc1        $f1, 0x98($v0)
    ctx->pc = 0x14650cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146510: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146510u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146514: 0x0  nop
    ctx->pc = 0x146514u;
    // NOP
    // 0x146518: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x146518u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14651c: 0x0  nop
    ctx->pc = 0x14651cu;
    // NOP
    // 0x146520: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x146520u;
    {
        const bool branch_taken_0x146520 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x146520) {
            ctx->pc = 0x14653Cu;
            goto label_14653c;
        }
    }
    ctx->pc = 0x146528u;
    // 0x146528: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14652c: 0x0  nop
    ctx->pc = 0x14652cu;
    // NOP
    // 0x146530: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x146530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x146534: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x146534u;
    {
        const bool branch_taken_0x146534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146534) {
            ctx->pc = 0x1465B0u;
            goto label_1465b0;
        }
    }
    ctx->pc = 0x14653Cu;
label_14653c:
    // 0x14653c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x14653cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146540: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146544: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146548: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14654c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146554: 0xc44c0098  lwc1        $f12, 0x98($v0)
    ctx->pc = 0x146554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x146558: 0xc047406  jal         func_11D018
    ctx->pc = 0x146558u;
    SET_GPR_U32(ctx, 31, 0x146560u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x146558u, 0x146560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146560u;
label_146560:
    // 0x146560: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x146560u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x146564: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x146564u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x146568: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x146568u;
    SET_GPR_U32(ctx, 31, 0x146570u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x146568u, 0x146570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146570u;
label_146570:
    // 0x146570: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x146570u;
    {
        const bool branch_taken_0x146570 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x146570) {
            ctx->pc = 0x14658Cu;
            goto label_14658c;
        }
    }
    ctx->pc = 0x146578u;
    // 0x146578: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14657c: 0x0  nop
    ctx->pc = 0x14657cu;
    // NOP
    // 0x146580: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146580u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146584: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x146584u;
    {
        const bool branch_taken_0x146584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146584) {
            ctx->pc = 0x1465A8u;
            goto label_1465a8;
        }
    }
    ctx->pc = 0x14658Cu;
label_14658c:
    // 0x14658c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x14658cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x146590: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146594: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x146594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x146598: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x146598u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14659c: 0x0  nop
    ctx->pc = 0x14659cu;
    // NOP
    // 0x1465a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1465a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1465a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1465a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1465a8:
    // 0x1465a8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1465a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1465ac: 0x0  nop
    ctx->pc = 0x1465acu;
    // NOP
label_1465b0:
    // 0x1465b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1465b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1465b4: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1465b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1465b8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1465B8u;
    SET_GPR_U32(ctx, 31, 0x1465C0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1465B8u, 0x1465C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465C0u;
label_1465c0:
    // 0x1465c0: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1465c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1465c4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1465C4u;
    {
        const bool branch_taken_0x1465c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1465c4) {
            ctx->pc = 0x1465FCu;
            goto label_1465fc;
        }
    }
    ctx->pc = 0x1465CCu;
    // 0x1465cc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1465ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1465d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1465d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1465d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1465d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1465d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1465d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1465dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1465dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1465e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1465e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1465e4: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1465e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1465e8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1465e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1465ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1465ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1465f0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1465f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1465f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1465F4u;
    {
        const bool branch_taken_0x1465f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1465f4) {
            ctx->pc = 0x146628u;
            goto label_146628;
        }
    }
    ctx->pc = 0x1465FCu;
label_1465fc:
    // 0x1465fc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1465fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146600: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146604: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146608: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14660c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14660cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146610: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x146610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146614: 0xc4610080  lwc1        $f1, 0x80($v1)
    ctx->pc = 0x146614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146618: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x146618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14661c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14661cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x146620: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x146620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x146624: 0x0  nop
    ctx->pc = 0x146624u;
    // NOP
label_146628:
    // 0x146628: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x146628u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14662c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x14662cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x146630: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x146630u;
    SET_GPR_U32(ctx, 31, 0x146638u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x146630u, 0x146638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146638u;
label_146638:
    // 0x146638: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x146638u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x14663c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14663Cu;
    {
        const bool branch_taken_0x14663c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14663c) {
            ctx->pc = 0x146674u;
            goto label_146674;
        }
    }
    ctx->pc = 0x146644u;
    // 0x146644: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14664c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x14664cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146650: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146654: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146658: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x146658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14665c: 0xc4610088  lwc1        $f1, 0x88($v1)
    ctx->pc = 0x14665cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146660: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x146660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146664: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x146664u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x146668: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x146668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14666c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14666Cu;
    {
        const bool branch_taken_0x14666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14666c) {
            ctx->pc = 0x1466A0u;
            goto label_1466a0;
        }
    }
    ctx->pc = 0x146674u;
label_146674:
    // 0x146674: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x146674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146678: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14667c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14667cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146680: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146684: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146688: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x146688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14668c: 0xc4810088  lwc1        $f1, 0x88($a0)
    ctx->pc = 0x14668cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146690: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x146690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146694: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x146694u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x146698: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x146698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14669c: 0x0  nop
    ctx->pc = 0x14669cu;
    // NOP
label_1466a0:
    // 0x1466a0: 0x27a2004c  addiu       $v0, $sp, 0x4C
    ctx->pc = 0x1466a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1466a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1466a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1466a8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1466a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1466ac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1466acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1466b0: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1466B0u;
    SET_GPR_U32(ctx, 31, 0x1466B8u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1466B0u, 0x1466B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466B8u;
label_1466b8:
    // 0x1466b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1466b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1466bc: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1466bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1466c0: 0x3c044180  lui         $a0, 0x4180
    ctx->pc = 0x1466c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16768 << 16));
    // 0x1466c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1466c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1466c8: 0x0  nop
    ctx->pc = 0x1466c8u;
    // NOP
    // 0x1466cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1466ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1466d0: 0x0  nop
    ctx->pc = 0x1466d0u;
    // NOP
    // 0x1466d4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1466D4u;
    {
        const bool branch_taken_0x1466d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1466d4) {
            ctx->pc = 0x1466F8u;
            goto label_1466f8;
        }
    }
    ctx->pc = 0x1466DCu;
    // 0x1466dc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1466dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1466e0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1466e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1466e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1466e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1466e8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1466e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1466ec: 0x28a2001e  slti        $v0, $a1, 0x1E
    ctx->pc = 0x1466ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x1466f0: 0x1440ff4e  bnez        $v0, . + 4 + (-0xB2 << 2)
    ctx->pc = 0x1466F0u;
    {
        const bool branch_taken_0x1466f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1466f0) {
            ctx->pc = 0x14642Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14642c;
        }
    }
    ctx->pc = 0x1466F8u;
label_1466f8:
    // 0x1466f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1466f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1466fc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1466fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x146700: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146704: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x146708: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x146708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14670c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146710: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146714: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x146714u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x146718: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x146718u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14671c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x14671cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x146720: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x146720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x146724: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x146724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x146728: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x146728u;
    SET_GPR_U32(ctx, 31, 0x146730u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x146728u, 0x146730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146730u;
label_146730:
    // 0x146730: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x146730u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146734: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146738: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x146738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14673c: 0x3e00008  jr          $ra
    ctx->pc = 0x14673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14673Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146744u;
    // 0x146744: 0x0  nop
    ctx->pc = 0x146744u;
    // NOP
    // 0x146748: 0x0  nop
    ctx->pc = 0x146748u;
    // NOP
    // 0x14674c: 0x0  nop
    ctx->pc = 0x14674cu;
    // NOP
    ctx->pc = 0x146750u;
}
