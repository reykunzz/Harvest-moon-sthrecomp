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

// Function: sub_001C5BE0
// Address: 0x1c5be0 - 0x1c5e40
void sub_001C5BE0_0x1c5be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5BE0_0x1c5be0");
#endif

    switch (ctx->pc) {
        case 0x1c5ca4u: goto label_1c5ca4;
        case 0x1c5cc4u: goto label_1c5cc4;
        case 0x1c5cf8u: goto label_1c5cf8;
        case 0x1c5d10u: goto label_1c5d10;
        case 0x1c5d1cu: goto label_1c5d1c;
        case 0x1c5d2cu: goto label_1c5d2c;
        case 0x1c5d40u: goto label_1c5d40;
        case 0x1c5d78u: goto label_1c5d78;
        case 0x1c5d88u: goto label_1c5d88;
        case 0x1c5d98u: goto label_1c5d98;
        default: break;
    }

    ctx->pc = 0x1c5be0u;

    // 0x1c5be0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c5be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c5be4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c5be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c5be8: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x1c5be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x1c5bec: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1c5becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c5bf0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1c5bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c5bf4: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1c5bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c5bf8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1c5bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c5bfc: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1c5bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5c00: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1c5c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5c04: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1c5c04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c5c08: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1c5c08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1c5c0c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1c5c0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1c5c10: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1c5c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1c5c14: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1c5c14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1c5c18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5c1c: 0x10600082  beqz        $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x1C5C1Cu;
    {
        const bool branch_taken_0x1c5c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c1c) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5C24u;
    // 0x1c5c24: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1c5c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1c5c28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5c28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5c2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c5c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c5c30: 0x1083007d  beq         $a0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x1C5C30u;
    {
        const bool branch_taken_0x1c5c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5c30) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5C38u;
    // 0x1c5c38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5c3c: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1c5c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1c5c40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5c44: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5C44u;
    {
        const bool branch_taken_0x1c5c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c44) {
            ctx->pc = 0x1C5C64u;
            goto label_1c5c64;
        }
    }
    ctx->pc = 0x1C5C4Cu;
    // 0x1c5c4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5c50: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1c5c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1c5c54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5c58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c5c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5c5c: 0x14830072  bne         $a0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x1C5C5Cu;
    {
        const bool branch_taken_0x1c5c5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c5c5c) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5C64u;
label_1c5c64:
    // 0x1c5c64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5c68: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5c68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c5c6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5c70: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x1c5c70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c5c74: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1C5C74u;
    {
        const bool branch_taken_0x1c5c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c74) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5C7Cu;
    // 0x1c5c7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5c80: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c5c84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5c88: 0x28610013  slti        $at, $v1, 0x13
    ctx->pc = 0x1c5c88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1c5c8c: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x1C5C8Cu;
    {
        const bool branch_taken_0x1c5c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c8c) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5C94u;
    // 0x1c5c94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5c94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5c98: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c5c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c5c9c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C5C9Cu;
    SET_GPR_U32(ctx, 31, 0x1C5CA4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C5C9Cu, 0x1C5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CA4u;
label_1c5ca4:
    // 0x1c5ca4: 0x2c410019  sltiu       $at, $v0, 0x19
    ctx->pc = 0x1c5ca4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1c5ca8: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x1C5CA8u;
    {
        const bool branch_taken_0x1c5ca8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5ca8) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5CB0u;
    // 0x1c5cb0: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x1c5cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x1c5cb4: 0x27a5004a  addiu       $a1, $sp, 0x4A
    ctx->pc = 0x1c5cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 74));
    // 0x1c5cb8: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1c5cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1c5cbc: 0xc071cac  jal         func_1C72B0
    ctx->pc = 0x1C5CBCu;
    SET_GPR_U32(ctx, 31, 0x1C5CC4u);
    ctx->pc = 0x1C72B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C72B0u, 0x1C5CBCu, 0x1C5CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CC4u;
label_1c5cc4:
    // 0x1c5cc4: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x1c5cc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5cc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5ccc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5cd0: 0x10830055  beq         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1C5CD0u;
    {
        const bool branch_taken_0x1c5cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5cd0) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5CD8u;
    // 0x1c5cd8: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x1c5cd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5cdc: 0x97a5004a  lhu         $a1, 0x4A($sp)
    ctx->pc = 0x1c5cdcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x1c5ce0: 0x97a6004c  lhu         $a2, 0x4C($sp)
    ctx->pc = 0x1c5ce0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1c5ce4: 0x240700c4  addiu       $a3, $zero, 0xC4
    ctx->pc = 0x1c5ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x1c5ce8: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1c5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1c5cec: 0x34488000  ori         $t0, $v0, 0x8000
    ctx->pc = 0x1c5cecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1c5cf0: 0xc071650  jal         func_1C5940
    ctx->pc = 0x1C5CF0u;
    SET_GPR_U32(ctx, 31, 0x1C5CF8u);
    ctx->pc = 0x1C5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5940u, 0x1C5CF0u, 0x1C5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CF8u;
label_1c5cf8:
    // 0x1c5cf8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c5cf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c5cfc: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x1c5cfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5d00: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c5d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c5d04: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c5d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c5d08: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1C5D08u;
    SET_GPR_U32(ctx, 31, 0x1C5D10u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1C5D08u, 0x1C5D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D10u;
label_1c5d10:
    // 0x1c5d10: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x1c5d10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5d14: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1C5D14u;
    SET_GPR_U32(ctx, 31, 0x1C5D1Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1C5D14u, 0x1C5D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D1Cu;
label_1c5d1c:
    // 0x1c5d1c: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x1c5d1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5d20: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c5d20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5d24: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C5D24u;
    SET_GPR_U32(ctx, 31, 0x1C5D2Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C5D24u, 0x1C5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D2Cu;
label_1c5d2c:
    // 0x1c5d2c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c5d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c5d30: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c5d30u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c5d34: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c5d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c5d38: 0xc049060  jal         func_124180
    ctx->pc = 0x1C5D38u;
    SET_GPR_U32(ctx, 31, 0x1C5D40u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C5D38u, 0x1C5D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D40u;
label_1c5d40:
    // 0x1c5d40: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1c5d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5d44: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c5d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5d48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c5d48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c5d4c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c5d4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1c5d50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c5d50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c5d54: 0x0  nop
    ctx->pc = 0x1c5d54u;
    // NOP
    // 0x1c5d58: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c5d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c5d5c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1c5d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5d60: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c5d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5d64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c5d64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c5d68: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1c5d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1c5d6c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c5d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c5d70: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C5D70u;
    SET_GPR_U32(ctx, 31, 0x1C5D78u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C5D70u, 0x1C5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D78u;
label_1c5d78:
    // 0x1c5d78: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x1c5d78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5d7c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c5d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c5d80: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C5D80u;
    SET_GPR_U32(ctx, 31, 0x1C5D88u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C5D80u, 0x1C5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D88u;
label_1c5d88:
    // 0x1c5d88: 0x93a4004f  lbu         $a0, 0x4F($sp)
    ctx->pc = 0x1c5d88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5d8c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1c5d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c5d90: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1C5D90u;
    SET_GPR_U32(ctx, 31, 0x1C5D98u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1C5D90u, 0x1C5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D98u;
label_1c5d98:
    // 0x1c5d98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c5d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5d9c: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x1c5d9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5da0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5da4: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5da8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5da8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5dac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5db0: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5db4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5db8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c5db8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c5dbc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c5dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5dc0: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x1c5dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5dc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5dc8: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5dcc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5dd0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5dd4: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5dd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5ddc: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x1c5ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c5de0: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x1c5de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5de4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c5de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5de8: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x1c5de8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5dec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5df0: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5df4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5df4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5df8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5dfc: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5e00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5e04: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x1c5e04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1c5e08: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x1c5e08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1c5e0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5e10: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c5e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c5e14: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c5e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c5e18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5e1c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c5e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c5e20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5e24: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1c5e24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
label_1c5e28:
    // 0x1c5e28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c5e28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5e2c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c5e2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c5e30: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5E38u;
    // 0x1c5e38: 0x0  nop
    ctx->pc = 0x1c5e38u;
    // NOP
    // 0x1c5e3c: 0x0  nop
    ctx->pc = 0x1c5e3cu;
    // NOP
    ctx->pc = 0x1c5e40u;
}
