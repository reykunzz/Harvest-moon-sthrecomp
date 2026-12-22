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

// Function: sub_001C7EB0
// Address: 0x1c7eb0 - 0x1c8370
void sub_001C7EB0_0x1c7eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7EB0_0x1c7eb0");
#endif

    switch (ctx->pc) {
        case 0x1c7eecu: goto label_1c7eec;
        case 0x1c7f10u: goto label_1c7f10;
        case 0x1c7f18u: goto label_1c7f18;
        case 0x1c7f98u: goto label_1c7f98;
        case 0x1c7fa8u: goto label_1c7fa8;
        case 0x1c7fc4u: goto label_1c7fc4;
        case 0x1c8020u: goto label_1c8020;
        case 0x1c8030u: goto label_1c8030;
        case 0x1c804cu: goto label_1c804c;
        case 0x1c80a8u: goto label_1c80a8;
        case 0x1c80b8u: goto label_1c80b8;
        case 0x1c80d4u: goto label_1c80d4;
        case 0x1c8104u: goto label_1c8104;
        case 0x1c8158u: goto label_1c8158;
        case 0x1c81a8u: goto label_1c81a8;
        case 0x1c81fcu: goto label_1c81fc;
        case 0x1c824cu: goto label_1c824c;
        case 0x1c82a0u: goto label_1c82a0;
        case 0x1c831cu: goto label_1c831c;
        case 0x1c8328u: goto label_1c8328;
        case 0x1c835cu: goto label_1c835c;
        default: break;
    }

    ctx->pc = 0x1c7eb0u;

    // 0x1c7eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c7eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c7eb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c7eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c7eb8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c7eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c7ebc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c7ebcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7ec0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7ec4: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1c7ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7ec8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7ecc: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7ed0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c7ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c7ed4: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1c7ed4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1c7ed8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7edc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7EDCu;
    {
        const bool branch_taken_0x1c7edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7edc) {
            ctx->pc = 0x1C7EECu;
            goto label_1c7eec;
        }
    }
    ctx->pc = 0x1C7EE4u;
    // 0x1c7ee4: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x1C7EE4u;
    {
        const bool branch_taken_0x1c7ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ee4) {
            ctx->pc = 0x1C835Cu;
            goto label_1c835c;
        }
    }
    ctx->pc = 0x1C7EECu;
label_1c7eec:
    // 0x1c7eec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c7eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c7ef0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c7ef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c7ef4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7ef8: 0x28630013  slti        $v1, $v1, 0x13
    ctx->pc = 0x1c7ef8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1c7efc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7EFCu;
    {
        const bool branch_taken_0x1c7efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7efc) {
            ctx->pc = 0x1C7F18u;
            goto label_1c7f18;
        }
    }
    ctx->pc = 0x1C7F04u;
    // 0x1c7f04: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c7f04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7f08: 0xc071d44  jal         func_1C7510
    ctx->pc = 0x1C7F08u;
    SET_GPR_U32(ctx, 31, 0x1C7F10u);
    ctx->pc = 0x1C7510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7510u, 0x1C7F08u, 0x1C7F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F10u;
label_1c7f10:
    // 0x1c7f10: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x1C7F10u;
    {
        const bool branch_taken_0x1c7f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7f10) {
            ctx->pc = 0x1C835Cu;
            goto label_1c835c;
        }
    }
    ctx->pc = 0x1C7F18u;
label_1c7f18:
    // 0x1c7f18: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c7f18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7f1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7f20: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1c7f20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7f24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7f28: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7f2c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c7f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c7f30: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1c7f30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1c7f34: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c7f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c7f38: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x1c7f38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c7f3c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c7f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c7f40: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c7f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c7f44: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c7f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c7f48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c7f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c7f4c: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x1c7f4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c7f50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c7f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7f54: 0x10c30101  beq         $a2, $v1, . + 4 + (0x101 << 2)
    ctx->pc = 0x1C7F54u;
    {
        const bool branch_taken_0x1c7f54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c7f54) {
            ctx->pc = 0x1C835Cu;
            goto label_1c835c;
        }
    }
    ctx->pc = 0x1C7F5Cu;
    // 0x1c7f5c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7f5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7f60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7f64: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7f68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7f6c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7f70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7f74: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7f74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7f78: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c7f7c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7f80: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7f84: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c7f88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7f8c: 0xc44c0090  lwc1        $f12, 0x90($v0)
    ctx->pc = 0x1c7f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7f90: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C7F90u;
    SET_GPR_U32(ctx, 31, 0x1C7F98u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C7F90u, 0x1C7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F98u;
label_1c7f98:
    // 0x1c7f98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7f98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7f9c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c7f9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7fa0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7FA0u;
    SET_GPR_U32(ctx, 31, 0x1C7FA8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7FA0u, 0x1C7FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7FA8u;
label_1c7fa8:
    // 0x1c7fa8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7FA8u;
    {
        const bool branch_taken_0x1c7fa8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c7fa8) {
            ctx->pc = 0x1C7FC4u;
            goto label_1c7fc4;
        }
    }
    ctx->pc = 0x1C7FB0u;
    // 0x1c7fb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7fb4: 0x0  nop
    ctx->pc = 0x1c7fb4u;
    // NOP
    // 0x1c7fb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7fb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7fbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7FBCu;
    {
        const bool branch_taken_0x1c7fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7fbc) {
            ctx->pc = 0x1C7FE0u;
            goto label_1c7fe0;
        }
    }
    ctx->pc = 0x1C7FC4u;
label_1c7fc4:
    // 0x1c7fc4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c7fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c7fc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c7fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c7fcc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c7fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c7fd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c7fd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7fd4: 0x0  nop
    ctx->pc = 0x1c7fd4u;
    // NOP
    // 0x1c7fd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7fdc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c7fdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c7fe0:
    // 0x1c7fe0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c7fe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c7fe4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c7fe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7fe8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7fec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7ff0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7ff4: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7ff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7ffc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7ffcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8000: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8004: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8008: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c800c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8010: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8014: 0xc44c0094  lwc1        $f12, 0x94($v0)
    ctx->pc = 0x1c8014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c8018: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C8018u;
    SET_GPR_U32(ctx, 31, 0x1C8020u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C8018u, 0x1C8020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8020u;
label_1c8020:
    // 0x1c8020: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c8020u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8024: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c8024u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c8028: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C8028u;
    SET_GPR_U32(ctx, 31, 0x1C8030u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C8028u, 0x1C8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8030u;
label_1c8030:
    // 0x1c8030: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8030u;
    {
        const bool branch_taken_0x1c8030 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c8030) {
            ctx->pc = 0x1C804Cu;
            goto label_1c804c;
        }
    }
    ctx->pc = 0x1C8038u;
    // 0x1c8038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c803c: 0x0  nop
    ctx->pc = 0x1c803cu;
    // NOP
    // 0x1c8040: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8044: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8044u;
    {
        const bool branch_taken_0x1c8044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8044) {
            ctx->pc = 0x1C8068u;
            goto label_1c8068;
        }
    }
    ctx->pc = 0x1C804Cu;
label_1c804c:
    // 0x1c804c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c804cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c8050: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c8050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c8054: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c8054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c8058: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c8058u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c805c: 0x0  nop
    ctx->pc = 0x1c805cu;
    // NOP
    // 0x1c8060: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8064: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c8064u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c8068:
    // 0x1c8068: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c8068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c806c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c806cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8070: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8074: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8078: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c807c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c807cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8084: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8084u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8088: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c808c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c808cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8090: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8094: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c809c: 0xc44c0098  lwc1        $f12, 0x98($v0)
    ctx->pc = 0x1c809cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c80a0: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C80A0u;
    SET_GPR_U32(ctx, 31, 0x1C80A8u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C80A0u, 0x1C80A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80A8u;
label_1c80a8:
    // 0x1c80a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c80a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c80ac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c80acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c80b0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C80B0u;
    SET_GPR_U32(ctx, 31, 0x1C80B8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C80B0u, 0x1C80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80B8u;
label_1c80b8:
    // 0x1c80b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C80B8u;
    {
        const bool branch_taken_0x1c80b8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c80b8) {
            ctx->pc = 0x1C80D4u;
            goto label_1c80d4;
        }
    }
    ctx->pc = 0x1C80C0u;
    // 0x1c80c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c80c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c80c4: 0x0  nop
    ctx->pc = 0x1c80c4u;
    // NOP
    // 0x1c80c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c80c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c80cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C80CCu;
    {
        const bool branch_taken_0x1c80cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c80cc) {
            ctx->pc = 0x1C80F0u;
            goto label_1c80f0;
        }
    }
    ctx->pc = 0x1C80D4u;
label_1c80d4:
    // 0x1c80d4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c80d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c80d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c80d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c80dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c80dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c80e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c80e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c80e4: 0x0  nop
    ctx->pc = 0x1c80e4u;
    // NOP
    // 0x1c80e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c80e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c80ec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c80ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c80f0:
    // 0x1c80f0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c80f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c80f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c80f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c80f8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c80f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c80fc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C80FCu;
    SET_GPR_U32(ctx, 31, 0x1C8104u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C80FCu, 0x1C8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8104u;
label_1c8104:
    // 0x1c8104: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c8104u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c8108: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C8108u;
    {
        const bool branch_taken_0x1c8108 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8108) {
            ctx->pc = 0x1C8158u;
            goto label_1c8158;
        }
    }
    ctx->pc = 0x1C8110u;
    // 0x1c8110: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8114: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8118: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c811c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c811cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8120: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8124: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8128: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8128u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c812c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c812cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8130: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8134: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8138: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c813c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c813cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8140: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c8140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8144: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c8144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8148: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c8148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c814c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c814cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c8150: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C8150u;
    {
        const bool branch_taken_0x1c8150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8150) {
            ctx->pc = 0x1C8198u;
            goto label_1c8198;
        }
    }
    ctx->pc = 0x1C8158u;
label_1c8158:
    // 0x1c8158: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c815c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c815cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8160: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8164: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8168: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c816c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8170: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8170u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8174: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8178: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c817c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c817cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8180: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8188: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c8188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c818c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c818cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8190: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c8190u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c8194: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c8194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c8198:
    // 0x1c8198: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c8198u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c819c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c819cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c81a0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C81A0u;
    SET_GPR_U32(ctx, 31, 0x1C81A8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C81A0u, 0x1C81A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C81A8u;
label_1c81a8:
    // 0x1c81a8: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c81a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c81ac: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C81ACu;
    {
        const bool branch_taken_0x1c81ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c81ac) {
            ctx->pc = 0x1C81FCu;
            goto label_1c81fc;
        }
    }
    ctx->pc = 0x1C81B4u;
    // 0x1c81b4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c81b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c81b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c81b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c81bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c81bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c81c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c81c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c81c4: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c81c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c81cc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c81ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c81d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c81d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c81d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c81d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c81d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c81d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c81dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c81e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c81e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c81e4: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c81e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c81e8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c81e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c81ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c81ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c81f0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c81f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c81f4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C81F4u;
    {
        const bool branch_taken_0x1c81f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c81f4) {
            ctx->pc = 0x1C823Cu;
            goto label_1c823c;
        }
    }
    ctx->pc = 0x1C81FCu;
label_1c81fc:
    // 0x1c81fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c81fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8200: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8204: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8208: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c820c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8210: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8214: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8214u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8218: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c821c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c821cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8220: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8224: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c822c: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c822cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8230: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c8230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8234: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c8234u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c8238: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c8238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1c823c:
    // 0x1c823c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c823cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8240: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c8240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c8244: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C8244u;
    SET_GPR_U32(ctx, 31, 0x1C824Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C8244u, 0x1C824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C824Cu;
label_1c824c:
    // 0x1c824c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c824cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c8250: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C8250u;
    {
        const bool branch_taken_0x1c8250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8250) {
            ctx->pc = 0x1C82A0u;
            goto label_1c82a0;
        }
    }
    ctx->pc = 0x1C8258u;
    // 0x1c8258: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c825c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8260: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8264: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8268: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c826c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8270: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8270u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8274: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8278: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c827c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c827cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8280: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8288: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c8288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c828c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c828cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8290: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c8290u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c8294: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c8294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c8298: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C8298u;
    {
        const bool branch_taken_0x1c8298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8298) {
            ctx->pc = 0x1C82E0u;
            goto label_1c82e0;
        }
    }
    ctx->pc = 0x1C82A0u;
label_1c82a0:
    // 0x1c82a0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c82a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c82a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c82a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c82a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c82a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c82ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c82acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c82b0: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c82b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c82b8: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c82b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c82bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c82bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c82c0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c82c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c82c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c82c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c82c8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c82cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c82d0: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c82d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c82d4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c82d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c82d8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c82d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c82dc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c82dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c82e0:
    // 0x1c82e0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c82e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c82e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c82e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c82e8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c82e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c82ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c82ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c82f0: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c82f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c82f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c82f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c82f8: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c82f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c82fc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c82fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8300: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c8300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c8304: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c8304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c8308: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c8308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c830c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1c830cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c8310: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c8310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c8314: 0xc04e0c4  jal         func_138310
    ctx->pc = 0x1C8314u;
    SET_GPR_U32(ctx, 31, 0x1C831Cu);
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x1C8314u, 0x1C831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C831Cu;
label_1c831c:
    // 0x1c831c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1c831cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c8320: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C8320u;
    SET_GPR_U32(ctx, 31, 0x1C8328u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C8320u, 0x1C8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8328u;
label_1c8328:
    // 0x1c8328: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c832c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c832cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8330: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8334: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8338: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c833c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8340: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8340u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8344: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c8344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8348: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c8348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1c834c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c834cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8350: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c8350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c8354: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1C8354u;
    SET_GPR_U32(ctx, 31, 0x1C835Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1C8354u, 0x1C835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C835Cu;
label_1c835c:
    // 0x1c835c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c835cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8360: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8364: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C836Cu;
    // 0x1c836c: 0x0  nop
    ctx->pc = 0x1c836cu;
    // NOP
    ctx->pc = 0x1c8370u;
}
