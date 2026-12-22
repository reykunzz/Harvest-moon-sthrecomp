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

// Function: sub_001DAC90
// Address: 0x1dac90 - 0x1dae90
void sub_001DAC90_0x1dac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAC90_0x1dac90");
#endif

    switch (ctx->pc) {
        case 0x1dace4u: goto label_1dace4;
        case 0x1dacfcu: goto label_1dacfc;
        case 0x1dad38u: goto label_1dad38;
        case 0x1dad50u: goto label_1dad50;
        case 0x1dad9cu: goto label_1dad9c;
        case 0x1dadb4u: goto label_1dadb4;
        case 0x1dadf0u: goto label_1dadf0;
        case 0x1dae48u: goto label_1dae48;
        case 0x1dae80u: goto label_1dae80;
        default: break;
    }

    ctx->pc = 0x1dac90u;

    // 0x1dac90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dac94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dac94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dac98: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dac98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dac9c: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1dac9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1daca0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1daca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1daca4: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1daca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1daca8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DACA8u;
    {
        const bool branch_taken_0x1daca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daca8) {
            ctx->pc = 0x1DACFCu;
            goto label_1dacfc;
        }
    }
    ctx->pc = 0x1DACB0u;
    // 0x1dacb0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dacb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dacb4: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dacb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dacb8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dacb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dacbc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dacbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dacc0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dacc4: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1dacc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1dacc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dacc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1daccc: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dacccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dacd0: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x1DACD0u;
    {
        const bool branch_taken_0x1dacd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dacd0) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DACD8u;
    // 0x1dacd8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dacd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dacdc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DACDCu;
    SET_GPR_U32(ctx, 31, 0x1DACE4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DACDCu, 0x1DACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACE4u;
label_1dace4:
    // 0x1dace4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dace4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dace8: 0x80620029  lb          $v0, 0x29($v1)
    ctx->pc = 0x1dace8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x1dacec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dacecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dacf0: 0xa0620029  sb          $v0, 0x29($v1)
    ctx->pc = 0x1dacf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dacf4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1DACF4u;
    {
        const bool branch_taken_0x1dacf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dacf4) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DACFCu;
label_1dacfc:
    // 0x1dacfc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dacfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dad00: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1dad00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dad04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dad04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dad08: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1dad08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1dad0c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DAD0Cu;
    {
        const bool branch_taken_0x1dad0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dad0c) {
            ctx->pc = 0x1DAD50u;
            goto label_1dad50;
        }
    }
    ctx->pc = 0x1DAD14u;
    // 0x1dad14: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dad14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dad18: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dad18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dad1c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dad1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dad20: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dad20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dad24: 0x18400036  blez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1DAD24u;
    {
        const bool branch_taken_0x1dad24 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1dad24) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DAD2Cu;
    // 0x1dad2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dad2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dad30: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAD30u;
    SET_GPR_U32(ctx, 31, 0x1DAD38u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAD30u, 0x1DAD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD38u;
label_1dad38:
    // 0x1dad38: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dad38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dad3c: 0x80620029  lb          $v0, 0x29($v1)
    ctx->pc = 0x1dad3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x1dad40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dad40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dad44: 0xa0620029  sb          $v0, 0x29($v1)
    ctx->pc = 0x1dad44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dad48: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DAD48u;
    {
        const bool branch_taken_0x1dad48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dad48) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DAD50u;
label_1dad50:
    // 0x1dad50: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dad50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dad54: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1dad54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dad58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dad58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dad5c: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1dad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1dad60: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DAD60u;
    {
        const bool branch_taken_0x1dad60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dad60) {
            ctx->pc = 0x1DADB4u;
            goto label_1dadb4;
        }
    }
    ctx->pc = 0x1DAD68u;
    // 0x1dad68: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dad68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dad6c: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dad6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dad70: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dad70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dad74: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dad74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dad78: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dad7c: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1dad7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1dad80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dad80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dad84: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dad84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dad88: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DAD88u;
    {
        const bool branch_taken_0x1dad88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dad88) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DAD90u;
    // 0x1dad90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dad90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dad94: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAD94u;
    SET_GPR_U32(ctx, 31, 0x1DAD9Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAD94u, 0x1DAD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD9Cu;
label_1dad9c:
    // 0x1dad9c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dada0: 0x80620029  lb          $v0, 0x29($v1)
    ctx->pc = 0x1dada0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x1dada4: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1dada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1dada8: 0xa0620029  sb          $v0, 0x29($v1)
    ctx->pc = 0x1dada8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dadac: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DADACu;
    {
        const bool branch_taken_0x1dadac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dadac) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DADB4u;
label_1dadb4:
    // 0x1dadb4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dadb8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1dadb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dadbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dadbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dadc0: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1dadc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1dadc4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DADC4u;
    {
        const bool branch_taken_0x1dadc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dadc4) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DADCCu;
    // 0x1dadcc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dadccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dadd0: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dadd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dadd4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dadd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dadd8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dadd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daddc: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DADDCu;
    {
        const bool branch_taken_0x1daddc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1daddc) {
            ctx->pc = 0x1DAE00u;
            goto label_1dae00;
        }
    }
    ctx->pc = 0x1DADE4u;
    // 0x1dade4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dade4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dade8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DADE8u;
    SET_GPR_U32(ctx, 31, 0x1DADF0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DADE8u, 0x1DADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADF0u;
label_1dadf0:
    // 0x1dadf0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dadf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dadf4: 0x80620029  lb          $v0, 0x29($v1)
    ctx->pc = 0x1dadf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x1dadf8: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x1dadf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x1dadfc: 0xa0620029  sb          $v0, 0x29($v1)
    ctx->pc = 0x1dadfcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 2));
label_1dae00:
    // 0x1dae00: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae04: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dae04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dae08: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dae08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dae0c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dae0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dae10: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae14: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1dae14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1dae18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dae18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dae1c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1dae1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dae20: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DAE20u;
    {
        const bool branch_taken_0x1dae20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dae20) {
            ctx->pc = 0x1DAE48u;
            goto label_1dae48;
        }
    }
    ctx->pc = 0x1DAE28u;
    // 0x1dae28: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae2c: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1dae2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1dae30: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dae30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dae34: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dae34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dae38: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae3c: 0xa0430029  sb          $v1, 0x29($v0)
    ctx->pc = 0x1dae3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dae40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DAE40u;
    {
        const bool branch_taken_0x1dae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dae40) {
            ctx->pc = 0x1DAE68u;
            goto label_1dae68;
        }
    }
    ctx->pc = 0x1DAE48u;
label_1dae48:
    // 0x1dae48: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae4c: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dae4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dae50: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dae50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dae54: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dae54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dae58: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAE58u;
    {
        const bool branch_taken_0x1dae58 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1dae58) {
            ctx->pc = 0x1DAE68u;
            goto label_1dae68;
        }
    }
    ctx->pc = 0x1DAE60u;
    // 0x1dae60: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae64: 0xa0400029  sb          $zero, 0x29($v0)
    ctx->pc = 0x1dae64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 0));
label_1dae68:
    // 0x1dae68: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dae6c: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dae6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dae70: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1dae70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dae74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dae74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dae78: 0xc076ec0  jal         func_1DBB00
    ctx->pc = 0x1DAE78u;
    SET_GPR_U32(ctx, 31, 0x1DAE80u);
    ctx->pc = 0x1DBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB00u, 0x1DAE78u, 0x1DAE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE80u;
label_1dae80:
    // 0x1dae80: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dae80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dae84: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dae84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dae88: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAE90u;
}
