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

// Function: sub_0019BDA0
// Address: 0x19bda0 - 0x19c6e0
void sub_0019BDA0_0x19bda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BDA0_0x19bda0");
#endif

    switch (ctx->pc) {
        case 0x19bdf4u: goto label_19bdf4;
        case 0x19be08u: goto label_19be08;
        case 0x19be18u: goto label_19be18;
        case 0x19be28u: goto label_19be28;
        case 0x19be38u: goto label_19be38;
        case 0x19be50u: goto label_19be50;
        case 0x19be68u: goto label_19be68;
        case 0x19be7cu: goto label_19be7c;
        case 0x19bed8u: goto label_19bed8;
        case 0x19bf3cu: goto label_19bf3c;
        case 0x19bf74u: goto label_19bf74;
        case 0x19bfb8u: goto label_19bfb8;
        case 0x19bfd4u: goto label_19bfd4;
        case 0x19c020u: goto label_19c020;
        case 0x19c050u: goto label_19c050;
        case 0x19c05cu: goto label_19c05c;
        case 0x19c080u: goto label_19c080;
        case 0x19c0a0u: goto label_19c0a0;
        case 0x19c0ccu: goto label_19c0cc;
        case 0x19c0d8u: goto label_19c0d8;
        case 0x19c100u: goto label_19c100;
        case 0x19c118u: goto label_19c118;
        case 0x19c130u: goto label_19c130;
        case 0x19c144u: goto label_19c144;
        case 0x19c168u: goto label_19c168;
        case 0x19c180u: goto label_19c180;
        case 0x19c1b8u: goto label_19c1b8;
        case 0x19c220u: goto label_19c220;
        case 0x19c250u: goto label_19c250;
        case 0x19c25cu: goto label_19c25c;
        case 0x19c274u: goto label_19c274;
        case 0x19c280u: goto label_19c280;
        case 0x19c2a8u: goto label_19c2a8;
        case 0x19c2c8u: goto label_19c2c8;
        case 0x19c2f4u: goto label_19c2f4;
        case 0x19c300u: goto label_19c300;
        case 0x19c328u: goto label_19c328;
        case 0x19c33cu: goto label_19c33c;
        case 0x19c364u: goto label_19c364;
        case 0x19c38cu: goto label_19c38c;
        case 0x19c41cu: goto label_19c41c;
        case 0x19c42cu: goto label_19c42c;
        case 0x19c44cu: goto label_19c44c;
        case 0x19c4a8u: goto label_19c4a8;
        case 0x19c4b8u: goto label_19c4b8;
        case 0x19c4ccu: goto label_19c4cc;
        case 0x19c4e0u: goto label_19c4e0;
        case 0x19c4f4u: goto label_19c4f4;
        case 0x19c514u: goto label_19c514;
        case 0x19c534u: goto label_19c534;
        case 0x19c53cu: goto label_19c53c;
        case 0x19c54cu: goto label_19c54c;
        case 0x19c560u: goto label_19c560;
        case 0x19c584u: goto label_19c584;
        case 0x19c5c8u: goto label_19c5c8;
        case 0x19c608u: goto label_19c608;
        case 0x19c680u: goto label_19c680;
        case 0x19c688u: goto label_19c688;
        case 0x19c698u: goto label_19c698;
        case 0x19c6acu: goto label_19c6ac;
        case 0x19c6b4u: goto label_19c6b4;
        default: break;
    }

    ctx->pc = 0x19bda0u;

    // 0x19bda0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19bda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19bda4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x19bda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x19bda8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19bda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19bdac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19bdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19bdb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19bdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19bdb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19bdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19bdb8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x19bdb8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bdbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19bdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19bdc0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19bdc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bdc4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19bdc8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x19bdc8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19bdcc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19bdccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bdd0: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x19bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x19bdd4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x19bdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x19bdd8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x19bdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x19bddc: 0x3c1201ae  lui         $s2, 0x1AE
    ctx->pc = 0x19bddcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)430 << 16));
    // 0x19bde0: 0x36426000  ori         $v0, $s2, 0x6000
    ctx->pc = 0x19bde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)24576);
    // 0x19bde4: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x19bde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x19bde8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bde8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bdec: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x19BDECu;
    SET_GPR_U32(ctx, 31, 0x19BDF4u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x19BDECu, 0x19BDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDF4u;
label_19bdf4:
    // 0x19bdf4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19BDF4u;
    {
        const bool branch_taken_0x19bdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bdf4) {
            ctx->pc = 0x19BE20u;
            goto label_19be20;
        }
    }
    ctx->pc = 0x19BDFCu;
    // 0x19bdfc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bdfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19be00: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x19BE00u;
    SET_GPR_U32(ctx, 31, 0x19BE08u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x19BE00u, 0x19BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE08u;
label_19be08:
    // 0x19be08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BE08u;
    {
        const bool branch_taken_0x19be08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be08) {
            ctx->pc = 0x19BE20u;
            goto label_19be20;
        }
    }
    ctx->pc = 0x19BE10u;
    // 0x19be10: 0xc059d88  jal         func_167620
    ctx->pc = 0x19BE10u;
    SET_GPR_U32(ctx, 31, 0x19BE18u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19BE10u, 0x19BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE18u;
label_19be18:
    // 0x19be18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BE18u;
    {
        const bool branch_taken_0x19be18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19be18) {
            ctx->pc = 0x19BE28u;
            goto label_19be28;
        }
    }
    ctx->pc = 0x19BE20u;
label_19be20:
    // 0x19be20: 0x10000224  b           . + 4 + (0x224 << 2)
    ctx->pc = 0x19BE20u;
    {
        const bool branch_taken_0x19be20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19be20) {
            ctx->pc = 0x19C6B4u;
            goto label_19c6b4;
        }
    }
    ctx->pc = 0x19BE28u;
label_19be28:
    // 0x19be28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19be28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19be2c: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x19be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x19be30: 0xc04b884  jal         func_12E210
    ctx->pc = 0x19BE30u;
    SET_GPR_U32(ctx, 31, 0x19BE38u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x19BE30u, 0x19BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE38u;
label_19be38:
    // 0x19be38: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19BE38u;
    {
        const bool branch_taken_0x19be38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be38) {
            ctx->pc = 0x19BE70u;
            goto label_19be70;
        }
    }
    ctx->pc = 0x19BE40u;
    // 0x19be40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19be40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19be44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19be44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19be48: 0xc04b884  jal         func_12E210
    ctx->pc = 0x19BE48u;
    SET_GPR_U32(ctx, 31, 0x19BE50u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x19BE48u, 0x19BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE50u;
label_19be50:
    // 0x19be50: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BE50u;
    {
        const bool branch_taken_0x19be50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be50) {
            ctx->pc = 0x19BE70u;
            goto label_19be70;
        }
    }
    ctx->pc = 0x19BE58u;
    // 0x19be58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19be58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19be5c: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x19be5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x19be60: 0xc04b884  jal         func_12E210
    ctx->pc = 0x19BE60u;
    SET_GPR_U32(ctx, 31, 0x19BE68u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x19BE60u, 0x19BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE68u;
label_19be68:
    // 0x19be68: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x19BE68u;
    {
        const bool branch_taken_0x19be68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19be68) {
            ctx->pc = 0x19C0F0u;
            goto label_19c0f0;
        }
    }
    ctx->pc = 0x19BE70u;
label_19be70:
    // 0x19be70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19be70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19be74: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19BE74u;
    SET_GPR_U32(ctx, 31, 0x19BE7Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19BE74u, 0x19BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE7Cu;
label_19be7c:
    // 0x19be7c: 0x83878a18  lb          $a3, -0x75E8($gp)
    ctx->pc = 0x19be7cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19be80: 0x7163c  dsll32      $v0, $a3, 24
    ctx->pc = 0x19be80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 24));
    // 0x19be84: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19be84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19be88: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19BE88u;
    {
        const bool branch_taken_0x19be88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be88) {
            ctx->pc = 0x19BED8u;
            goto label_19bed8;
        }
    }
    ctx->pc = 0x19BE90u;
    // 0x19be90: 0x93858a20  lbu         $a1, -0x75E0($gp)
    ctx->pc = 0x19be90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19be94: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x19be94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x19be98: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x19be98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19be9c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x19be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19bea0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19BEA0u;
    {
        const bool branch_taken_0x19bea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19bea0) {
            ctx->pc = 0x19BED8u;
            goto label_19bed8;
        }
    }
    ctx->pc = 0x19BEA8u;
    // 0x19bea8: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19bea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19beac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19beacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19beb0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19beb4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BEB4u;
    {
        const bool branch_taken_0x19beb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19beb4) {
            ctx->pc = 0x19BED8u;
            goto label_19bed8;
        }
    }
    ctx->pc = 0x19BEBCu;
    // 0x19bebc: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19bebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19bec0: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x19bec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x19bec4: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19bec4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19bec8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19becc: 0xa3828a18  sb          $v0, -0x75E8($gp)
    ctx->pc = 0x19beccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 2));
    // 0x19bed0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19BED0u;
    {
        const bool branch_taken_0x19bed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bed0) {
            ctx->pc = 0x19BF24u;
            goto label_19bf24;
        }
    }
    ctx->pc = 0x19BED8u;
label_19bed8:
    // 0x19bed8: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19bed8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19bedc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x19bedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19bee0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19bee0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19bee4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19bee8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x19BEE8u;
    {
        const bool branch_taken_0x19bee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19bee8) {
            ctx->pc = 0x19BF24u;
            goto label_19bf24;
        }
    }
    ctx->pc = 0x19BEF0u;
    // 0x19bef0: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19bef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19bef4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19bef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bef8: 0x30830010  andi        $v1, $a0, 0x10
    ctx->pc = 0x19bef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x19befc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19befcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19bf00: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BF00u;
    {
        const bool branch_taken_0x19bf00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bf00) {
            ctx->pc = 0x19BF24u;
            goto label_19bf24;
        }
    }
    ctx->pc = 0x19BF08u;
    // 0x19bf08: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19bf08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19bf0c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19bf0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bf10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19bf14: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BF14u;
    {
        const bool branch_taken_0x19bf14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bf14) {
            ctx->pc = 0x19BF24u;
            goto label_19bf24;
        }
    }
    ctx->pc = 0x19BF1Cu;
    // 0x19bf1c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x19bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19bf20: 0xa3828a18  sb          $v0, -0x75E8($gp)
    ctx->pc = 0x19bf20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 2));
label_19bf24:
    // 0x19bf24: 0x83838a18  lb          $v1, -0x75E8($gp)
    ctx->pc = 0x19bf24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19bf28: 0x3163c  dsll32      $v0, $v1, 24
    ctx->pc = 0x19bf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 24));
    // 0x19bf2c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19bf2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19bf30: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x19bf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19bf34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19BF34u;
    {
        const bool branch_taken_0x19bf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf34) {
            ctx->pc = 0x19BF78u;
            goto label_19bf78;
        }
    }
    ctx->pc = 0x19BF3Cu;
label_19bf3c:
    // 0x19bf3c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19bf40: 0x2443a230  addiu       $v1, $v0, -0x5DD0
    ctx->pc = 0x19bf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19bf44: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x19bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x19bf48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19bf48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19bf4c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19bf4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bf50: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19bf50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19bf54: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19bf58: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19BF58u;
    {
        const bool branch_taken_0x19bf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bf58) {
            ctx->pc = 0x19BF74u;
            goto label_19bf74;
        }
    }
    ctx->pc = 0x19BF60u;
    // 0x19bf60: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x19bf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x19bf64: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19bf64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19bf68: 0xa3828a18  sb          $v0, -0x75E8($gp)
    ctx->pc = 0x19bf68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 2));
    // 0x19bf6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19BF6Cu;
    {
        const bool branch_taken_0x19bf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf6c) {
            ctx->pc = 0x19BF88u;
            goto label_19bf88;
        }
    }
    ctx->pc = 0x19BF74u;
label_19bf74:
    // 0x19bf74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19bf74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19bf78:
    // 0x19bf78: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x19bf78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x19bf7c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x19BF7Cu;
    {
        const bool branch_taken_0x19bf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bf7c) {
            ctx->pc = 0x19BF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bf3c;
        }
    }
    ctx->pc = 0x19BF84u;
    // 0x19bf84: 0x0  nop
    ctx->pc = 0x19bf84u;
    // NOP
label_19bf88:
    // 0x19bf88: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19bf8c: 0x1602003c  bne         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x19BF8Cu;
    {
        const bool branch_taken_0x19bf8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x19bf8c) {
            ctx->pc = 0x19C080u;
            goto label_19c080;
        }
    }
    ctx->pc = 0x19BF94u;
    // 0x19bf94: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19bf94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19bf98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19bf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bf9c: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x19bf9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x19bfa0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x19bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19bfa4: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19BFA4u;
    {
        const bool branch_taken_0x19bfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bfa4) {
            ctx->pc = 0x19BFD4u;
            goto label_19bfd4;
        }
    }
    ctx->pc = 0x19BFACu;
    // 0x19bfac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bfacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bfb0: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x19BFB0u;
    SET_GPR_U32(ctx, 31, 0x19BFB8u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x19BFB0u, 0x19BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFB8u;
label_19bfb8:
    // 0x19bfb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19bfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19bfbc: 0xa3838a18  sb          $v1, -0x75E8($gp)
    ctx->pc = 0x19bfbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 3));
    // 0x19bfc0: 0x93838a20  lbu         $v1, -0x75E0($gp)
    ctx->pc = 0x19bfc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19bfc4: 0x34620020  ori         $v0, $v1, 0x20
    ctx->pc = 0x19bfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x19bfc8: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19bfc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19bfcc: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x19BFCCu;
    {
        const bool branch_taken_0x19bfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bfcc) {
            ctx->pc = 0x19C0F0u;
            goto label_19c0f0;
        }
    }
    ctx->pc = 0x19BFD4u;
label_19bfd4:
    // 0x19bfd4: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19bfd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19bfd8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19bfd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bfdc: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x19bfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x19bfe0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19bfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19bfe4: 0x10440042  beq         $v0, $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x19BFE4u;
    {
        const bool branch_taken_0x19bfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x19bfe4) {
            ctx->pc = 0x19C0F0u;
            goto label_19c0f0;
        }
    }
    ctx->pc = 0x19BFECu;
    // 0x19bfec: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19bfecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19bff0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19bff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bff4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19bff8: 0x1043003d  beq         $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x19BFF8u;
    {
        const bool branch_taken_0x19bff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19bff8) {
            ctx->pc = 0x19C0F0u;
            goto label_19c0f0;
        }
    }
    ctx->pc = 0x19C000u;
    // 0x19c000: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c004: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c00c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x19c010: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c010u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c014: 0x8c450058  lw          $a1, 0x58($v0)
    ctx->pc = 0x19c014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x19c018: 0xc056894  jal         func_15A250
    ctx->pc = 0x19C018u;
    SET_GPR_U32(ctx, 31, 0x19C020u);
    ctx->pc = 0x15A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A250u, 0x19C018u, 0x19C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C020u;
label_19c020:
    // 0x19c020: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c024: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19c024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x19c028: 0xa3828a1c  sb          $v0, -0x75E4($gp)
    ctx->pc = 0x19c028u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937116), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c02c: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x19c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x19c030: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x19c030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x19c034: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19c034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c038: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19c038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c03c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19c03cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c040: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c040u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c044: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19c044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c048: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x19C048u;
    SET_GPR_U32(ctx, 31, 0x19C050u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x19C048u, 0x19C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C050u;
label_19c050:
    // 0x19c050: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c050u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c054: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x19C054u;
    SET_GPR_U32(ctx, 31, 0x19C05Cu);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x19C054u, 0x19C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C05Cu;
label_19c05c:
    // 0x19c05c: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c05cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c060: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x19c060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x19c064: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c064u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c068: 0xa3808a18  sb          $zero, -0x75E8($gp)
    ctx->pc = 0x19c068u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 0));
    // 0x19c06c: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c06cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c070: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x19c070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x19c074: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c074u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c078: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19C078u;
    {
        const bool branch_taken_0x19c078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c078) {
            ctx->pc = 0x19C0F0u;
            goto label_19c0f0;
        }
    }
    ctx->pc = 0x19C080u;
label_19c080:
    // 0x19c080: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c084: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c088: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c08c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x19c090: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c090u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c094: 0x8c450058  lw          $a1, 0x58($v0)
    ctx->pc = 0x19c094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x19c098: 0xc056894  jal         func_15A250
    ctx->pc = 0x19C098u;
    SET_GPR_U32(ctx, 31, 0x19C0A0u);
    ctx->pc = 0x15A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A250u, 0x19C098u, 0x19C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0A0u;
label_19c0a0:
    // 0x19c0a0: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c0a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c0a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19c0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x19c0a8: 0xa3828a1c  sb          $v0, -0x75E4($gp)
    ctx->pc = 0x19c0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937116), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c0ac: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x19c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x19c0b0: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x19c0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x19c0b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19c0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c0b8: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x19c0b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c0bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c0bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c0c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19c0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c0c4: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x19C0C4u;
    SET_GPR_U32(ctx, 31, 0x19C0CCu);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x19C0C4u, 0x19C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0CCu;
label_19c0cc:
    // 0x19c0cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c0ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c0d0: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x19C0D0u;
    SET_GPR_U32(ctx, 31, 0x19C0D8u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x19C0D0u, 0x19C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0D8u;
label_19c0d8:
    // 0x19c0d8: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c0d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c0dc: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x19c0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x19c0e0: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c0e4: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c0e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c0e8: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x19c0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x19c0ec: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
label_19c0f0:
    // 0x19c0f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c0f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c0f4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x19c0f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x19c0f8: 0xc04b884  jal         func_12E210
    ctx->pc = 0x19C0F8u;
    SET_GPR_U32(ctx, 31, 0x19C100u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x19C0F8u, 0x19C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C100u;
label_19c100:
    // 0x19c100: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C100u;
    {
        const bool branch_taken_0x19c100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c100) {
            ctx->pc = 0x19C138u;
            goto label_19c138;
        }
    }
    ctx->pc = 0x19C108u;
    // 0x19c108: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c108u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c10c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19c10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c110: 0xc04b884  jal         func_12E210
    ctx->pc = 0x19C110u;
    SET_GPR_U32(ctx, 31, 0x19C118u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x19C110u, 0x19C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C118u;
label_19c118:
    // 0x19c118: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C118u;
    {
        const bool branch_taken_0x19c118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c118) {
            ctx->pc = 0x19C138u;
            goto label_19c138;
        }
    }
    ctx->pc = 0x19C120u;
    // 0x19c120: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c120u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c124: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x19c124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x19c128: 0xc04b884  jal         func_12E210
    ctx->pc = 0x19C128u;
    SET_GPR_U32(ctx, 31, 0x19C130u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x19C128u, 0x19C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C130u;
label_19c130:
    // 0x19c130: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x19C130u;
    {
        const bool branch_taken_0x19c130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c130) {
            ctx->pc = 0x19C318u;
            goto label_19c318;
        }
    }
    ctx->pc = 0x19C138u;
label_19c138:
    // 0x19c138: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19c138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c13c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19C13Cu;
    SET_GPR_U32(ctx, 31, 0x19C144u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19C13Cu, 0x19C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C144u;
label_19c144:
    // 0x19c144: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c144u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c148: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x19c148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c14c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x19c14cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x19c150: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c154: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19C154u;
    {
        const bool branch_taken_0x19c154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c154) {
            ctx->pc = 0x19C168u;
            goto label_19c168;
        }
    }
    ctx->pc = 0x19C15Cu;
    // 0x19c15c: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x19c15cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19c160: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19C160u;
    {
        const bool branch_taken_0x19c160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c160) {
            ctx->pc = 0x19C1C0u;
            goto label_19c1c0;
        }
    }
    ctx->pc = 0x19C168u;
label_19c168:
    // 0x19c168: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c168u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c16c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x19c16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c170: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19c170u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19c174: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x19c174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19c178: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19C178u;
    {
        const bool branch_taken_0x19c178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c178) {
            ctx->pc = 0x19C1C0u;
            goto label_19c1c0;
        }
    }
    ctx->pc = 0x19C180u;
label_19c180:
    // 0x19c180: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19c180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19c184: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x19c184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19c188: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19c188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19c18c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19c18cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19c190: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19c190u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c194: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19c194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c198: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19c198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c19c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19C19Cu;
    {
        const bool branch_taken_0x19c19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c19c) {
            ctx->pc = 0x19C1B8u;
            goto label_19c1b8;
        }
    }
    ctx->pc = 0x19C1A4u;
    // 0x19c1a4: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x19c1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x19c1a8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19c1a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19c1ac: 0xa3828a18  sb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c1acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c1b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19C1B0u;
    {
        const bool branch_taken_0x19c1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c1b0) {
            ctx->pc = 0x19C1C8u;
            goto label_19c1c8;
        }
    }
    ctx->pc = 0x19C1B8u;
label_19c1b8:
    // 0x19c1b8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x19c1b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x19c1bc: 0x0  nop
    ctx->pc = 0x19c1bcu;
    // NOP
label_19c1c0:
    // 0x19c1c0: 0x601ffef  bgez        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x19C1C0u;
    {
        const bool branch_taken_0x19c1c0 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x19c1c0) {
            ctx->pc = 0x19C180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c180;
        }
    }
    ctx->pc = 0x19C1C8u;
label_19c1c8:
    // 0x19c1c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c1cc: 0x16020036  bne         $s0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x19C1CCu;
    {
        const bool branch_taken_0x19c1cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c1cc) {
            ctx->pc = 0x19C2A8u;
            goto label_19c2a8;
        }
    }
    ctx->pc = 0x19C1D4u;
    // 0x19c1d4: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c1d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c1d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c1dc: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x19c1dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19c1e0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19c1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c1e4: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x19C1E4u;
    {
        const bool branch_taken_0x19c1e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c1e4) {
            ctx->pc = 0x19C274u;
            goto label_19c274;
        }
    }
    ctx->pc = 0x19C1ECu;
    // 0x19c1ec: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19c1ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c1f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19c1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c1f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c1f8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x19C1F8u;
    {
        const bool branch_taken_0x19c1f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c1f8) {
            ctx->pc = 0x19C274u;
            goto label_19c274;
        }
    }
    ctx->pc = 0x19C200u;
    // 0x19c200: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c204: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c208: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c20c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x19c210: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c210u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c214: 0x8c450058  lw          $a1, 0x58($v0)
    ctx->pc = 0x19c214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x19c218: 0xc056894  jal         func_15A250
    ctx->pc = 0x19C218u;
    SET_GPR_U32(ctx, 31, 0x19C220u);
    ctx->pc = 0x15A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A250u, 0x19C218u, 0x19C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C220u;
label_19c220:
    // 0x19c220: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c224: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19c224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x19c228: 0xa3828a1c  sb          $v0, -0x75E4($gp)
    ctx->pc = 0x19c228u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937116), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c22c: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19c22cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c230: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19c230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c234: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x19c234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x19c238: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x19c238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x19c23c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19c23cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c240: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c240u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c244: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19c244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c248: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x19C248u;
    SET_GPR_U32(ctx, 31, 0x19C250u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x19C248u, 0x19C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C250u;
label_19c250:
    // 0x19c250: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c250u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c254: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x19C254u;
    SET_GPR_U32(ctx, 31, 0x19C25Cu);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x19C254u, 0x19C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C25Cu;
label_19c25c:
    // 0x19c25c: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c25cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c260: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x19c260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x19c264: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c264u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c268: 0xa3808a18  sb          $zero, -0x75E8($gp)
    ctx->pc = 0x19c268u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 0));
    // 0x19c26c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x19C26Cu;
    {
        const bool branch_taken_0x19c26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c26c) {
            ctx->pc = 0x19C318u;
            goto label_19c318;
        }
    }
    ctx->pc = 0x19C274u;
label_19c274:
    // 0x19c274: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c274u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c278: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x19C278u;
    SET_GPR_U32(ctx, 31, 0x19C280u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x19C278u, 0x19C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C280u;
label_19c280:
    // 0x19c280: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c284: 0xa3828a18  sb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c284u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c288: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c28c: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x19c28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x19c290: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c290u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c294: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c298: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19c298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19c29c: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c29cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c2a0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19C2A0u;
    {
        const bool branch_taken_0x19c2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c2a0) {
            ctx->pc = 0x19C318u;
            goto label_19c318;
        }
    }
    ctx->pc = 0x19C2A8u;
label_19c2a8:
    // 0x19c2a8: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c2a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c2ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c2b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c2b4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x19c2b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c2b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c2bc: 0x8c450058  lw          $a1, 0x58($v0)
    ctx->pc = 0x19c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x19c2c0: 0xc056894  jal         func_15A250
    ctx->pc = 0x19C2C0u;
    SET_GPR_U32(ctx, 31, 0x19C2C8u);
    ctx->pc = 0x15A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A250u, 0x19C2C0u, 0x19C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2C8u;
label_19c2c8:
    // 0x19c2c8: 0x93828a1c  lbu         $v0, -0x75E4($gp)
    ctx->pc = 0x19c2c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937116)));
    // 0x19c2cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19c2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x19c2d0: 0xa3828a1c  sb          $v0, -0x75E4($gp)
    ctx->pc = 0x19c2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937116), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c2d4: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x19c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x19c2d8: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x19c2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x19c2dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19c2dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c2e0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x19c2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c2e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c2e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c2e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19c2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c2ec: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x19C2ECu;
    SET_GPR_U32(ctx, 31, 0x19C2F4u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x19C2ECu, 0x19C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2F4u;
label_19c2f4:
    // 0x19c2f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c2f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c2f8: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x19C2F8u;
    SET_GPR_U32(ctx, 31, 0x19C300u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x19C2F8u, 0x19C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C300u;
label_19c300:
    // 0x19c300: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c304: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x19c304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x19c308: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c308u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c30c: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c310: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x19c310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x19c314: 0xa3828a20  sb          $v0, -0x75E0($gp)
    ctx->pc = 0x19c314u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 2));
label_19c318:
    // 0x19c318: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c318u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c31c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x19c31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19c320: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x19C320u;
    SET_GPR_U32(ctx, 31, 0x19C328u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x19C320u, 0x19C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C328u;
label_19c328:
    // 0x19c328: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x19C328u;
    {
        const bool branch_taken_0x19c328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c328) {
            ctx->pc = 0x19C53Cu;
            goto label_19c53c;
        }
    }
    ctx->pc = 0x19C330u;
    // 0x19c330: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c334: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19C334u;
    SET_GPR_U32(ctx, 31, 0x19C33Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19C334u, 0x19C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C33Cu;
label_19c33c:
    // 0x19c33c: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c33cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c340: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x19c340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c344: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x19c344u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x19c348: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c34c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C34Cu;
    {
        const bool branch_taken_0x19c34c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c34c) {
            ctx->pc = 0x19C364u;
            goto label_19c364;
        }
    }
    ctx->pc = 0x19C354u;
    // 0x19c354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c358: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x19c358u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c35c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x19C35Cu;
    {
        const bool branch_taken_0x19c35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c35c) {
            ctx->pc = 0x19C518u;
            goto label_19c518;
        }
    }
    ctx->pc = 0x19C364u;
label_19c364:
    // 0x19c364: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c368: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c36c: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x19c36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19c370: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19c370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c374: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C374u;
    {
        const bool branch_taken_0x19c374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c374) {
            ctx->pc = 0x19C38Cu;
            goto label_19c38c;
        }
    }
    ctx->pc = 0x19C37Cu;
    // 0x19c37c: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19c37cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c380: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19c380u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c384: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19C384u;
    {
        const bool branch_taken_0x19c384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c384) {
            ctx->pc = 0x19C3ACu;
            goto label_19c3ac;
        }
    }
    ctx->pc = 0x19C38Cu;
label_19c38c:
    // 0x19c38c: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c38cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c390: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x19c390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c394: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x19c394u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x19c398: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19c398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19c39c: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x19c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19c3a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c3a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19c3a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19c3a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19c3a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19c3ac:
    // 0x19c3ac: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x19c3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c3b0: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x19c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x19c3b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x19c3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c3b8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x19c3b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c3bc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19c3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c3c0: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x19c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x19c3c4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x19C3C4u;
    {
        const bool branch_taken_0x19c3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c3c4) {
            ctx->pc = 0x19C44Cu;
            goto label_19c44c;
        }
    }
    ctx->pc = 0x19C3CCu;
    // 0x19c3cc: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x19c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x19c3d0: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x19C3D0u;
    {
        const bool branch_taken_0x19c3d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c3d0) {
            ctx->pc = 0x19C42Cu;
            goto label_19c42c;
        }
    }
    ctx->pc = 0x19C3D8u;
    // 0x19c3d8: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x19c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x19c3dc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19C3DCu;
    {
        const bool branch_taken_0x19c3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c3dc) {
            ctx->pc = 0x19C42Cu;
            goto label_19c42c;
        }
    }
    ctx->pc = 0x19C3E4u;
    // 0x19c3e4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x19c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x19c3e8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19C3E8u;
    {
        const bool branch_taken_0x19c3e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c3e8) {
            ctx->pc = 0x19C42Cu;
            goto label_19c42c;
        }
    }
    ctx->pc = 0x19C3F0u;
    // 0x19c3f0: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x19c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x19c3f4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C3F4u;
    {
        const bool branch_taken_0x19c3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c3f4) {
            ctx->pc = 0x19C42Cu;
            goto label_19c42c;
        }
    }
    ctx->pc = 0x19C3FCu;
    // 0x19c3fc: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x19c3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x19c400: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19C400u;
    {
        const bool branch_taken_0x19c400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c400) {
            ctx->pc = 0x19C42Cu;
            goto label_19c42c;
        }
    }
    ctx->pc = 0x19C408u;
    // 0x19c408: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x19c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x19c40c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C40Cu;
    {
        const bool branch_taken_0x19c40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c40c) {
            ctx->pc = 0x19C41Cu;
            goto label_19c41c;
        }
    }
    ctx->pc = 0x19C414u;
    // 0x19c414: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x19C414u;
    {
        const bool branch_taken_0x19c414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c414) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C41Cu;
label_19c41c:
    // 0x19c41c: 0x9382894c  lbu         $v0, -0x76B4($gp)
    ctx->pc = 0x19c41cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936908)));
    // 0x19c420: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x19c420u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c424: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x19C424u;
    {
        const bool branch_taken_0x19c424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c424) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C42Cu;
label_19c42c:
    // 0x19c42c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19c42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c430: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19c430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19c434: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x19c434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x19c438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c43c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19c43cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19c440: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x19c440u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c444: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x19C444u;
    {
        const bool branch_taken_0x19c444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c444) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C44Cu;
label_19c44c:
    // 0x19c44c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19c44cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19c450: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x19c450u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x19c454: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x19c454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19c458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c45c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19C45Cu;
    {
        const bool branch_taken_0x19c45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c45c) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C464u;
    // 0x19c464: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19c464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19c468: 0x90229ffb  lbu         $v0, -0x6005($at)
    ctx->pc = 0x19c468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFBu));
    // 0x19c46c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19c46cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c470: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19c474: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19C474u;
    {
        const bool branch_taken_0x19c474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c474) {
            ctx->pc = 0x19C4E0u;
            goto label_19c4e0;
        }
    }
    ctx->pc = 0x19C47Cu;
    // 0x19c47c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x19c47cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19c480: 0x12320012  beq         $s1, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x19C480u;
    {
        const bool branch_taken_0x19c480 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x19c480) {
            ctx->pc = 0x19C4CCu;
            goto label_19c4cc;
        }
    }
    ctx->pc = 0x19C488u;
    // 0x19c488: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19c488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c48c: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19C48Cu;
    {
        const bool branch_taken_0x19c48c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c48c) {
            ctx->pc = 0x19C4B8u;
            goto label_19c4b8;
        }
    }
    ctx->pc = 0x19C494u;
    // 0x19c494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c498: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C498u;
    {
        const bool branch_taken_0x19c498 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c498) {
            ctx->pc = 0x19C4A8u;
            goto label_19c4a8;
        }
    }
    ctx->pc = 0x19C4A0u;
    // 0x19c4a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19C4A0u;
    {
        const bool branch_taken_0x19c4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c4a0) {
            ctx->pc = 0x19C4F4u;
            goto label_19c4f4;
        }
    }
    ctx->pc = 0x19C4A8u;
label_19c4a8:
    // 0x19c4a8: 0x24020071  addiu       $v0, $zero, 0x71
    ctx->pc = 0x19c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x19c4ac: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x19c4acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c4b0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19C4B0u;
    {
        const bool branch_taken_0x19c4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c4b0) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C4B8u;
label_19c4b8:
    // 0x19c4b8: 0x24020072  addiu       $v0, $zero, 0x72
    ctx->pc = 0x19c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x19c4bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x19c4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c4c0: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x19c4c0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19c4c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19C4C4u;
    {
        const bool branch_taken_0x19c4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c4c4) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C4CCu;
label_19c4cc:
    // 0x19c4cc: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x19c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x19c4d0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x19c4d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c4d4: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x19c4d4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x19c4d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19C4D8u;
    {
        const bool branch_taken_0x19c4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c4d8) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C4E0u;
label_19c4e0:
    // 0x19c4e0: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x19c4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x19c4e4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x19c4e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c4e8: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x19c4e8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x19c4ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19C4ECu;
    {
        const bool branch_taken_0x19c4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c4ec) {
            ctx->pc = 0x19C500u;
            goto label_19c500;
        }
    }
    ctx->pc = 0x19C4F4u;
label_19c4f4:
    // 0x19c4f4: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x19c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19c4f8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x19c4f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19c4fc: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x19c4fcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19c500:
    // 0x19c500: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x19c500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x19c504: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19c504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19c508: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x19c508u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x19c50c: 0xc055154  jal         func_154550
    ctx->pc = 0x19C50Cu;
    SET_GPR_U32(ctx, 31, 0x19C514u);
    ctx->pc = 0x154550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154550u, 0x19C50Cu, 0x19C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C514u;
label_19c514:
    // 0x19c514: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19c514u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19c518:
    // 0x19c518: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c518u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c51c: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x19c51cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x19c520: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x19c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19c524: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19c524u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19c528: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x19c528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19c52c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x19C52Cu;
    SET_GPR_U32(ctx, 31, 0x19C534u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x19C52Cu, 0x19C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C534u;
label_19c534:
    // 0x19c534: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x19C534u;
    {
        const bool branch_taken_0x19c534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c534) {
            ctx->pc = 0x19C6B4u;
            goto label_19c6b4;
        }
    }
    ctx->pc = 0x19C53Cu;
label_19c53c:
    // 0x19c53c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c53cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c540: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x19c540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19c544: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x19C544u;
    SET_GPR_U32(ctx, 31, 0x19C54Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x19C544u, 0x19C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C54Cu;
label_19c54c:
    // 0x19c54c: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x19C54Cu;
    {
        const bool branch_taken_0x19c54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c54c) {
            ctx->pc = 0x19C688u;
            goto label_19c688;
        }
    }
    ctx->pc = 0x19C554u;
    // 0x19c554: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c554u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c558: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19C558u;
    SET_GPR_U32(ctx, 31, 0x19C560u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19C558u, 0x19C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C560u;
label_19c560:
    // 0x19c560: 0x93838a20  lbu         $v1, -0x75E0($gp)
    ctx->pc = 0x19c560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c564: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x19c564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19c568: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x19c568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19c56c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c570: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19C570u;
    {
        const bool branch_taken_0x19c570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c570) {
            ctx->pc = 0x19C5E0u;
            goto label_19c5e0;
        }
    }
    ctx->pc = 0x19C578u;
    // 0x19c578: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19c578u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c57c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19C57Cu;
    {
        const bool branch_taken_0x19c57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c57c) {
            ctx->pc = 0x19C5D0u;
            goto label_19c5d0;
        }
    }
    ctx->pc = 0x19C584u;
label_19c584:
    // 0x19c584: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19c584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19c588: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x19c588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19c58c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19c590: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19c590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19c594: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19c594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c598: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x19c598u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19c59c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19c59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19c5a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19c5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c5a4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C5A4u;
    {
        const bool branch_taken_0x19c5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c5a4) {
            ctx->pc = 0x19C5C8u;
            goto label_19c5c8;
        }
    }
    ctx->pc = 0x19C5ACu;
    // 0x19c5ac: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x19c5acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c5b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x19c5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x19c5b4: 0x2462a230  addiu       $v0, $v1, -0x5DD0
    ctx->pc = 0x19c5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x19c5b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19c5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19c5bc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19c5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c5c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19C5C0u;
    {
        const bool branch_taken_0x19c5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c5c0) {
            ctx->pc = 0x19C5E0u;
            goto label_19c5e0;
        }
    }
    ctx->pc = 0x19C5C8u;
label_19c5c8:
    // 0x19c5c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19c5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19c5cc: 0x0  nop
    ctx->pc = 0x19c5ccu;
    // NOP
label_19c5d0:
    // 0x19c5d0: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x19c5d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x19c5d4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19C5D4u;
    {
        const bool branch_taken_0x19c5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c5d4) {
            ctx->pc = 0x19C584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c584;
        }
    }
    ctx->pc = 0x19C5DCu;
    // 0x19c5dc: 0x0  nop
    ctx->pc = 0x19c5dcu;
    // NOP
label_19c5e0:
    // 0x19c5e0: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c5e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c5e4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x19c5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c5e8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x19c5e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x19c5ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c5f0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C5F0u;
    {
        const bool branch_taken_0x19c5f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19c5f0) {
            ctx->pc = 0x19C608u;
            goto label_19c608;
        }
    }
    ctx->pc = 0x19C5F8u;
    // 0x19c5f8: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x19c5f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c5fc: 0xa3908954  sb          $s0, -0x76AC($gp)
    ctx->pc = 0x19c5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 16));
    // 0x19c600: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19C600u;
    {
        const bool branch_taken_0x19c600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c600) {
            ctx->pc = 0x19C678u;
            goto label_19c678;
        }
    }
    ctx->pc = 0x19C608u;
label_19c608:
    // 0x19c608: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c608u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c60c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x19c60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c610: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x19c610u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x19c614: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c618: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19C618u;
    {
        const bool branch_taken_0x19c618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c618) {
            ctx->pc = 0x19C678u;
            goto label_19c678;
        }
    }
    ctx->pc = 0x19C620u;
    // 0x19c620: 0x93828a20  lbu         $v0, -0x75E0($gp)
    ctx->pc = 0x19c620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c624: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19c624u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c628: 0x32230010  andi        $v1, $s1, 0x10
    ctx->pc = 0x19c628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x19c62c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c630: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19C630u;
    {
        const bool branch_taken_0x19c630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c630) {
            ctx->pc = 0x19C678u;
            goto label_19c678;
        }
    }
    ctx->pc = 0x19C638u;
    // 0x19c638: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c638u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c63c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x19c63cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c640: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x19c640u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x19c644: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19c644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19c648: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x19c648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19c64c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19c650: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x19c650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19c654: 0xa3828954  sb          $v0, -0x76AC($gp)
    ctx->pc = 0x19c654u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 2));
    // 0x19c658: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x19c658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c65c: 0x83828a18  lb          $v0, -0x75E8($gp)
    ctx->pc = 0x19c65cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937112)));
    // 0x19c660: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x19c660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x19c664: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x19c664u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x19c668: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x19c668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x19c66c: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x19c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x19c670: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19c670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19c674: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19c674u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_19c678:
    // 0x19c678: 0xc067244  jal         func_19C910
    ctx->pc = 0x19C678u;
    SET_GPR_U32(ctx, 31, 0x19C680u);
    ctx->pc = 0x19C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C910u, 0x19C678u, 0x19C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C680u;
label_19c680:
    // 0x19c680: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19C680u;
    {
        const bool branch_taken_0x19c680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c680) {
            ctx->pc = 0x19C6B4u;
            goto label_19c6b4;
        }
    }
    ctx->pc = 0x19C688u;
label_19c688:
    // 0x19c688: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c688u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c68c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x19c68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19c690: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x19C690u;
    SET_GPR_U32(ctx, 31, 0x19C698u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x19C690u, 0x19C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C698u;
label_19c698:
    // 0x19c698: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19C698u;
    {
        const bool branch_taken_0x19c698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c698) {
            ctx->pc = 0x19C6B4u;
            goto label_19c6b4;
        }
    }
    ctx->pc = 0x19C6A0u;
    // 0x19c6a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19c6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c6a4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19C6A4u;
    SET_GPR_U32(ctx, 31, 0x19C6ACu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19C6A4u, 0x19C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6ACu;
label_19c6ac:
    // 0x19c6ac: 0xc067244  jal         func_19C910
    ctx->pc = 0x19C6ACu;
    SET_GPR_U32(ctx, 31, 0x19C6B4u);
    ctx->pc = 0x19C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C910u, 0x19C6ACu, 0x19C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6B4u;
label_19c6b4:
    // 0x19c6b4: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x19c6b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c6b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19c6b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c6bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19c6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c6c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c6c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c6c8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x19c6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19c6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x19C6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C6D4u;
    // 0x19c6d4: 0x0  nop
    ctx->pc = 0x19c6d4u;
    // NOP
    // 0x19c6d8: 0x0  nop
    ctx->pc = 0x19c6d8u;
    // NOP
    // 0x19c6dc: 0x0  nop
    ctx->pc = 0x19c6dcu;
    // NOP
    ctx->pc = 0x19c6e0u;
}
