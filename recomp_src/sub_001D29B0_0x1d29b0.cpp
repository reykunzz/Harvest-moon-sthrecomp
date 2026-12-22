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

// Function: sub_001D29B0
// Address: 0x1d29b0 - 0x1d2d20
void sub_001D29B0_0x1d29b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D29B0_0x1d29b0");
#endif

    switch (ctx->pc) {
        case 0x1d29dcu: goto label_1d29dc;
        case 0x1d29e4u: goto label_1d29e4;
        case 0x1d29f0u: goto label_1d29f0;
        case 0x1d2a00u: goto label_1d2a00;
        case 0x1d2a9cu: goto label_1d2a9c;
        case 0x1d2ab4u: goto label_1d2ab4;
        case 0x1d2adcu: goto label_1d2adc;
        case 0x1d2af8u: goto label_1d2af8;
        case 0x1d2b58u: goto label_1d2b58;
        case 0x1d2bd0u: goto label_1d2bd0;
        case 0x1d2c2cu: goto label_1d2c2c;
        case 0x1d2c5cu: goto label_1d2c5c;
        case 0x1d2c6cu: goto label_1d2c6c;
        case 0x1d2c84u: goto label_1d2c84;
        case 0x1d2cbcu: goto label_1d2cbc;
        case 0x1d2cf0u: goto label_1d2cf0;
        case 0x1d2d00u: goto label_1d2d00;
        default: break;
    }

    ctx->pc = 0x1d29b0u;

    // 0x1d29b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d29b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d29b4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1d29b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1d29b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d29b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d29bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d29bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d29c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d29c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d29c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1d29c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d29c8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d29c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d29cc: 0xc44c01a0  lwc1        $f12, 0x1A0($v0)
    ctx->pc = 0x1d29ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d29d0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d29d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d29d4: 0xc074b48  jal         func_1D2D20
    ctx->pc = 0x1D29D4u;
    SET_GPR_U32(ctx, 31, 0x1D29DCu);
    ctx->pc = 0x1D2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D20u, 0x1D29D4u, 0x1D29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29DCu;
label_1d29dc:
    // 0x1d29dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D29DCu;
    {
        const bool branch_taken_0x1d29dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d29dc) {
            ctx->pc = 0x1D2A08u;
            goto label_1d2a08;
        }
    }
    ctx->pc = 0x1D29E4u;
label_1d29e4:
    // 0x1d29e4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d29e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d29e8: 0xc074bf0  jal         func_1D2FC0
    ctx->pc = 0x1D29E8u;
    SET_GPR_U32(ctx, 31, 0x1D29F0u);
    ctx->pc = 0x1D2FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2FC0u, 0x1D29E8u, 0x1D29F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29F0u;
label_1d29f0:
    // 0x1d29f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d29f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d29f4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d29f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1d29f8: 0xc074c88  jal         func_1D3220
    ctx->pc = 0x1D29F8u;
    SET_GPR_U32(ctx, 31, 0x1D2A00u);
    ctx->pc = 0x1D3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3220u, 0x1D29F8u, 0x1D2A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A00u;
label_1d2a00:
    // 0x1d2a00: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1d2a00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2a04: 0x0  nop
    ctx->pc = 0x1d2a04u;
    // NOP
label_1d2a08:
    // 0x1d2a08: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1d2a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1d2a0c: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D2A0Cu;
    {
        const bool branch_taken_0x1d2a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2a0c) {
            ctx->pc = 0x1D29E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d29e4;
        }
    }
    ctx->pc = 0x1D2A14u;
    // 0x1d2a14: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1d2a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1d2a18: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d2a18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d2a1c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2a20: 0xa043017c  sb          $v1, 0x17C($v0)
    ctx->pc = 0x1d2a20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 380), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2a24: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d2a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d2a28: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d2a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d2a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d2a30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d2a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d2a34: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d2a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d2a38: 0x24424710  addiu       $v0, $v0, 0x4710
    ctx->pc = 0x1d2a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18192));
    // 0x1d2a3c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d2a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d2a40: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2a44: 0xac430178  sw          $v1, 0x178($v0)
    ctx->pc = 0x1d2a44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 376), GPR_U32(ctx, 3));
    // 0x1d2a48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d2a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d2a4c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d2a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d2a50: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2A50u;
    {
        const bool branch_taken_0x1d2a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2a50) {
            ctx->pc = 0x1D2A78u;
            goto label_1d2a78;
        }
    }
    ctx->pc = 0x1D2A58u;
    // 0x1d2a58: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d2a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d2a5c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d2a60: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2A60u;
    {
        const bool branch_taken_0x1d2a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2a60) {
            ctx->pc = 0x1D2A78u;
            goto label_1d2a78;
        }
    }
    ctx->pc = 0x1D2A68u;
    // 0x1d2a68: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d2a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d2a6c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d2a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d2a70: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2A70u;
    {
        const bool branch_taken_0x1d2a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d2a70) {
            ctx->pc = 0x1D2A9Cu;
            goto label_1d2a9c;
        }
    }
    ctx->pc = 0x1D2A78u;
label_1d2a78:
    // 0x1d2a78: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2a7c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d2a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d2a80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d2a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2a84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d2a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d2a88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d2a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2a8c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2a90: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x1d2a90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2a94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2A94u;
    {
        const bool branch_taken_0x1d2a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2a94) {
            ctx->pc = 0x1D2AACu;
            goto label_1d2aac;
        }
    }
    ctx->pc = 0x1D2A9Cu;
label_1d2a9c:
    // 0x1d2a9c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2aa0: 0x9043010c  lbu         $v1, 0x10C($v0)
    ctx->pc = 0x1d2aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d2aa4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2aa8: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x1d2aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
label_1d2aac:
    // 0x1d2aac: 0xc074758  jal         func_1D1D60
    ctx->pc = 0x1D2AACu;
    SET_GPR_U32(ctx, 31, 0x1D2AB4u);
    ctx->pc = 0x1D1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1D60u, 0x1D2AACu, 0x1D2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AB4u;
label_1d2ab4:
    // 0x1d2ab4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2ab8: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2abc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1d2abcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d2ac0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d2ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2ac4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2ac8: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2acc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1d2accu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d2ad0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1d2ad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2ad4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D2AD4u;
    SET_GPR_U32(ctx, 31, 0x1D2ADCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D2AD4u, 0x1D2ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2ADCu;
label_1d2adc:
    // 0x1d2adc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2ADCu;
    {
        const bool branch_taken_0x1d2adc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d2adc) {
            ctx->pc = 0x1D2AF8u;
            goto label_1d2af8;
        }
    }
    ctx->pc = 0x1D2AE4u;
    // 0x1d2ae4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2ae8: 0x0  nop
    ctx->pc = 0x1d2ae8u;
    // NOP
    // 0x1d2aec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d2aecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d2af0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2AF0u;
    {
        const bool branch_taken_0x1d2af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2af0) {
            ctx->pc = 0x1D2B14u;
            goto label_1d2b14;
        }
    }
    ctx->pc = 0x1D2AF8u;
label_1d2af8:
    // 0x1d2af8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d2af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d2afc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d2afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d2b00: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d2b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2b04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2b04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2b08: 0x0  nop
    ctx->pc = 0x1d2b08u;
    // NOP
    // 0x1d2b0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d2b0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d2b10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d2b10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d2b14:
    // 0x1d2b14: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2b18: 0xe440018c  swc1        $f0, 0x18C($v0)
    ctx->pc = 0x1d2b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 396), bits); }
    // 0x1d2b1c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2b20: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d2b24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2b28: 0xc460018c  lwc1        $f0, 0x18C($v1)
    ctx->pc = 0x1d2b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2b2c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1d2b2cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d2b30: 0x0  nop
    ctx->pc = 0x1d2b30u;
    // NOP
    // 0x1d2b34: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2b38: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1d2b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1d2b3c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2B3Cu;
    {
        const bool branch_taken_0x1d2b3c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d2b3c) {
            ctx->pc = 0x1D2B58u;
            goto label_1d2b58;
        }
    }
    ctx->pc = 0x1D2B44u;
    // 0x1d2b44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2b48: 0x0  nop
    ctx->pc = 0x1d2b48u;
    // NOP
    // 0x1d2b4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d2b4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d2b50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2B50u;
    {
        const bool branch_taken_0x1d2b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b50) {
            ctx->pc = 0x1D2B74u;
            goto label_1d2b74;
        }
    }
    ctx->pc = 0x1D2B58u;
label_1d2b58:
    // 0x1d2b58: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d2b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d2b5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d2b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d2b60: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d2b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2b64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2b64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2b68: 0x0  nop
    ctx->pc = 0x1d2b68u;
    // NOP
    // 0x1d2b6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d2b6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d2b70: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d2b70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d2b74:
    // 0x1d2b74: 0x0  nop
    ctx->pc = 0x1d2b74u;
    // NOP
    // 0x1d2b78: 0x0  nop
    ctx->pc = 0x1d2b78u;
    // NOP
    // 0x1d2b7c: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x1d2b7cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d2b80: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2b84: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d2b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d2b88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2b88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2b8c: 0xc460018c  lwc1        $f0, 0x18C($v1)
    ctx->pc = 0x1d2b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2b90: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d2b90u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d2b94: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d2b94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d2b98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2b9c: 0xe440018c  swc1        $f0, 0x18C($v0)
    ctx->pc = 0x1d2b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 396), bits); }
    // 0x1d2ba0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2ba4: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2ba8: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1d2ba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d2bac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d2bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2bb0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d2bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2bb4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2bb8: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2bbc: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1d2bbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x1d2bc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d2bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2bc4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1d2bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2bc8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D2BC8u;
    SET_GPR_U32(ctx, 31, 0x1D2BD0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D2BC8u, 0x1D2BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BD0u;
label_1d2bd0:
    // 0x1d2bd0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d2bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d2bd4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d2bd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d2bd8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2bdc: 0xa043017d  sb          $v1, 0x17D($v0)
    ctx->pc = 0x1d2bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 381), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2be0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2be4: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d2be4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d2be8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d2be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d2bec: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d2becu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d2bf0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1d2bf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d2bf4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D2BF4u;
    {
        const bool branch_taken_0x1d2bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2bf4) {
            ctx->pc = 0x1D2C84u;
            goto label_1d2c84;
        }
    }
    ctx->pc = 0x1D2BFCu;
    // 0x1d2bfc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c00: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d2c00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d2c04: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d2c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d2c08: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d2c08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d2c0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d2c10: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2C10u;
    {
        const bool branch_taken_0x1d2c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d2c10) {
            ctx->pc = 0x1D2C2Cu;
            goto label_1d2c2c;
        }
    }
    ctx->pc = 0x1D2C18u;
    // 0x1d2c18: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d2c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d2c1c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c20: 0xa043018a  sb          $v1, 0x18A($v0)
    ctx->pc = 0x1d2c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2c24: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D2C24u;
    {
        const bool branch_taken_0x1d2c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2c24) {
            ctx->pc = 0x1D2C8Cu;
            goto label_1d2c8c;
        }
    }
    ctx->pc = 0x1D2C2Cu;
label_1d2c2c:
    // 0x1d2c2c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c30: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d2c30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d2c34: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d2c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d2c38: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d2c38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d2c3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d2c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d2c40: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2C40u;
    {
        const bool branch_taken_0x1d2c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d2c40) {
            ctx->pc = 0x1D2C5Cu;
            goto label_1d2c5c;
        }
    }
    ctx->pc = 0x1D2C48u;
    // 0x1d2c48: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1d2c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d2c4c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c50: 0xa043018a  sb          $v1, 0x18A($v0)
    ctx->pc = 0x1d2c50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2c54: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D2C54u;
    {
        const bool branch_taken_0x1d2c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2c54) {
            ctx->pc = 0x1D2C8Cu;
            goto label_1d2c8c;
        }
    }
    ctx->pc = 0x1D2C5Cu;
label_1d2c5c:
    // 0x1d2c5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d2c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2c60: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1d2c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d2c64: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D2C64u;
    SET_GPR_U32(ctx, 31, 0x1D2C6Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D2C64u, 0x1D2C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C6Cu;
label_1d2c6c:
    // 0x1d2c6c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d2c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d2c70: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d2c70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d2c74: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c78: 0xa043018a  sb          $v1, 0x18A($v0)
    ctx->pc = 0x1d2c78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2c7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2C7Cu;
    {
        const bool branch_taken_0x1d2c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2c7c) {
            ctx->pc = 0x1D2C8Cu;
            goto label_1d2c8c;
        }
    }
    ctx->pc = 0x1D2C84u;
label_1d2c84:
    // 0x1d2c84: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c88: 0xa040018a  sb          $zero, 0x18A($v0)
    ctx->pc = 0x1d2c88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 0));
label_1d2c8c:
    // 0x1d2c8c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2c90: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2c94: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1d2c94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d2c98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2c9c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d2c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2ca0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2ca4: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2ca8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x1d2ca8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1d2cac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2cb0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1d2cb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2cb4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D2CB4u;
    SET_GPR_U32(ctx, 31, 0x1D2CBCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D2CB4u, 0x1D2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CBCu;
label_1d2cbc:
    // 0x1d2cbc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2cc0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1d2cc0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2cc4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2cc8: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d2cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d2ccc: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x1d2cccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1d2cd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d2cd4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1d2cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d2cd8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d2cd8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1d2cdc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2ce0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1d2ce0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1d2ce4: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d2ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x1d2ce8: 0xc074cfc  jal         func_1D33F0
    ctx->pc = 0x1D2CE8u;
    SET_GPR_U32(ctx, 31, 0x1D2CF0u);
    ctx->pc = 0x1D33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33F0u, 0x1D2CE8u, 0x1D2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CF0u;
label_1d2cf0:
    // 0x1d2cf0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2cf4: 0xa040017f  sb          $zero, 0x17F($v0)
    ctx->pc = 0x1d2cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d2cf8: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D2CF8u;
    SET_GPR_U32(ctx, 31, 0x1D2D00u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D2CF8u, 0x1D2D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D00u;
label_1d2d00:
    // 0x1d2d00: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1d2d00u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2d04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d2d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2d08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2d0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2d10: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1d2d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d2d14: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2D1Cu;
    // 0x1d2d1c: 0x0  nop
    ctx->pc = 0x1d2d1cu;
    // NOP
    ctx->pc = 0x1d2d20u;
}
