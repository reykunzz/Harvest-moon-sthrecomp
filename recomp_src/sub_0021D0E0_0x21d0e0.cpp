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

// Function: sub_0021D0E0
// Address: 0x21d0e0 - 0x21d630
void sub_0021D0E0_0x21d0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D0E0_0x21d0e0");
#endif

    switch (ctx->pc) {
        case 0x21d114u: goto label_21d114;
        case 0x21d134u: goto label_21d134;
        case 0x21d154u: goto label_21d154;
        case 0x21d174u: goto label_21d174;
        case 0x21d194u: goto label_21d194;
        case 0x21d1d8u: goto label_21d1d8;
        case 0x21d200u: goto label_21d200;
        case 0x21d208u: goto label_21d208;
        case 0x21d214u: goto label_21d214;
        case 0x21d250u: goto label_21d250;
        case 0x21d258u: goto label_21d258;
        case 0x21d26cu: goto label_21d26c;
        case 0x21d298u: goto label_21d298;
        case 0x21d2c8u: goto label_21d2c8;
        case 0x21d304u: goto label_21d304;
        case 0x21d34cu: goto label_21d34c;
        case 0x21d39cu: goto label_21d39c;
        case 0x21d3ecu: goto label_21d3ec;
        case 0x21d43cu: goto label_21d43c;
        case 0x21d520u: goto label_21d520;
        case 0x21d534u: goto label_21d534;
        case 0x21d548u: goto label_21d548;
        case 0x21d55cu: goto label_21d55c;
        case 0x21d570u: goto label_21d570;
        case 0x21d59cu: goto label_21d59c;
        case 0x21d5d8u: goto label_21d5d8;
        case 0x21d604u: goto label_21d604;
        default: break;
    }

    ctx->pc = 0x21d0e0u;

    // 0x21d0e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21d0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21d0e4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x21d0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x21d0e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21d0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21d0ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21d0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21d0f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d0f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d0f8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x21d0f8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d0fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21d0fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d100: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x21d100u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d104: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d104u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d108: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x21d108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x21d10c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21D10Cu;
    SET_GPR_U32(ctx, 31, 0x21D114u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21D10Cu, 0x21D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D114u;
label_21d114:
    // 0x21d114: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D114u;
    {
        const bool branch_taken_0x21d114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d114) {
            ctx->pc = 0x21D124u;
            goto label_21d124;
        }
    }
    ctx->pc = 0x21D11Cu;
    // 0x21d11c: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x21d11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x21d120: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21d120u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21d124:
    // 0x21d124: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d124u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d128: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x21d128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x21d12c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21D12Cu;
    SET_GPR_U32(ctx, 31, 0x21D134u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21D12Cu, 0x21D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D134u;
label_21d134:
    // 0x21d134: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D134u;
    {
        const bool branch_taken_0x21d134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d134) {
            ctx->pc = 0x21D144u;
            goto label_21d144;
        }
    }
    ctx->pc = 0x21D13Cu;
    // 0x21d13c: 0x36020002  ori         $v0, $s0, 0x2
    ctx->pc = 0x21d13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x21d140: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21d140u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21d144:
    // 0x21d144: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d144u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d148: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x21d148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x21d14c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21D14Cu;
    SET_GPR_U32(ctx, 31, 0x21D154u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21D14Cu, 0x21D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D154u;
label_21d154:
    // 0x21d154: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D154u;
    {
        const bool branch_taken_0x21d154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d154) {
            ctx->pc = 0x21D164u;
            goto label_21d164;
        }
    }
    ctx->pc = 0x21D15Cu;
    // 0x21d15c: 0x36020004  ori         $v0, $s0, 0x4
    ctx->pc = 0x21d15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x21d160: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21d160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21d164:
    // 0x21d164: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d164u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d168: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x21d168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x21d16c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21D16Cu;
    SET_GPR_U32(ctx, 31, 0x21D174u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21D16Cu, 0x21D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D174u;
label_21d174:
    // 0x21d174: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D174u;
    {
        const bool branch_taken_0x21d174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d174) {
            ctx->pc = 0x21D184u;
            goto label_21d184;
        }
    }
    ctx->pc = 0x21D17Cu;
    // 0x21d17c: 0x36020008  ori         $v0, $s0, 0x8
    ctx->pc = 0x21d17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x21d180: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21d180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21d184:
    // 0x21d184: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d184u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d188: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x21d188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21d18c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21D18Cu;
    SET_GPR_U32(ctx, 31, 0x21D194u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21D18Cu, 0x21D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D194u;
label_21d194:
    // 0x21d194: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D194u;
    {
        const bool branch_taken_0x21d194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d194) {
            ctx->pc = 0x21D1A4u;
            goto label_21d1a4;
        }
    }
    ctx->pc = 0x21D19Cu;
    // 0x21d19c: 0x36020020  ori         $v0, $s0, 0x20
    ctx->pc = 0x21d19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x21d1a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21d1a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21d1a4:
    // 0x21d1a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21d1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d1a8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x21d1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x21d1ac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21D1ACu;
    {
        const bool branch_taken_0x21d1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d1ac) {
            ctx->pc = 0x21D208u;
            goto label_21d208;
        }
    }
    ctx->pc = 0x21D1B4u;
    // 0x21d1b4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d1b8: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x21d1b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x21d1bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21d1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d1c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d1c4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21D1C4u;
    {
        const bool branch_taken_0x21d1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21d1c4) {
            ctx->pc = 0x21D208u;
            goto label_21d208;
        }
    }
    ctx->pc = 0x21D1CCu;
    // 0x21d1cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d1ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d1d0: 0xc0877f4  jal         func_21DFD0
    ctx->pc = 0x21D1D0u;
    SET_GPR_U32(ctx, 31, 0x21D1D8u);
    ctx->pc = 0x21DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DFD0u, 0x21D1D0u, 0x21D1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1D8u;
label_21d1d8:
    // 0x21d1d8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21d1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d1dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d1dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d1e0: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x21d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21d1e4: 0x14830038  bne         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x21D1E4u;
    {
        const bool branch_taken_0x21d1e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d1e4) {
            ctx->pc = 0x21D2C8u;
            goto label_21d2c8;
        }
    }
    ctx->pc = 0x21D1ECu;
    // 0x21d1ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d1ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d1f0: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x21d1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x21d1f4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21d1f8: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21D1F8u;
    SET_GPR_U32(ctx, 31, 0x21D200u);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21D1F8u, 0x21D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D200u;
label_21d200:
    // 0x21d200: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x21D200u;
    {
        const bool branch_taken_0x21d200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d200) {
            ctx->pc = 0x21D2C8u;
            goto label_21d2c8;
        }
    }
    ctx->pc = 0x21D208u;
label_21d208:
    // 0x21d208: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d208u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d20c: 0xc0877f4  jal         func_21DFD0
    ctx->pc = 0x21D20Cu;
    SET_GPR_U32(ctx, 31, 0x21D214u);
    ctx->pc = 0x21DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DFD0u, 0x21D20Cu, 0x21D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D214u;
label_21d214:
    // 0x21d214: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21d214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d218: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21d218u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21d21c: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x21d21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x21d220: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21D220u;
    {
        const bool branch_taken_0x21d220 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d220) {
            ctx->pc = 0x21D26Cu;
            goto label_21d26c;
        }
    }
    ctx->pc = 0x21D228u;
    // 0x21d228: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21d228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d22c: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x21d22cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x21d230: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21d230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d238: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D238u;
    {
        const bool branch_taken_0x21d238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21d238) {
            ctx->pc = 0x21D258u;
            goto label_21d258;
        }
    }
    ctx->pc = 0x21D240u;
    // 0x21d240: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d240u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d244: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x21d244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21d248: 0xc0877e4  jal         func_21DF90
    ctx->pc = 0x21D248u;
    SET_GPR_U32(ctx, 31, 0x21D250u);
    ctx->pc = 0x21DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF90u, 0x21D248u, 0x21D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D250u;
label_21d250:
    // 0x21d250: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D250u;
    {
        const bool branch_taken_0x21d250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d250) {
            ctx->pc = 0x21D26Cu;
            goto label_21d26c;
        }
    }
    ctx->pc = 0x21D258u;
label_21d258:
    // 0x21d258: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d25c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x21d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21d260: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21d260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21d264: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21D264u;
    SET_GPR_U32(ctx, 31, 0x21D26Cu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21D264u, 0x21D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D26Cu;
label_21d26c:
    // 0x21d26c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d270: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d274: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d278: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x21d278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21d27c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21D27Cu;
    {
        const bool branch_taken_0x21d27c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d27c) {
            ctx->pc = 0x21D2A4u;
            goto label_21d2a4;
        }
    }
    ctx->pc = 0x21D284u;
    // 0x21d284: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21d284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d288: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x21d288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21d28c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21d28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d290: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21D290u;
    SET_GPR_U32(ctx, 31, 0x21D298u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21D290u, 0x21D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D298u;
label_21d298:
    // 0x21d298: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x21d298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21d29c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d2a0: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x21d2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
label_21d2a4:
    // 0x21d2a4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d2a8: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x21d2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x21d2ac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x21d2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21d2b0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d2b4: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21d2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d2b8: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d2bc: 0xa0700003  sb          $s0, 0x3($v1)
    ctx->pc = 0x21d2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x21d2c0: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x21D2C0u;
    {
        const bool branch_taken_0x21d2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d2c0) {
            ctx->pc = 0x21D60Cu;
            goto label_21d60c;
        }
    }
    ctx->pc = 0x21D2C8u;
label_21d2c8:
    // 0x21d2c8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21d2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d2cc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x21d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21d2d0: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x21D2D0u;
    {
        const bool branch_taken_0x21d2d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d2d0) {
            ctx->pc = 0x21D3ECu;
            goto label_21d3ec;
        }
    }
    ctx->pc = 0x21D2D8u;
    // 0x21d2d8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x21d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x21d2dc: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x21D2DCu;
    {
        const bool branch_taken_0x21d2dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d2dc) {
            ctx->pc = 0x21D39Cu;
            goto label_21d39c;
        }
    }
    ctx->pc = 0x21D2E4u;
    // 0x21d2e4: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x21d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x21d2e8: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x21D2E8u;
    {
        const bool branch_taken_0x21d2e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d2e8) {
            ctx->pc = 0x21D34Cu;
            goto label_21d34c;
        }
    }
    ctx->pc = 0x21D2F0u;
    // 0x21d2f0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x21d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x21d2f4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D2F4u;
    {
        const bool branch_taken_0x21d2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d2f4) {
            ctx->pc = 0x21D304u;
            goto label_21d304;
        }
    }
    ctx->pc = 0x21D2FCu;
    // 0x21d2fc: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x21D2FCu;
    {
        const bool branch_taken_0x21d2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d2fc) {
            ctx->pc = 0x21D43Cu;
            goto label_21d43c;
        }
    }
    ctx->pc = 0x21D304u;
label_21d304:
    // 0x21d304: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d308: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d30c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21d30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d310: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x21D310u;
    {
        const bool branch_taken_0x21d310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d310) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D318u;
    // 0x21d318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d31c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21d31cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d320: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d324: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x21d324u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x21d328: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d32c: 0x9064001c  lbu         $a0, 0x1C($v1)
    ctx->pc = 0x21d32cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21d330: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d334: 0xa064001d  sb          $a0, 0x1D($v1)
    ctx->pc = 0x21d334u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d338: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x21d338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x21d33c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d340: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x21d340u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d344: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x21D344u;
    {
        const bool branch_taken_0x21d344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d344) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D34Cu;
label_21d34c:
    // 0x21d34c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d350: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d350u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d354: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d358: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d35c: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x21D35Cu;
    {
        const bool branch_taken_0x21d35c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d35c) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D364u;
    // 0x21d364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d368: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21d368u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d36c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d370: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d374: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21d374u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d378: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d37c: 0x9064001c  lbu         $a0, 0x1C($v1)
    ctx->pc = 0x21d37cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21d380: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d384: 0xa064001d  sb          $a0, 0x1D($v1)
    ctx->pc = 0x21d384u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d388: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x21d388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x21d38c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d390: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x21d390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d394: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x21D394u;
    {
        const bool branch_taken_0x21d394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d394) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D39Cu;
label_21d39c:
    // 0x21d39c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d3a0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d3a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d3a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d3a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d3a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21d3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21d3ac: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x21D3ACu;
    {
        const bool branch_taken_0x21d3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d3ac) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D3B4u;
    // 0x21d3b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d3b8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21d3b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d3bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21d3c0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d3c4: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21d3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d3c8: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d3cc: 0x9064001c  lbu         $a0, 0x1C($v1)
    ctx->pc = 0x21d3ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21d3d0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d3d4: 0xa064001d  sb          $a0, 0x1D($v1)
    ctx->pc = 0x21d3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d3d8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x21d3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21d3dc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d3e0: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x21d3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d3e4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x21D3E4u;
    {
        const bool branch_taken_0x21d3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d3e4) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D3ECu;
label_21d3ec:
    // 0x21d3ec: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d3f0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d3f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d3f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d3f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d3f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21d3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21d3fc: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x21D3FCu;
    {
        const bool branch_taken_0x21d3fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d3fc) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D404u;
    // 0x21d404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d408: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21d408u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d40c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21d40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21d410: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d414: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21d414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d418: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d41c: 0x9064001c  lbu         $a0, 0x1C($v1)
    ctx->pc = 0x21d41cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21d420: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d424: 0xa064001d  sb          $a0, 0x1D($v1)
    ctx->pc = 0x21d424u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d428: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x21d428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x21d42c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d430: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x21d430u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d434: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21D434u;
    {
        const bool branch_taken_0x21d434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d434) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D43Cu;
label_21d43c:
    // 0x21d43c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d440: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d444: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d448: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x21d448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21d44c: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21D44Cu;
    {
        const bool branch_taken_0x21d44c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d44c) {
            ctx->pc = 0x21D484u;
            goto label_21d484;
        }
    }
    ctx->pc = 0x21D454u;
    // 0x21d454: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d458: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21d458u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d45c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x21d45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21d460: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d464: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21d464u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d468: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d46c: 0x9064001c  lbu         $a0, 0x1C($v1)
    ctx->pc = 0x21d46cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21d470: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d474: 0xa064001d  sb          $a0, 0x1D($v1)
    ctx->pc = 0x21d474u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d478: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x21d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21d47c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d480: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x21d480u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
label_21d484:
    // 0x21d484: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d488: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x21d488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x21d48c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d490: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d494: 0x642026  xor         $a0, $v1, $a0
    ctx->pc = 0x21d494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x21d498: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d49c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x21d49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x21d4a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21d4a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d4a4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x21d4a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d4a8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x21d4a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21d4ac: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x21d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21d4b0: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x21D4B0u;
    {
        const bool branch_taken_0x21d4b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4b0) {
            ctx->pc = 0x21D570u;
            goto label_21d570;
        }
    }
    ctx->pc = 0x21D4B8u;
    // 0x21d4b8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x21d4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21d4bc: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x21D4BCu;
    {
        const bool branch_taken_0x21d4bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4bc) {
            ctx->pc = 0x21D55Cu;
            goto label_21d55c;
        }
    }
    ctx->pc = 0x21D4C4u;
    // 0x21d4c4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21d4c8: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x21D4C8u;
    {
        const bool branch_taken_0x21d4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4c8) {
            ctx->pc = 0x21D55Cu;
            goto label_21d55c;
        }
    }
    ctx->pc = 0x21D4D0u;
    // 0x21d4d0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x21d4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x21d4d4: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x21D4D4u;
    {
        const bool branch_taken_0x21d4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4d4) {
            ctx->pc = 0x21D548u;
            goto label_21d548;
        }
    }
    ctx->pc = 0x21D4DCu;
    // 0x21d4dc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21d4e0: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x21D4E0u;
    {
        const bool branch_taken_0x21d4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4e0) {
            ctx->pc = 0x21D548u;
            goto label_21d548;
        }
    }
    ctx->pc = 0x21D4E8u;
    // 0x21d4e8: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x21d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x21d4ec: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x21D4ECu;
    {
        const bool branch_taken_0x21d4ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4ec) {
            ctx->pc = 0x21D534u;
            goto label_21d534;
        }
    }
    ctx->pc = 0x21D4F4u;
    // 0x21d4f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21d4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21d4f8: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21D4F8u;
    {
        const bool branch_taken_0x21d4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d4f8) {
            ctx->pc = 0x21D534u;
            goto label_21d534;
        }
    }
    ctx->pc = 0x21D500u;
    // 0x21d500: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x21d500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x21d504: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D504u;
    {
        const bool branch_taken_0x21d504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d504) {
            ctx->pc = 0x21D520u;
            goto label_21d520;
        }
    }
    ctx->pc = 0x21D50Cu;
    // 0x21d50c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d510: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D510u;
    {
        const bool branch_taken_0x21d510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d510) {
            ctx->pc = 0x21D520u;
            goto label_21d520;
        }
    }
    ctx->pc = 0x21D518u;
    // 0x21d518: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21D518u;
    {
        const bool branch_taken_0x21d518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d518) {
            ctx->pc = 0x21D59Cu;
            goto label_21d59c;
        }
    }
    ctx->pc = 0x21D520u;
label_21d520:
    // 0x21d520: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d524: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d528: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21d528u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d52c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x21D52Cu;
    {
        const bool branch_taken_0x21d52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d52c) {
            ctx->pc = 0x21D5A4u;
            goto label_21d5a4;
        }
    }
    ctx->pc = 0x21D534u;
label_21d534:
    // 0x21d534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d538: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d53c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21d53cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d540: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x21D540u;
    {
        const bool branch_taken_0x21d540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d540) {
            ctx->pc = 0x21D5A4u;
            goto label_21d5a4;
        }
    }
    ctx->pc = 0x21D548u;
label_21d548:
    // 0x21d548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d54c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d550: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21d550u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d554: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21D554u;
    {
        const bool branch_taken_0x21d554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d554) {
            ctx->pc = 0x21D5A4u;
            goto label_21d5a4;
        }
    }
    ctx->pc = 0x21D55Cu;
label_21d55c:
    // 0x21d55c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d560: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d564: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21d564u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d568: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21D568u;
    {
        const bool branch_taken_0x21d568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d568) {
            ctx->pc = 0x21D5A4u;
            goto label_21d5a4;
        }
    }
    ctx->pc = 0x21D570u;
label_21d570:
    // 0x21d570: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d574: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21d574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21d578: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d57c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x21d57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21d580: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D580u;
    {
        const bool branch_taken_0x21d580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d580) {
            ctx->pc = 0x21D5A4u;
            goto label_21d5a4;
        }
    }
    ctx->pc = 0x21D588u;
    // 0x21d588: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d58c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d590: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21d590u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21d594: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21D594u;
    {
        const bool branch_taken_0x21d594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d594) {
            ctx->pc = 0x21D5A4u;
            goto label_21d5a4;
        }
    }
    ctx->pc = 0x21D59Cu;
label_21d59c:
    // 0x21d59c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d5a0: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x21d5a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_21d5a4:
    // 0x21d5a4: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x21D5A4u;
    {
        const bool branch_taken_0x21d5a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d5a4) {
            ctx->pc = 0x21D604u;
            goto label_21d604;
        }
    }
    ctx->pc = 0x21D5ACu;
    // 0x21d5ac: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d5b0: 0x9063001d  lbu         $v1, 0x1D($v1)
    ctx->pc = 0x21d5b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x21d5b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d5b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d5b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21d5bc: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D5BCu;
    {
        const bool branch_taken_0x21d5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d5bc) {
            ctx->pc = 0x21D5D8u;
            goto label_21d5d8;
        }
    }
    ctx->pc = 0x21D5C4u;
    // 0x21d5c4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d5c8: 0x9042001d  lbu         $v0, 0x1D($v0)
    ctx->pc = 0x21d5c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x21d5cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21d5ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d5d0: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21D5D0u;
    SET_GPR_U32(ctx, 31, 0x21D5D8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21D5D0u, 0x21D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5D8u;
label_21d5d8:
    // 0x21d5d8: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d5dc: 0x9063001c  lbu         $v1, 0x1C($v1)
    ctx->pc = 0x21d5dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21d5e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21d5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d5e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21d5e8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D5E8u;
    {
        const bool branch_taken_0x21d5e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d5e8) {
            ctx->pc = 0x21D604u;
            goto label_21d604;
        }
    }
    ctx->pc = 0x21D5F0u;
    // 0x21d5f0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21d5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d5f4: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x21d5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21d5f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21d5f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d5fc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x21D5FCu;
    SET_GPR_U32(ctx, 31, 0x21D604u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x21D5FCu, 0x21D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D604u;
label_21d604:
    // 0x21d604: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21d604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21d608: 0xa0700003  sb          $s0, 0x3($v1)
    ctx->pc = 0x21d608u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 16));
label_21d60c:
    // 0x21d60c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x21d60cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21d610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21d610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21d614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d61c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d620: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21d620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21d624: 0x3e00008  jr          $ra
    ctx->pc = 0x21D624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D62Cu;
    // 0x21d62c: 0x0  nop
    ctx->pc = 0x21d62cu;
    // NOP
    ctx->pc = 0x21d630u;
}
