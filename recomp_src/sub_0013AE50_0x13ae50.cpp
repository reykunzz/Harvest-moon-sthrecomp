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

// Function: sub_0013AE50
// Address: 0x13ae50 - 0x13b110
void sub_0013AE50_0x13ae50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AE50_0x13ae50");
#endif

    switch (ctx->pc) {
        case 0x13ae84u: goto label_13ae84;
        case 0x13af38u: goto label_13af38;
        case 0x13af5cu: goto label_13af5c;
        case 0x13af84u: goto label_13af84;
        case 0x13af90u: goto label_13af90;
        case 0x13afccu: goto label_13afcc;
        case 0x13afe0u: goto label_13afe0;
        case 0x13aff4u: goto label_13aff4;
        case 0x13b07cu: goto label_13b07c;
        case 0x13b0c4u: goto label_13b0c4;
        default: break;
    }

    ctx->pc = 0x13ae50u;

    // 0x13ae50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13ae50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13ae54: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x13ae54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x13ae58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13ae58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13ae5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ae5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ae60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ae60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ae64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ae64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ae68: 0xa3a400a8  sb          $a0, 0xA8($sp)
    ctx->pc = 0x13ae68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 4));
    // 0x13ae6c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x13ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13ae70: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13ae70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ae74: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x13ae74u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13ae78: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x13ae78u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13ae7c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x13AE7Cu;
    {
        const bool branch_taken_0x13ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ae7c) {
            ctx->pc = 0x13B0D8u;
            goto label_13b0d8;
        }
    }
    ctx->pc = 0x13AE84u;
label_13ae84:
    // 0x13ae84: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x13ae84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13ae88: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ae88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ae8c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x13ae8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13ae90: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x13AE90u;
    {
        const bool branch_taken_0x13ae90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ae90) {
            ctx->pc = 0x13AEA8u;
            goto label_13aea8;
        }
    }
    ctx->pc = 0x13AE98u;
    // 0x13ae98: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ae98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ae9c: 0x24420065  addiu       $v0, $v0, 0x65
    ctx->pc = 0x13ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 101));
    // 0x13aea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13aea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13aea4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13aea4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13aea8:
    // 0x13aea8: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x13aea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13aeac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13aeacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13aeb0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13aeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13aeb4: 0x10620086  beq         $v1, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x13AEB4u;
    {
        const bool branch_taken_0x13aeb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13aeb4) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13AEBCu;
    // 0x13aebc: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x13aebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13aec0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13aec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13aec4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13aec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13aec8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13aecc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13aed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13aed4: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13aed4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13aed8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13aed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13aedc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13aee0: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x13AEE0u;
    {
        const bool branch_taken_0x13aee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13aee0) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13AEE8u;
    // 0x13aee8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13aee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13aeec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13aef0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13aef4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13aef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13aef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13aefc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13aefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13af00: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x13af00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13af04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13af04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13af08: 0x14620071  bne         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x13AF08u;
    {
        const bool branch_taken_0x13af08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13af08) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13AF10u;
    // 0x13af10: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x13af10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13af14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13af14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13af18: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13af18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13af1c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13af20: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13af24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13af24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13af28: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13af28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13af2c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13af2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13af30: 0xc049060  jal         func_124180
    ctx->pc = 0x13AF30u;
    SET_GPR_U32(ctx, 31, 0x13AF38u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13AF30u, 0x13AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF38u;
label_13af38:
    // 0x13af38: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13af38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13af3c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13af3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13af40: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13af40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13af44: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13af44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13af48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13af48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13af4c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13af4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13af50: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x13af50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13af54: 0xc049060  jal         func_124180
    ctx->pc = 0x13AF54u;
    SET_GPR_U32(ctx, 31, 0x13AF5Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13AF54u, 0x13AF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF5Cu;
label_13af5c:
    // 0x13af5c: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x13af5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13af60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13af60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13af64: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13af64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13af68: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13af68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13af6c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13af70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13af70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13af74: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13af74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13af78: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x13af78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13af7c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13AF7Cu;
    SET_GPR_U32(ctx, 31, 0x13AF84u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13AF7Cu, 0x13AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF84u;
label_13af84:
    // 0x13af84: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x13af84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13af88: 0xc04a240  jal         func_128900
    ctx->pc = 0x13AF88u;
    SET_GPR_U32(ctx, 31, 0x13AF90u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13AF88u, 0x13AF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF90u;
label_13af90:
    // 0x13af90: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x13af90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13af94: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x13af94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13af98: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13af98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13af9c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x13af9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x13afa0: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x13afa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13afa4: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x13afa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13afa8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13afa8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13afac: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x13afacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x13afb0: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x13afb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13afb4: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x13afb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13afb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13afb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13afbc: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x13afbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x13afc0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x13afc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13afc4: 0xc04a240  jal         func_128900
    ctx->pc = 0x13AFC4u;
    SET_GPR_U32(ctx, 31, 0x13AFCCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13AFC4u, 0x13AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFCCu;
label_13afcc:
    // 0x13afcc: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x13afccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x13afd0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x13afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13afd4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x13afd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13afd8: 0xc04a260  jal         func_128980
    ctx->pc = 0x13AFD8u;
    SET_GPR_U32(ctx, 31, 0x13AFE0u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x13AFD8u, 0x13AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFE0u;
label_13afe0:
    // 0x13afe0: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x13afe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x13afe4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13afe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13afe8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x13afe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13afec: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x13AFECu;
    SET_GPR_U32(ctx, 31, 0x13AFF4u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x13AFECu, 0x13AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFF4u;
label_13aff4:
    // 0x13aff4: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x13aff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13aff8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x13aff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x13affc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13affcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13b000: 0x0  nop
    ctx->pc = 0x13b000u;
    // NOP
    // 0x13b004: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13b004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13b008: 0x0  nop
    ctx->pc = 0x13b008u;
    // NOP
    // 0x13b00c: 0x45010030  bc1t        . + 4 + (0x30 << 2)
    ctx->pc = 0x13B00Cu;
    {
        const bool branch_taken_0x13b00c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13b00c) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13B014u;
    // 0x13b014: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13b014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13b018: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b01c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b020: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b028: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13b028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b02c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x13b02cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b030: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x13b030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x13b034: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x13b034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13b038: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x13b038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13b03c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b040: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b044: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b048: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b04c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13b04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b050: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13b050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13b054: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b058: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b05c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b060: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13b060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b064: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13b068: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13b06c: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13b06cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13b070: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x13b070u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13b074: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x13B074u;
    SET_GPR_U32(ctx, 31, 0x13B07Cu);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x13B074u, 0x13B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B07Cu;
label_13b07c:
    // 0x13b07c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13b07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b080: 0x16620013  bne         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x13B080u;
    {
        const bool branch_taken_0x13b080 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x13b080) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13B088u;
    // 0x13b088: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x13b088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x13b08c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x13b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13b090: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13B090u;
    {
        const bool branch_taken_0x13b090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13b090) {
            ctx->pc = 0x13B0C4u;
            goto label_13b0c4;
        }
    }
    ctx->pc = 0x13B098u;
    // 0x13b098: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x13b098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13b09c: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x13b09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b0a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13b0a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13b0a4: 0x0  nop
    ctx->pc = 0x13b0a4u;
    // NOP
    // 0x13b0a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x13B0A8u;
    {
        const bool branch_taken_0x13b0a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13b0a8) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13B0B0u;
    // 0x13b0b0: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x13b0b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13b0b4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x13b0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b0b8: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x13b0b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x13b0bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13B0BCu;
    {
        const bool branch_taken_0x13b0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b0bc) {
            ctx->pc = 0x13B0D0u;
            goto label_13b0d0;
        }
    }
    ctx->pc = 0x13B0C4u;
label_13b0c4:
    // 0x13b0c4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x13b0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b0c8: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x13b0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x13b0cc: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x13b0ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_13b0d0:
    // 0x13b0d0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x13b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13b0d4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13b0d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b0d8:
    // 0x13b0d8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x13b0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13b0dc: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x13b0dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x13b0e0: 0x1420ff68  bnez        $at, . + 4 + (-0x98 << 2)
    ctx->pc = 0x13B0E0u;
    {
        const bool branch_taken_0x13b0e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b0e0) {
            ctx->pc = 0x13AE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ae84;
        }
    }
    ctx->pc = 0x13B0E8u;
    // 0x13b0e8: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x13b0e8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x13b0ec: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x13b0ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b0f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b0f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b0f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b0f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b0fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b100: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x13b100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13b104: 0x3e00008  jr          $ra
    ctx->pc = 0x13B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B10Cu;
    // 0x13b10c: 0x0  nop
    ctx->pc = 0x13b10cu;
    // NOP
    ctx->pc = 0x13b110u;
}
