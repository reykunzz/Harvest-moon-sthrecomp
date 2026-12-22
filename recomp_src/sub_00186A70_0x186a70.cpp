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

// Function: sub_00186A70
// Address: 0x186a70 - 0x186c20
void sub_00186A70_0x186a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186A70_0x186a70");
#endif

    switch (ctx->pc) {
        case 0x186aecu: goto label_186aec;
        case 0x186b04u: goto label_186b04;
        case 0x186b1cu: goto label_186b1c;
        case 0x186b88u: goto label_186b88;
        case 0x186bd0u: goto label_186bd0;
        case 0x186bd8u: goto label_186bd8;
        case 0x186be0u: goto label_186be0;
        case 0x186c04u: goto label_186c04;
        default: break;
    }

    ctx->pc = 0x186a70u;

    // 0x186a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186a74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x186a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x186a78: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x186a78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x186a7c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x186a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186a80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186a84: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x186a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x186a88: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186a8c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x186a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x186a90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186a94: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x186a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x186a98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186a9c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x186a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x186aa0: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x186AA0u;
    {
        const bool branch_taken_0x186aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x186aa0) {
            ctx->pc = 0x186AD4u;
            goto label_186ad4;
        }
    }
    ctx->pc = 0x186AA8u;
    // 0x186aa8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x186aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186aac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186ab0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x186ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x186ab4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186ab8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x186ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x186abc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186ac0: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x186ac0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x186ac4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186ac8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x186ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x186acc: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x186ACCu;
    {
        const bool branch_taken_0x186acc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186acc) {
            ctx->pc = 0x186C04u;
            goto label_186c04;
        }
    }
    ctx->pc = 0x186AD4u;
label_186ad4:
    // 0x186ad4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186ad8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186adc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x186adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x186ae0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186ae4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x186AE4u;
    SET_GPR_U32(ctx, 31, 0x186AECu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x186AE4u, 0x186AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186AECu;
label_186aec:
    // 0x186aec: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186af0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186af4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x186af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x186af8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186af8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186afc: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x186AFCu;
    SET_GPR_U32(ctx, 31, 0x186B04u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x186AFCu, 0x186B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B04u;
label_186b04:
    // 0x186b04: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b0c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x186b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x186b10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b14: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x186B14u;
    SET_GPR_U32(ctx, 31, 0x186B1Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x186B14u, 0x186B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B1Cu;
label_186b1c:
    // 0x186b1c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186b1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b24: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x186b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x186b28: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b2c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186b2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b34: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x186b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x186b38: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186b3c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186b40: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x186b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186b44: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b4c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x186b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x186b50: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186b54: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186b58: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x186b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186b5c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186b5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b64: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x186b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x186b68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186b6c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186b70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186b74: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x186b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x186b78: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x186b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x186b7c: 0xc44e0018  lwc1        $f14, 0x18($v0)
    ctx->pc = 0x186b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x186b80: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x186B80u;
    SET_GPR_U32(ctx, 31, 0x186B88u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x186B80u, 0x186B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B88u;
label_186b88:
    // 0x186b88: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186b88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186b90: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x186b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x186b94: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186b98: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186b9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186ba0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x186ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186ba4: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x186ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x186ba8: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x186ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x186bac: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x186BACu;
    {
        const bool branch_taken_0x186bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x186bac) {
            ctx->pc = 0x186BD8u;
            goto label_186bd8;
        }
    }
    ctx->pc = 0x186BB4u;
    // 0x186bb4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186bb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186bb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186bbc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x186bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x186bc0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186bc4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x186bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x186bc8: 0xc04e648  jal         func_139920
    ctx->pc = 0x186BC8u;
    SET_GPR_U32(ctx, 31, 0x186BD0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x186BC8u, 0x186BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186BD0u;
label_186bd0:
    // 0x186bd0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x186BD0u;
    {
        const bool branch_taken_0x186bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186bd0) {
            ctx->pc = 0x186C04u;
            goto label_186c04;
        }
    }
    ctx->pc = 0x186BD8u;
label_186bd8:
    // 0x186bd8: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x186BD8u;
    SET_GPR_U32(ctx, 31, 0x186BE0u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x186BD8u, 0x186BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186BE0u;
label_186be0:
    // 0x186be0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x186be0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186be4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186be8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x186be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x186bec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186bf0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x186bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x186bf4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x186bf4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186bf8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x186bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x186bfc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x186BFCu;
    SET_GPR_U32(ctx, 31, 0x186C04u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x186BFCu, 0x186C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186C04u;
label_186c04:
    // 0x186c04: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x186c04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186c08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x186c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x186c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x186C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186C14u;
    // 0x186c14: 0x0  nop
    ctx->pc = 0x186c14u;
    // NOP
    // 0x186c18: 0x0  nop
    ctx->pc = 0x186c18u;
    // NOP
    // 0x186c1c: 0x0  nop
    ctx->pc = 0x186c1cu;
    // NOP
    ctx->pc = 0x186c20u;
}
