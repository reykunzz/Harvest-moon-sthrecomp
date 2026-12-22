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

// Function: sub_00161A80
// Address: 0x161a80 - 0x162420
void sub_00161A80_0x161a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161A80_0x161a80");
#endif

    switch (ctx->pc) {
        case 0x161b30u: goto label_161b30;
        case 0x161b94u: goto label_161b94;
        case 0x161bacu: goto label_161bac;
        case 0x161bf0u: goto label_161bf0;
        case 0x161c44u: goto label_161c44;
        case 0x161c4cu: goto label_161c4c;
        case 0x161cc4u: goto label_161cc4;
        case 0x161cccu: goto label_161ccc;
        case 0x161cd4u: goto label_161cd4;
        case 0x161cdcu: goto label_161cdc;
        case 0x161ce4u: goto label_161ce4;
        case 0x161d1cu: goto label_161d1c;
        case 0x161d28u: goto label_161d28;
        case 0x161d34u: goto label_161d34;
        case 0x161d40u: goto label_161d40;
        case 0x161d4cu: goto label_161d4c;
        case 0x161d58u: goto label_161d58;
        case 0x161d64u: goto label_161d64;
        case 0x161d70u: goto label_161d70;
        case 0x161d7cu: goto label_161d7c;
        case 0x161d88u: goto label_161d88;
        case 0x161db8u: goto label_161db8;
        case 0x161dc4u: goto label_161dc4;
        case 0x161dd0u: goto label_161dd0;
        case 0x161dd8u: goto label_161dd8;
        case 0x161de0u: goto label_161de0;
        case 0x161de8u: goto label_161de8;
        case 0x161e24u: goto label_161e24;
        case 0x161e3cu: goto label_161e3c;
        case 0x161ea0u: goto label_161ea0;
        case 0x161eb8u: goto label_161eb8;
        case 0x161f08u: goto label_161f08;
        case 0x161f1cu: goto label_161f1c;
        case 0x161f30u: goto label_161f30;
        case 0x161f44u: goto label_161f44;
        case 0x161f58u: goto label_161f58;
        case 0x161f70u: goto label_161f70;
        case 0x161ff8u: goto label_161ff8;
        case 0x16200cu: goto label_16200c;
        case 0x162020u: goto label_162020;
        case 0x162034u: goto label_162034;
        case 0x162048u: goto label_162048;
        case 0x162060u: goto label_162060;
        case 0x162078u: goto label_162078;
        case 0x162100u: goto label_162100;
        case 0x162114u: goto label_162114;
        case 0x162128u: goto label_162128;
        case 0x16213cu: goto label_16213c;
        case 0x162150u: goto label_162150;
        case 0x162168u: goto label_162168;
        case 0x1621f0u: goto label_1621f0;
        case 0x162204u: goto label_162204;
        case 0x162218u: goto label_162218;
        case 0x16222cu: goto label_16222c;
        case 0x162240u: goto label_162240;
        case 0x162258u: goto label_162258;
        case 0x1622e0u: goto label_1622e0;
        case 0x1622f4u: goto label_1622f4;
        case 0x162308u: goto label_162308;
        case 0x16231cu: goto label_16231c;
        case 0x162330u: goto label_162330;
        case 0x162348u: goto label_162348;
        case 0x1623d0u: goto label_1623d0;
        case 0x1623e8u: goto label_1623e8;
        case 0x1623f4u: goto label_1623f4;
        case 0x1623fcu: goto label_1623fc;
        case 0x162404u: goto label_162404;
        default: break;
    }

    ctx->pc = 0x161a80u;

    // 0x161a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161a84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x161a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x161a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x161a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x161a8c: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x161a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161a90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161a94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x161a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x161a98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x161a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161a9c: 0x14430257  bne         $v0, $v1, . + 4 + (0x257 << 2)
    ctx->pc = 0x161A9Cu;
    {
        const bool branch_taken_0x161a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x161a9c) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x161AA4u;
    // 0x161aa4: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x161aa4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x161aa8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x161aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x161aac: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x161aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x161ab0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161ab4: 0x10620251  beq         $v1, $v0, . + 4 + (0x251 << 2)
    ctx->pc = 0x161AB4u;
    {
        const bool branch_taken_0x161ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x161ab4) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x161ABCu;
    // 0x161abc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161ac0: 0xc421a2f0  lwc1        $f1, -0x5D10($at)
    ctx->pc = 0x161ac0u;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x161ac4: 0x3c044019  lui         $a0, 0x4019
    ctx->pc = 0x161ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16409 << 16));
    // 0x161ac8: 0x3482999a  ori         $v0, $a0, 0x999A
    ctx->pc = 0x161ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x161acc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161accu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161ad0: 0x0  nop
    ctx->pc = 0x161ad0u;
    // NOP
    // 0x161ad4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x161ad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x161ad8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161adc: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x161adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x161ae0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161ae4: 0xc421a2f0  lwc1        $f1, -0x5D10($at)
    ctx->pc = 0x161ae4u;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x161ae8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x161ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x161aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161af0: 0x0  nop
    ctx->pc = 0x161af0u;
    // NOP
    // 0x161af4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x161af4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x161af8: 0x0  nop
    ctx->pc = 0x161af8u;
    // NOP
    // 0x161afc: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x161AFCu;
    {
        const bool branch_taken_0x161afc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x161afc) {
            ctx->pc = 0x161B30u;
            goto label_161b30;
        }
    }
    ctx->pc = 0x161B04u;
    // 0x161b04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x161b04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161b08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b0c: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x161b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x161b10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b14: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x161b14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x161b18: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x161b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x161b1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b20: 0xa022a2f4  sb          $v0, -0x5D0C($at)
    ctx->pc = 0x161b20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x161b24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x161b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161b28: 0xc06e050  jal         func_1B8140
    ctx->pc = 0x161B28u;
    SET_GPR_U32(ctx, 31, 0x161B30u);
    ctx->pc = 0x1B8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8140u, 0x161B28u, 0x161B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B30u;
label_161b30:
    // 0x161b30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b34: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x161b34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x161b38: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x161b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x161b3c: 0x2844003c  slti        $a0, $v0, 0x3C
    ctx->pc = 0x161b3cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x161b40: 0x1480002b  bnez        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x161B40u;
    {
        const bool branch_taken_0x161b40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x161b40) {
            ctx->pc = 0x161BF0u;
            goto label_161bf0;
        }
    }
    ctx->pc = 0x161B48u;
    // 0x161b48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b4c: 0xa020a2f4  sb          $zero, -0x5D0C($at)
    ctx->pc = 0x161b4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x161b50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b54: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161b58: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x161b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161b5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b60: 0xa025a2f5  sb          $a1, -0x5D0B($at)
    ctx->pc = 0x161b60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x161b64: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x161b64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161b68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161b6c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x161b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x161b70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x161b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161b74: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x161B74u;
    {
        const bool branch_taken_0x161b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161b74) {
            ctx->pc = 0x161BACu;
            goto label_161bac;
        }
    }
    ctx->pc = 0x161B7Cu;
    // 0x161b7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161b80: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161b84: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x161b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161b88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x161b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161b8c: 0xc05868c  jal         func_161A30
    ctx->pc = 0x161B8Cu;
    SET_GPR_U32(ctx, 31, 0x161B94u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x161B8Cu, 0x161B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B94u;
label_161b94:
    // 0x161b94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161b98: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x161b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x161b9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161B9Cu;
    {
        const bool branch_taken_0x161b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161b9c) {
            ctx->pc = 0x161BACu;
            goto label_161bac;
        }
    }
    ctx->pc = 0x161BA4u;
    // 0x161ba4: 0xc054234  jal         func_1508D0
    ctx->pc = 0x161BA4u;
    SET_GPR_U32(ctx, 31, 0x161BACu);
    ctx->pc = 0x1508D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1508D0u, 0x161BA4u, 0x161BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BACu;
label_161bac:
    // 0x161bac: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x161bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161bb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161bb4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x161bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x161bb8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x161bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x161bbc: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x161BBCu;
    {
        const bool branch_taken_0x161bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x161bbc) {
            ctx->pc = 0x161BF0u;
            goto label_161bf0;
        }
    }
    ctx->pc = 0x161BC4u;
    // 0x161bc4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161bc8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161bcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161bd0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x161bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x161bd4: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161BD4u;
    {
        const bool branch_taken_0x161bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x161bd4) {
            ctx->pc = 0x161BF0u;
            goto label_161bf0;
        }
    }
    ctx->pc = 0x161BDCu;
    // 0x161bdc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x161bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x161be0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x161be0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x161be4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x161be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x161be8: 0xc054118  jal         func_150460
    ctx->pc = 0x161BE8u;
    SET_GPR_U32(ctx, 31, 0x161BF0u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x161BE8u, 0x161BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BF0u;
label_161bf0:
    // 0x161bf0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161bf4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161bf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161bfc: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x161bfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x161c00: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x161C00u;
    {
        const bool branch_taken_0x161c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161c00) {
            ctx->pc = 0x161C4Cu;
            goto label_161c4c;
        }
    }
    ctx->pc = 0x161C08u;
    // 0x161c08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c0c: 0xa020a2f5  sb          $zero, -0x5D0B($at)
    ctx->pc = 0x161c0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x161c10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c14: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x161c14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x161c18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x161c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161c1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c20: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x161c20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x161c24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c28: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x161c28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x161c2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c30: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x161c30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x161c34: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x161c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x161c38: 0x2446a2f8  addiu       $a2, $v0, -0x5D08
    ctx->pc = 0x161c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943480));
    // 0x161c3c: 0xc059030  jal         func_1640C0
    ctx->pc = 0x161C3Cu;
    SET_GPR_U32(ctx, 31, 0x161C44u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x161C3Cu, 0x161C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C44u;
label_161c44:
    // 0x161c44: 0xc059e98  jal         func_167A60
    ctx->pc = 0x161C44u;
    SET_GPR_U32(ctx, 31, 0x161C4Cu);
    ctx->pc = 0x167A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A60u, 0x161C44u, 0x161C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C4Cu;
label_161c4c:
    // 0x161c4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c50: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x161c50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x161c54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161c58: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x161c58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x161c5c: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x161C5Cu;
    {
        const bool branch_taken_0x161c5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x161c5c) {
            ctx->pc = 0x161C84u;
            goto label_161c84;
        }
    }
    ctx->pc = 0x161C64u;
    // 0x161c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161c68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c6c: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x161c6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x161c70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c74: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x161c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x161c78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x161c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161c7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c80: 0xa022a2f7  sb          $v0, -0x5D09($at)
    ctx->pc = 0x161c80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
label_161c84:
    // 0x161c84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161c88: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x161c88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x161c8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161c90: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x161c90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x161c94: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x161C94u;
    {
        const bool branch_taken_0x161c94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x161c94) {
            ctx->pc = 0x161CA4u;
            goto label_161ca4;
        }
    }
    ctx->pc = 0x161C9Cu;
    // 0x161c9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161ca0: 0xa020a2f7  sb          $zero, -0x5D09($at)
    ctx->pc = 0x161ca0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
label_161ca4:
    // 0x161ca4: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x161ca4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161ca8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161cac: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x161cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x161cb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x161cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161cb4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x161CB4u;
    {
        const bool branch_taken_0x161cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161cb4) {
            ctx->pc = 0x161CD4u;
            goto label_161cd4;
        }
    }
    ctx->pc = 0x161CBCu;
    // 0x161cbc: 0xc058f88  jal         func_163E20
    ctx->pc = 0x161CBCu;
    SET_GPR_U32(ctx, 31, 0x161CC4u);
    ctx->pc = 0x163E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E20u, 0x161CBCu, 0x161CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CC4u;
label_161cc4:
    // 0x161cc4: 0xc058ff0  jal         func_163FC0
    ctx->pc = 0x161CC4u;
    SET_GPR_U32(ctx, 31, 0x161CCCu);
    ctx->pc = 0x163FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163FC0u, 0x161CC4u, 0x161CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CCCu;
label_161ccc:
    // 0x161ccc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x161CCCu;
    {
        const bool branch_taken_0x161ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161ccc) {
            ctx->pc = 0x161CE4u;
            goto label_161ce4;
        }
    }
    ctx->pc = 0x161CD4u;
label_161cd4:
    // 0x161cd4: 0xc059000  jal         func_164000
    ctx->pc = 0x161CD4u;
    SET_GPR_U32(ctx, 31, 0x161CDCu);
    ctx->pc = 0x164000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164000u, 0x161CD4u, 0x161CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CDCu;
label_161cdc:
    // 0x161cdc: 0xc059024  jal         func_164090
    ctx->pc = 0x161CDCu;
    SET_GPR_U32(ctx, 31, 0x161CE4u);
    ctx->pc = 0x164090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164090u, 0x161CDCu, 0x161CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CE4u;
label_161ce4:
    // 0x161ce4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161ce8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161ce8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161cec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161cf0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x161cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x161cf4: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x161CF4u;
    {
        const bool branch_taken_0x161cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161cf4) {
            ctx->pc = 0x161DD8u;
            goto label_161dd8;
        }
    }
    ctx->pc = 0x161CFCu;
    // 0x161cfc: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x161cfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x161d00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x161d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x161d04: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x161d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x161d08: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x161D08u;
    {
        const bool branch_taken_0x161d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161d08) {
            ctx->pc = 0x161D70u;
            goto label_161d70;
        }
    }
    ctx->pc = 0x161D10u;
    // 0x161d10: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x161d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x161d14: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D14u;
    SET_GPR_U32(ctx, 31, 0x161D1Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D14u, 0x161D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D1Cu;
label_161d1c:
    // 0x161d1c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x161d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x161d20: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D20u;
    SET_GPR_U32(ctx, 31, 0x161D28u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D20u, 0x161D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D28u;
label_161d28:
    // 0x161d28: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x161d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x161d2c: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D2Cu;
    SET_GPR_U32(ctx, 31, 0x161D34u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D2Cu, 0x161D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D34u;
label_161d34:
    // 0x161d34: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x161d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x161d38: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D38u;
    SET_GPR_U32(ctx, 31, 0x161D40u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D38u, 0x161D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D40u;
label_161d40:
    // 0x161d40: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x161d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x161d44: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D44u;
    SET_GPR_U32(ctx, 31, 0x161D4Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D44u, 0x161D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D4Cu;
label_161d4c:
    // 0x161d4c: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x161d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x161d50: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D50u;
    SET_GPR_U32(ctx, 31, 0x161D58u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D50u, 0x161D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D58u;
label_161d58:
    // 0x161d58: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x161d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x161d5c: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D5Cu;
    SET_GPR_U32(ctx, 31, 0x161D64u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D5Cu, 0x161D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D64u;
label_161d64:
    // 0x161d64: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x161d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x161d68: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x161D68u;
    SET_GPR_U32(ctx, 31, 0x161D70u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x161D68u, 0x161D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D70u;
label_161d70:
    // 0x161d70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161d70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161d74: 0xc049994  jal         func_126650
    ctx->pc = 0x161D74u;
    SET_GPR_U32(ctx, 31, 0x161D7Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x161D74u, 0x161D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D7Cu;
label_161d7c:
    // 0x161d7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161d7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161d80: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x161D80u;
    SET_GPR_U32(ctx, 31, 0x161D88u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x161D80u, 0x161D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D88u;
label_161d88:
    // 0x161d88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161d8c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161d8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161d90: 0xa3828990  sb          $v0, -0x7670($gp)
    ctx->pc = 0x161d90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936976), (uint8_t)GPR_U32(ctx, 2));
    // 0x161d94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161d98: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x161d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x161d9c: 0xa3828991  sb          $v0, -0x766F($gp)
    ctx->pc = 0x161d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936977), (uint8_t)GPR_U32(ctx, 2));
    // 0x161da0: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x161da0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x161da4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x161da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x161da8: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x161da8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x161dac: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x161dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x161db0: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x161DB0u;
    SET_GPR_U32(ctx, 31, 0x161DB8u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x161DB0u, 0x161DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DB8u;
label_161db8:
    // 0x161db8: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x161db8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x161dbc: 0xc0584c4  jal         func_161310
    ctx->pc = 0x161DBCu;
    SET_GPR_U32(ctx, 31, 0x161DC4u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x161DBCu, 0x161DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DC4u;
label_161dc4:
    // 0x161dc4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x161dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x161dc8: 0xc059ccc  jal         func_167330
    ctx->pc = 0x161DC8u;
    SET_GPR_U32(ctx, 31, 0x161DD0u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x161DC8u, 0x161DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DD0u;
label_161dd0:
    // 0x161dd0: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x161DD0u;
    SET_GPR_U32(ctx, 31, 0x161DD8u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x161DD0u, 0x161DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DD8u;
label_161dd8:
    // 0x161dd8: 0xc0591a0  jal         func_164680
    ctx->pc = 0x161DD8u;
    SET_GPR_U32(ctx, 31, 0x161DE0u);
    ctx->pc = 0x164680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164680u, 0x161DD8u, 0x161DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DE0u;
label_161de0:
    // 0x161de0: 0xc05c270  jal         func_1709C0
    ctx->pc = 0x161DE0u;
    SET_GPR_U32(ctx, 31, 0x161DE8u);
    ctx->pc = 0x1709C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1709C0u, 0x161DE0u, 0x161DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DE8u;
label_161de8:
    // 0x161de8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x161de8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x161dec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161df0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x161df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x161df4: 0x14620181  bne         $v1, $v0, . + 4 + (0x181 << 2)
    ctx->pc = 0x161DF4u;
    {
        const bool branch_taken_0x161df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161df4) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x161DFCu;
    // 0x161dfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161e00: 0x9022996d  lbu         $v0, -0x6693($at)
    ctx->pc = 0x161e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Du));
    // 0x161e04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161e08: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x161e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x161e0c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x161e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x161e10: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x161E10u;
    {
        const bool branch_taken_0x161e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161e10) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161E18u;
    // 0x161e18: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x161e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x161e1c: 0xc052650  jal         func_149940
    ctx->pc = 0x161E1Cu;
    SET_GPR_U32(ctx, 31, 0x161E24u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161E1Cu, 0x161E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E24u;
label_161e24:
    // 0x161e24: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x161E24u;
    {
        const bool branch_taken_0x161e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161e24) {
            ctx->pc = 0x161E94u;
            goto label_161e94;
        }
    }
    ctx->pc = 0x161E2Cu;
    // 0x161e2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161e2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161e30: 0x2405008a  addiu       $a1, $zero, 0x8A
    ctx->pc = 0x161e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x161e34: 0xc052598  jal         func_149660
    ctx->pc = 0x161E34u;
    SET_GPR_U32(ctx, 31, 0x161E3Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x161E34u, 0x161E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E3Cu;
label_161e3c:
    // 0x161e3c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x161E3Cu;
    {
        const bool branch_taken_0x161e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161e3c) {
            ctx->pc = 0x161E94u;
            goto label_161e94;
        }
    }
    ctx->pc = 0x161E44u;
    // 0x161e44: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x161e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x161e48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161e4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161E4Cu;
    {
        const bool branch_taken_0x161e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161e4c) {
            ctx->pc = 0x161E68u;
            goto label_161e68;
        }
    }
    ctx->pc = 0x161E54u;
    // 0x161e54: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x161e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x161e58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161e5c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x161e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x161e60: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x161E60u;
    {
        const bool branch_taken_0x161e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161e60) {
            ctx->pc = 0x161E94u;
            goto label_161e94;
        }
    }
    ctx->pc = 0x161E68u;
label_161e68:
    // 0x161e68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161e6c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161e70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161e74: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x161e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x161e78: 0x10620152  beq         $v1, $v0, . + 4 + (0x152 << 2)
    ctx->pc = 0x161E78u;
    {
        const bool branch_taken_0x161e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x161e78) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x161E80u;
    // 0x161e80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161e80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161e84: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161e88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161e8c: 0x1040014d  beqz        $v0, . + 4 + (0x14D << 2)
    ctx->pc = 0x161E8Cu;
    {
        const bool branch_taken_0x161e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161e8c) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x161E94u;
label_161e94:
    // 0x161e94: 0x24040087  addiu       $a0, $zero, 0x87
    ctx->pc = 0x161e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x161e98: 0xc052650  jal         func_149940
    ctx->pc = 0x161E98u;
    SET_GPR_U32(ctx, 31, 0x161EA0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161E98u, 0x161EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161EA0u;
label_161ea0:
    // 0x161ea0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x161EA0u;
    {
        const bool branch_taken_0x161ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161ea0) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161EA8u;
    // 0x161ea8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161ea8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161eac: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x161eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x161eb0: 0xc052598  jal         func_149660
    ctx->pc = 0x161EB0u;
    SET_GPR_U32(ctx, 31, 0x161EB8u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x161EB0u, 0x161EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161EB8u;
label_161eb8:
    // 0x161eb8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x161EB8u;
    {
        const bool branch_taken_0x161eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161eb8) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161EC0u;
    // 0x161ec0: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x161ec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x161ec4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161ec8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x161EC8u;
    {
        const bool branch_taken_0x161ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161ec8) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161ED0u;
    // 0x161ed0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161ed4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161ed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161ed8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161edc: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x161edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x161ee0: 0x10620138  beq         $v1, $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x161EE0u;
    {
        const bool branch_taken_0x161ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x161ee0) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x161EE8u;
    // 0x161ee8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161eec: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161eecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161ef0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161ef4: 0x10400133  beqz        $v0, . + 4 + (0x133 << 2)
    ctx->pc = 0x161EF4u;
    {
        const bool branch_taken_0x161ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161ef4) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x161EFCu;
label_161efc:
    // 0x161efc: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x161efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x161f00: 0xc052650  jal         func_149940
    ctx->pc = 0x161F00u;
    SET_GPR_U32(ctx, 31, 0x161F08u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161F00u, 0x161F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F08u;
label_161f08:
    // 0x161f08: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x161F08u;
    {
        const bool branch_taken_0x161f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161f08) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F10u;
    // 0x161f10: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x161f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x161f14: 0xc052650  jal         func_149940
    ctx->pc = 0x161F14u;
    SET_GPR_U32(ctx, 31, 0x161F1Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161F14u, 0x161F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F1Cu;
label_161f1c:
    // 0x161f1c: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x161F1Cu;
    {
        const bool branch_taken_0x161f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161f1c) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F24u;
    // 0x161f24: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x161f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x161f28: 0xc052650  jal         func_149940
    ctx->pc = 0x161F28u;
    SET_GPR_U32(ctx, 31, 0x161F30u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161F28u, 0x161F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F30u;
label_161f30:
    // 0x161f30: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x161F30u;
    {
        const bool branch_taken_0x161f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161f30) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F38u;
    // 0x161f38: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x161f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x161f3c: 0xc052650  jal         func_149940
    ctx->pc = 0x161F3Cu;
    SET_GPR_U32(ctx, 31, 0x161F44u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161F3Cu, 0x161F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F44u;
label_161f44:
    // 0x161f44: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x161F44u;
    {
        const bool branch_taken_0x161f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161f44) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F4Cu;
    // 0x161f4c: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x161f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x161f50: 0xc052650  jal         func_149940
    ctx->pc = 0x161F50u;
    SET_GPR_U32(ctx, 31, 0x161F58u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161F50u, 0x161F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F58u;
label_161f58:
    // 0x161f58: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x161F58u;
    {
        const bool branch_taken_0x161f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161f58) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F60u;
    // 0x161f60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161f60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161f64: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x161f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x161f68: 0xc052598  jal         func_149660
    ctx->pc = 0x161F68u;
    SET_GPR_U32(ctx, 31, 0x161F70u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x161F68u, 0x161F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F70u;
label_161f70:
    // 0x161f70: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x161F70u;
    {
        const bool branch_taken_0x161f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161f70) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F78u;
    // 0x161f78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161f7c: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x161f7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x161f80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161f84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161f88: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x161f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x161f8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161f90: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x161F90u;
    {
        const bool branch_taken_0x161f90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161f90) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161F98u;
    // 0x161f98: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x161f98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x161f9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161fa0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x161FA0u;
    {
        const bool branch_taken_0x161fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161fa0) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161FA8u;
    // 0x161fa8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161fac: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x161facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x161fb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161fb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x161fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x161fb8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x161FB8u;
    {
        const bool branch_taken_0x161fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161fb8) {
            ctx->pc = 0x161FECu;
            goto label_161fec;
        }
    }
    ctx->pc = 0x161FC0u;
    // 0x161fc0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161fc4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161fcc: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x161fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x161fd0: 0x102000fc  beqz        $at, . + 4 + (0xFC << 2)
    ctx->pc = 0x161FD0u;
    {
        const bool branch_taken_0x161fd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161fd0) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x161FD8u;
    // 0x161fd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161fdc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161fe0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161fe4: 0x104000f7  beqz        $v0, . + 4 + (0xF7 << 2)
    ctx->pc = 0x161FE4u;
    {
        const bool branch_taken_0x161fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161fe4) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x161FECu;
label_161fec:
    // 0x161fec: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x161fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x161ff0: 0xc052650  jal         func_149940
    ctx->pc = 0x161FF0u;
    SET_GPR_U32(ctx, 31, 0x161FF8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x161FF0u, 0x161FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161FF8u;
label_161ff8:
    // 0x161ff8: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x161FF8u;
    {
        const bool branch_taken_0x161ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161ff8) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x162000u;
    // 0x162000: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x162000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x162004: 0xc052650  jal         func_149940
    ctx->pc = 0x162004u;
    SET_GPR_U32(ctx, 31, 0x16200Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162004u, 0x16200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16200Cu;
label_16200c:
    // 0x16200c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x16200Cu;
    {
        const bool branch_taken_0x16200c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16200c) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x162014u;
    // 0x162014: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x162014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x162018: 0xc052650  jal         func_149940
    ctx->pc = 0x162018u;
    SET_GPR_U32(ctx, 31, 0x162020u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162018u, 0x162020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162020u;
label_162020:
    // 0x162020: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x162020u;
    {
        const bool branch_taken_0x162020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162020) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x162028u;
    // 0x162028: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x162028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x16202c: 0xc052650  jal         func_149940
    ctx->pc = 0x16202Cu;
    SET_GPR_U32(ctx, 31, 0x162034u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16202Cu, 0x162034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162034u;
label_162034:
    // 0x162034: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x162034u;
    {
        const bool branch_taken_0x162034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162034) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x16203Cu;
    // 0x16203c: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x16203cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x162040: 0xc052650  jal         func_149940
    ctx->pc = 0x162040u;
    SET_GPR_U32(ctx, 31, 0x162048u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162040u, 0x162048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162048u;
label_162048:
    // 0x162048: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x162048u;
    {
        const bool branch_taken_0x162048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162048) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x162050u;
    // 0x162050: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x162050u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x162054: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x162054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x162058: 0xc052598  jal         func_149660
    ctx->pc = 0x162058u;
    SET_GPR_U32(ctx, 31, 0x162060u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x162058u, 0x162060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162060u;
label_162060:
    // 0x162060: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x162060u;
    {
        const bool branch_taken_0x162060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162060) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x162068u;
    // 0x162068: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x162068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16206c: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x16206cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x162070: 0xc052598  jal         func_149660
    ctx->pc = 0x162070u;
    SET_GPR_U32(ctx, 31, 0x162078u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x162070u, 0x162078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162078u;
label_162078:
    // 0x162078: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x162078u;
    {
        const bool branch_taken_0x162078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162078) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x162080u;
    // 0x162080: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162084: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x162084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x162088: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x162088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16208c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16208cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162090: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x162090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x162094: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x162094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x162098: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x162098u;
    {
        const bool branch_taken_0x162098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162098) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x1620A0u;
    // 0x1620a0: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x1620a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1620a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1620a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1620a8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1620A8u;
    {
        const bool branch_taken_0x1620a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1620a8) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x1620B0u;
    // 0x1620b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1620b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1620b4: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x1620b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x1620b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1620b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1620bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1620bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1620c0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1620C0u;
    {
        const bool branch_taken_0x1620c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1620c0) {
            ctx->pc = 0x1620F4u;
            goto label_1620f4;
        }
    }
    ctx->pc = 0x1620C8u;
    // 0x1620c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1620c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1620cc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1620ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1620d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1620d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1620d4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1620d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1620d8: 0x102000ba  beqz        $at, . + 4 + (0xBA << 2)
    ctx->pc = 0x1620D8u;
    {
        const bool branch_taken_0x1620d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1620d8) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1620E0u;
    // 0x1620e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1620e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1620e4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1620e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1620e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1620e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1620ec: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1620ECu;
    {
        const bool branch_taken_0x1620ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1620ec) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1620F4u;
label_1620f4:
    // 0x1620f4: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x1620f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1620f8: 0xc052650  jal         func_149940
    ctx->pc = 0x1620F8u;
    SET_GPR_U32(ctx, 31, 0x162100u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1620F8u, 0x162100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162100u;
label_162100:
    // 0x162100: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x162100u;
    {
        const bool branch_taken_0x162100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162100) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x162108u;
    // 0x162108: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x162108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x16210c: 0xc052650  jal         func_149940
    ctx->pc = 0x16210Cu;
    SET_GPR_U32(ctx, 31, 0x162114u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16210Cu, 0x162114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162114u;
label_162114:
    // 0x162114: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x162114u;
    {
        const bool branch_taken_0x162114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162114) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x16211Cu;
    // 0x16211c: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x16211cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x162120: 0xc052650  jal         func_149940
    ctx->pc = 0x162120u;
    SET_GPR_U32(ctx, 31, 0x162128u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162120u, 0x162128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162128u;
label_162128:
    // 0x162128: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x162128u;
    {
        const bool branch_taken_0x162128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162128) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x162130u;
    // 0x162130: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x162130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x162134: 0xc052650  jal         func_149940
    ctx->pc = 0x162134u;
    SET_GPR_U32(ctx, 31, 0x16213Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162134u, 0x16213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16213Cu;
label_16213c:
    // 0x16213c: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x16213Cu;
    {
        const bool branch_taken_0x16213c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16213c) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x162144u;
    // 0x162144: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x162144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x162148: 0xc052650  jal         func_149940
    ctx->pc = 0x162148u;
    SET_GPR_U32(ctx, 31, 0x162150u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162148u, 0x162150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162150u;
label_162150:
    // 0x162150: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x162150u;
    {
        const bool branch_taken_0x162150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162150) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x162158u;
    // 0x162158: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x162158u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16215c: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x16215cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x162160: 0xc052598  jal         func_149660
    ctx->pc = 0x162160u;
    SET_GPR_U32(ctx, 31, 0x162168u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x162160u, 0x162168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162168u;
label_162168:
    // 0x162168: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x162168u;
    {
        const bool branch_taken_0x162168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162168) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x162170u;
    // 0x162170: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162174: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x162174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x162178: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x162178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16217c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16217cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162180: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x162180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x162184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x162184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x162188: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x162188u;
    {
        const bool branch_taken_0x162188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162188) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x162190u;
    // 0x162190: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x162190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x162194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x162194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x162198: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x162198u;
    {
        const bool branch_taken_0x162198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162198) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x1621A0u;
    // 0x1621a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1621a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1621a4: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x1621a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x1621a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1621a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1621ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1621acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1621b0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1621B0u;
    {
        const bool branch_taken_0x1621b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1621b0) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x1621B8u;
    // 0x1621b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1621b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1621bc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1621bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1621c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1621c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1621c4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1621c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1621c8: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x1621C8u;
    {
        const bool branch_taken_0x1621c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1621c8) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1621D0u;
    // 0x1621d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1621d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1621d4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1621d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1621d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1621d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1621dc: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x1621DCu;
    {
        const bool branch_taken_0x1621dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1621dc) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1621E4u;
label_1621e4:
    // 0x1621e4: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x1621e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1621e8: 0xc052650  jal         func_149940
    ctx->pc = 0x1621E8u;
    SET_GPR_U32(ctx, 31, 0x1621F0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1621E8u, 0x1621F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621F0u;
label_1621f0:
    // 0x1621f0: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1621F0u;
    {
        const bool branch_taken_0x1621f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1621f0) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x1621F8u;
    // 0x1621f8: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x1621f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1621fc: 0xc052650  jal         func_149940
    ctx->pc = 0x1621FCu;
    SET_GPR_U32(ctx, 31, 0x162204u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1621FCu, 0x162204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162204u;
label_162204:
    // 0x162204: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x162204u;
    {
        const bool branch_taken_0x162204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162204) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x16220Cu;
    // 0x16220c: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x16220cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x162210: 0xc052650  jal         func_149940
    ctx->pc = 0x162210u;
    SET_GPR_U32(ctx, 31, 0x162218u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162210u, 0x162218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162218u;
label_162218:
    // 0x162218: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x162218u;
    {
        const bool branch_taken_0x162218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162218) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x162220u;
    // 0x162220: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x162220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x162224: 0xc052650  jal         func_149940
    ctx->pc = 0x162224u;
    SET_GPR_U32(ctx, 31, 0x16222Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162224u, 0x16222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16222Cu;
label_16222c:
    // 0x16222c: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x16222Cu;
    {
        const bool branch_taken_0x16222c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16222c) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x162234u;
    // 0x162234: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x162234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x162238: 0xc052650  jal         func_149940
    ctx->pc = 0x162238u;
    SET_GPR_U32(ctx, 31, 0x162240u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162238u, 0x162240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162240u;
label_162240:
    // 0x162240: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x162240u;
    {
        const bool branch_taken_0x162240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162240) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x162248u;
    // 0x162248: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x162248u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16224c: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x16224cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x162250: 0xc052598  jal         func_149660
    ctx->pc = 0x162250u;
    SET_GPR_U32(ctx, 31, 0x162258u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x162250u, 0x162258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162258u;
label_162258:
    // 0x162258: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x162258u;
    {
        const bool branch_taken_0x162258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162258) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x162260u;
    // 0x162260: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162264: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x162264u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x162268: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x162268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16226c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16226cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162270: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x162270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x162274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x162274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x162278: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x162278u;
    {
        const bool branch_taken_0x162278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162278) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x162280u;
    // 0x162280: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x162280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x162284: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x162284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x162288: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x162288u;
    {
        const bool branch_taken_0x162288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162288) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x162290u;
    // 0x162290: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162294: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x162294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x162298: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x162298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16229c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1622a0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1622A0u;
    {
        const bool branch_taken_0x1622a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1622a0) {
            ctx->pc = 0x1622D4u;
            goto label_1622d4;
        }
    }
    ctx->pc = 0x1622A8u;
    // 0x1622a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1622a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1622ac: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1622acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1622b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1622b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1622b4: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x1622b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1622b8: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x1622B8u;
    {
        const bool branch_taken_0x1622b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1622b8) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1622C0u;
    // 0x1622c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1622c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1622c4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1622c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1622c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1622c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1622cc: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1622CCu;
    {
        const bool branch_taken_0x1622cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1622cc) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1622D4u;
label_1622d4:
    // 0x1622d4: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x1622d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1622d8: 0xc052650  jal         func_149940
    ctx->pc = 0x1622D8u;
    SET_GPR_U32(ctx, 31, 0x1622E0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1622D8u, 0x1622E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1622E0u;
label_1622e0:
    // 0x1622e0: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1622E0u;
    {
        const bool branch_taken_0x1622e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1622e0) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x1622E8u;
    // 0x1622e8: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x1622e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1622ec: 0xc052650  jal         func_149940
    ctx->pc = 0x1622ECu;
    SET_GPR_U32(ctx, 31, 0x1622F4u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1622ECu, 0x1622F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1622F4u;
label_1622f4:
    // 0x1622f4: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1622F4u;
    {
        const bool branch_taken_0x1622f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1622f4) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x1622FCu;
    // 0x1622fc: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x1622fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x162300: 0xc052650  jal         func_149940
    ctx->pc = 0x162300u;
    SET_GPR_U32(ctx, 31, 0x162308u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162300u, 0x162308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162308u;
label_162308:
    // 0x162308: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x162308u;
    {
        const bool branch_taken_0x162308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162308) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162310u;
    // 0x162310: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x162310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x162314: 0xc052650  jal         func_149940
    ctx->pc = 0x162314u;
    SET_GPR_U32(ctx, 31, 0x16231Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162314u, 0x16231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16231Cu;
label_16231c:
    // 0x16231c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x16231Cu;
    {
        const bool branch_taken_0x16231c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16231c) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162324u;
    // 0x162324: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x162324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x162328: 0xc052650  jal         func_149940
    ctx->pc = 0x162328u;
    SET_GPR_U32(ctx, 31, 0x162330u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x162328u, 0x162330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162330u;
label_162330:
    // 0x162330: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x162330u;
    {
        const bool branch_taken_0x162330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162330) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162338u;
    // 0x162338: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x162338u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16233c: 0x24050075  addiu       $a1, $zero, 0x75
    ctx->pc = 0x16233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x162340: 0xc052598  jal         func_149660
    ctx->pc = 0x162340u;
    SET_GPR_U32(ctx, 31, 0x162348u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x162340u, 0x162348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162348u;
label_162348:
    // 0x162348: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x162348u;
    {
        const bool branch_taken_0x162348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162348) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162350u;
    // 0x162350: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162354: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x162354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x162358: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x162358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16235c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16235cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162360: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x162360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x162364: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x162364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x162368: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x162368u;
    {
        const bool branch_taken_0x162368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162368) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162370u;
    // 0x162370: 0x93908944  lbu         $s0, -0x76BC($gp)
    ctx->pc = 0x162370u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x162374: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x162374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162378: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x162378u;
    {
        const bool branch_taken_0x162378 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x162378) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162380u;
    // 0x162380: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162384: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x162384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x162388: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x162388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16238c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16238cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162390: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x162390u;
    {
        const bool branch_taken_0x162390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162390) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x162398u;
    // 0x162398: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16239c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x16239cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1623a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1623a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1623a4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1623a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1623a8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1623A8u;
    {
        const bool branch_taken_0x1623a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1623a8) {
            ctx->pc = 0x1623C4u;
            goto label_1623c4;
        }
    }
    ctx->pc = 0x1623B0u;
    // 0x1623b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1623b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1623b4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1623b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1623b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1623b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1623bc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1623BCu;
    {
        const bool branch_taken_0x1623bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1623bc) {
            ctx->pc = 0x1623FCu;
            goto label_1623fc;
        }
    }
    ctx->pc = 0x1623C4u;
label_1623c4:
    // 0x1623c4: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1623c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1623c8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1623C8u;
    SET_GPR_U32(ctx, 31, 0x1623D0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1623C8u, 0x1623D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623D0u;
label_1623d0:
    // 0x1623d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1623d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1623d4: 0xa3828844  sb          $v0, -0x77BC($gp)
    ctx->pc = 0x1623d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936644), (uint8_t)GPR_U32(ctx, 2));
    // 0x1623d8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1623d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1623dc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1623dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1623e0: 0xc054118  jal         func_150460
    ctx->pc = 0x1623E0u;
    SET_GPR_U32(ctx, 31, 0x1623E8u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x1623E0u, 0x1623E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623E8u;
label_1623e8:
    // 0x1623e8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1623e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1623ec: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1623ECu;
    SET_GPR_U32(ctx, 31, 0x1623F4u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1623ECu, 0x1623F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623F4u;
label_1623f4:
    // 0x1623f4: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x1623F4u;
    SET_GPR_U32(ctx, 31, 0x1623FCu);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x1623F4u, 0x1623FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623FCu;
label_1623fc:
    // 0x1623fc: 0xc0618ac  jal         func_1862B0
    ctx->pc = 0x1623FCu;
    SET_GPR_U32(ctx, 31, 0x162404u);
    ctx->pc = 0x1862B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1862B0u, 0x1623FCu, 0x162404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162404u;
label_162404:
    // 0x162404: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x162404u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16240c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x16240cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x162410: 0x3e00008  jr          $ra
    ctx->pc = 0x162410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162418u;
    // 0x162418: 0x0  nop
    ctx->pc = 0x162418u;
    // NOP
    // 0x16241c: 0x0  nop
    ctx->pc = 0x16241cu;
    // NOP
    ctx->pc = 0x162420u;
}
