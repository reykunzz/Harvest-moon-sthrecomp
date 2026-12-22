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

// Function: sub_001C79F0
// Address: 0x1c79f0 - 0x1c7eb0
void sub_001C79F0_0x1c79f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C79F0_0x1c79f0");
#endif

    switch (ctx->pc) {
        case 0x1c7a2cu: goto label_1c7a2c;
        case 0x1c7a50u: goto label_1c7a50;
        case 0x1c7a58u: goto label_1c7a58;
        case 0x1c7ad8u: goto label_1c7ad8;
        case 0x1c7ae8u: goto label_1c7ae8;
        case 0x1c7b04u: goto label_1c7b04;
        case 0x1c7b60u: goto label_1c7b60;
        case 0x1c7b70u: goto label_1c7b70;
        case 0x1c7b8cu: goto label_1c7b8c;
        case 0x1c7be8u: goto label_1c7be8;
        case 0x1c7bf8u: goto label_1c7bf8;
        case 0x1c7c14u: goto label_1c7c14;
        case 0x1c7c44u: goto label_1c7c44;
        case 0x1c7c98u: goto label_1c7c98;
        case 0x1c7ce8u: goto label_1c7ce8;
        case 0x1c7d3cu: goto label_1c7d3c;
        case 0x1c7d8cu: goto label_1c7d8c;
        case 0x1c7de0u: goto label_1c7de0;
        case 0x1c7e5cu: goto label_1c7e5c;
        case 0x1c7e68u: goto label_1c7e68;
        case 0x1c7e9cu: goto label_1c7e9c;
        default: break;
    }

    ctx->pc = 0x1c79f0u;

    // 0x1c79f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c79f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c79f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c79f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c79f8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c79f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c79fc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c79fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7a00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7a04: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1c7a04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7a08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7a0c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7a10: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c7a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c7a14: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1c7a14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1c7a18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7a1c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7A1Cu;
    {
        const bool branch_taken_0x1c7a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a1c) {
            ctx->pc = 0x1C7A2Cu;
            goto label_1c7a2c;
        }
    }
    ctx->pc = 0x1C7A24u;
    // 0x1c7a24: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x1C7A24u;
    {
        const bool branch_taken_0x1c7a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a24) {
            ctx->pc = 0x1C7E9Cu;
            goto label_1c7e9c;
        }
    }
    ctx->pc = 0x1C7A2Cu;
label_1c7a2c:
    // 0x1c7a2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c7a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c7a30: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c7a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c7a34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7a38: 0x28630011  slti        $v1, $v1, 0x11
    ctx->pc = 0x1c7a38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c7a3c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7A3Cu;
    {
        const bool branch_taken_0x1c7a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a3c) {
            ctx->pc = 0x1C7A58u;
            goto label_1c7a58;
        }
    }
    ctx->pc = 0x1C7A44u;
    // 0x1c7a44: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c7a44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7a48: 0xc071d44  jal         func_1C7510
    ctx->pc = 0x1C7A48u;
    SET_GPR_U32(ctx, 31, 0x1C7A50u);
    ctx->pc = 0x1C7510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7510u, 0x1C7A48u, 0x1C7A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A50u;
label_1c7a50:
    // 0x1c7a50: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x1C7A50u;
    {
        const bool branch_taken_0x1c7a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a50) {
            ctx->pc = 0x1C7E9Cu;
            goto label_1c7e9c;
        }
    }
    ctx->pc = 0x1C7A58u;
label_1c7a58:
    // 0x1c7a58: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c7a58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7a5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7a60: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1c7a60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7a64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7a68: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7a6c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c7a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c7a70: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1c7a70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1c7a74: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c7a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c7a78: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x1c7a78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c7a7c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c7a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c7a80: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c7a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c7a84: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c7a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c7a88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c7a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c7a8c: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x1c7a8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c7a90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c7a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7a94: 0x10c30101  beq         $a2, $v1, . + 4 + (0x101 << 2)
    ctx->pc = 0x1C7A94u;
    {
        const bool branch_taken_0x1c7a94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c7a94) {
            ctx->pc = 0x1C7E9Cu;
            goto label_1c7e9c;
        }
    }
    ctx->pc = 0x1C7A9Cu;
    // 0x1c7a9c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7aa0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7aa4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7aa8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7aac: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7ab0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7ab4: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7ab4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7ab8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7abc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7ac0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7ac4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7ac8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7acc: 0xc44c0090  lwc1        $f12, 0x90($v0)
    ctx->pc = 0x1c7accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7ad0: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C7AD0u;
    SET_GPR_U32(ctx, 31, 0x1C7AD8u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C7AD0u, 0x1C7AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7AD8u;
label_1c7ad8:
    // 0x1c7ad8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7ad8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7adc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c7adcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7ae0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7AE0u;
    SET_GPR_U32(ctx, 31, 0x1C7AE8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7AE0u, 0x1C7AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7AE8u;
label_1c7ae8:
    // 0x1c7ae8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7AE8u;
    {
        const bool branch_taken_0x1c7ae8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c7ae8) {
            ctx->pc = 0x1C7B04u;
            goto label_1c7b04;
        }
    }
    ctx->pc = 0x1C7AF0u;
    // 0x1c7af0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7af0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7af4: 0x0  nop
    ctx->pc = 0x1c7af4u;
    // NOP
    // 0x1c7af8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7af8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7afc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7AFCu;
    {
        const bool branch_taken_0x1c7afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7afc) {
            ctx->pc = 0x1C7B20u;
            goto label_1c7b20;
        }
    }
    ctx->pc = 0x1C7B04u;
label_1c7b04:
    // 0x1c7b04: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c7b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c7b08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c7b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c7b0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c7b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c7b10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c7b10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7b14: 0x0  nop
    ctx->pc = 0x1c7b14u;
    // NOP
    // 0x1c7b18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7b18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7b1c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c7b1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c7b20:
    // 0x1c7b20: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c7b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c7b24: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7b24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7b28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7b2c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7b30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7b34: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7b3c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7b3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7b40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7b44: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7b48: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7b4c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7b54: 0xc44c0094  lwc1        $f12, 0x94($v0)
    ctx->pc = 0x1c7b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7b58: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C7B58u;
    SET_GPR_U32(ctx, 31, 0x1C7B60u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C7B58u, 0x1C7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B60u;
label_1c7b60:
    // 0x1c7b60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7b60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7b64: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c7b64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7b68: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7B68u;
    SET_GPR_U32(ctx, 31, 0x1C7B70u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7B68u, 0x1C7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B70u;
label_1c7b70:
    // 0x1c7b70: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7B70u;
    {
        const bool branch_taken_0x1c7b70 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c7b70) {
            ctx->pc = 0x1C7B8Cu;
            goto label_1c7b8c;
        }
    }
    ctx->pc = 0x1C7B78u;
    // 0x1c7b78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7b78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7b7c: 0x0  nop
    ctx->pc = 0x1c7b7cu;
    // NOP
    // 0x1c7b80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7b80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7b84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7B84u;
    {
        const bool branch_taken_0x1c7b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b84) {
            ctx->pc = 0x1C7BA8u;
            goto label_1c7ba8;
        }
    }
    ctx->pc = 0x1C7B8Cu;
label_1c7b8c:
    // 0x1c7b8c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c7b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c7b90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c7b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c7b94: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c7b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c7b98: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c7b98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7b9c: 0x0  nop
    ctx->pc = 0x1c7b9cu;
    // NOP
    // 0x1c7ba0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7ba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7ba4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c7ba4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c7ba8:
    // 0x1c7ba8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c7ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c7bac: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7bb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7bb4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7bb8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7bbc: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7bc4: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7bc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7bc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7bcc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7bd0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7bd4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7bd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7bdc: 0xc44c0098  lwc1        $f12, 0x98($v0)
    ctx->pc = 0x1c7bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7be0: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C7BE0u;
    SET_GPR_U32(ctx, 31, 0x1C7BE8u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C7BE0u, 0x1C7BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BE8u;
label_1c7be8:
    // 0x1c7be8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7be8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7bec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c7becu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7bf0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7BF0u;
    SET_GPR_U32(ctx, 31, 0x1C7BF8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7BF0u, 0x1C7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BF8u;
label_1c7bf8:
    // 0x1c7bf8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7BF8u;
    {
        const bool branch_taken_0x1c7bf8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c7bf8) {
            ctx->pc = 0x1C7C14u;
            goto label_1c7c14;
        }
    }
    ctx->pc = 0x1C7C00u;
    // 0x1c7c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7c04: 0x0  nop
    ctx->pc = 0x1c7c04u;
    // NOP
    // 0x1c7c08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7c08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7c0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7C0Cu;
    {
        const bool branch_taken_0x1c7c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c0c) {
            ctx->pc = 0x1C7C30u;
            goto label_1c7c30;
        }
    }
    ctx->pc = 0x1C7C14u;
label_1c7c14:
    // 0x1c7c14: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c7c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c7c18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c7c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c7c1c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c7c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c7c20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c7c20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7c24: 0x0  nop
    ctx->pc = 0x1c7c24u;
    // NOP
    // 0x1c7c28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7c2c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c7c2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c7c30:
    // 0x1c7c30: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c7c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c7c34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7c34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7c38: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c7c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c7c3c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7C3Cu;
    SET_GPR_U32(ctx, 31, 0x1C7C44u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7C3Cu, 0x1C7C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C44u;
label_1c7c44:
    // 0x1c7c44: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c7c44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c7c48: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7C48u;
    {
        const bool branch_taken_0x1c7c48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c48) {
            ctx->pc = 0x1C7C98u;
            goto label_1c7c98;
        }
    }
    ctx->pc = 0x1C7C50u;
    // 0x1c7c50: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7c50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7c54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7c58: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7c5c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7c60: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7c64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7c68: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7c68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7c6c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7c70: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7c74: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7c78: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7c80: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c7c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7c84: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c7c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7c88: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7c88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7c8c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c7c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c7c90: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C7C90u;
    {
        const bool branch_taken_0x1c7c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c90) {
            ctx->pc = 0x1C7CD8u;
            goto label_1c7cd8;
        }
    }
    ctx->pc = 0x1C7C98u;
label_1c7c98:
    // 0x1c7c98: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7c98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7c9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7ca0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7ca4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7ca8: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7cac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7cb0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7cb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7cb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7cb8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7cbc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7cc0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7cc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7cc8: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c7cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7ccc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c7cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7cd0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c7cd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c7cd4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c7cd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c7cd8:
    // 0x1c7cd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7cd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7cdc: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c7cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c7ce0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7CE0u;
    SET_GPR_U32(ctx, 31, 0x1C7CE8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7CE0u, 0x1C7CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7CE8u;
label_1c7ce8:
    // 0x1c7ce8: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c7ce8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c7cec: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7CECu;
    {
        const bool branch_taken_0x1c7cec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7cec) {
            ctx->pc = 0x1C7D3Cu;
            goto label_1c7d3c;
        }
    }
    ctx->pc = 0x1C7CF4u;
    // 0x1c7cf4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7cf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7cfc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7d00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7d04: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7d0c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7d0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7d10: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7d14: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7d18: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7d1c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7d20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7d24: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c7d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7d28: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c7d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7d2c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7d2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7d30: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c7d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c7d34: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C7D34u;
    {
        const bool branch_taken_0x1c7d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d34) {
            ctx->pc = 0x1C7D7Cu;
            goto label_1c7d7c;
        }
    }
    ctx->pc = 0x1C7D3Cu;
label_1c7d3c:
    // 0x1c7d3c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7d40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7d44: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7d48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7d4c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7d50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7d54: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7d54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7d58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7d5c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7d60: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7d64: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7d68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7d6c: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c7d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7d70: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c7d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7d74: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c7d74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c7d78: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c7d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1c7d7c:
    // 0x1c7d7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7d7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7d80: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c7d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c7d84: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7D84u;
    SET_GPR_U32(ctx, 31, 0x1C7D8Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7D84u, 0x1C7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D8Cu;
label_1c7d8c:
    // 0x1c7d8c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c7d8cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c7d90: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7D90u;
    {
        const bool branch_taken_0x1c7d90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d90) {
            ctx->pc = 0x1C7DE0u;
            goto label_1c7de0;
        }
    }
    ctx->pc = 0x1C7D98u;
    // 0x1c7d98: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7da0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7da4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7da8: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7db0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7db0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7db4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7db8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7dbc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7dc0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7dc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7dc8: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c7dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7dcc: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c7dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7dd0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7dd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7dd4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c7dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c7dd8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C7DD8u;
    {
        const bool branch_taken_0x1c7dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7dd8) {
            ctx->pc = 0x1C7E20u;
            goto label_1c7e20;
        }
    }
    ctx->pc = 0x1C7DE0u;
label_1c7de0:
    // 0x1c7de0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7de4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7de8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7dec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7df0: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7df8: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7df8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7dfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7e00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7e04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7e08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7e0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7e10: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c7e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7e14: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c7e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7e18: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c7e18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c7e1c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c7e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c7e20:
    // 0x1c7e20: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7e24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7e28: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7e2c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7e30: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7e38: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7e38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7e3c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c7e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7e40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c7e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c7e44: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c7e44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c7e48: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c7e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7e4c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1c7e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c7e50: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c7e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c7e54: 0xc04e0c4  jal         func_138310
    ctx->pc = 0x1C7E54u;
    SET_GPR_U32(ctx, 31, 0x1C7E5Cu);
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x1C7E54u, 0x1C7E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E5Cu;
label_1c7e5c:
    // 0x1c7e5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1c7e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c7e60: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C7E60u;
    SET_GPR_U32(ctx, 31, 0x1C7E68u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C7E60u, 0x1C7E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E68u;
label_1c7e68:
    // 0x1c7e68: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7e68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7e6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7e70: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7e74: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7e78: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7e7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7e80: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7e80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7e84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c7e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7e88: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1c7e8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c7e8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c7e90: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c7e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c7e94: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1C7E94u;
    SET_GPR_U32(ctx, 31, 0x1C7E9Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1C7E94u, 0x1C7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E9Cu;
label_1c7e9c:
    // 0x1c7e9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c7e9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7ea0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c7ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c7ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7EACu;
    // 0x1c7eac: 0x0  nop
    ctx->pc = 0x1c7eacu;
    // NOP
    ctx->pc = 0x1c7eb0u;
}
