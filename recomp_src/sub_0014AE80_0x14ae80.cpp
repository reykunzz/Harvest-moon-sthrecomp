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

// Function: sub_0014AE80
// Address: 0x14ae80 - 0x14b1e0
void sub_0014AE80_0x14ae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AE80_0x14ae80");
#endif

    switch (ctx->pc) {
        case 0x14aed4u: goto label_14aed4;
        case 0x14af00u: goto label_14af00;
        case 0x14af0cu: goto label_14af0c;
        case 0x14af44u: goto label_14af44;
        case 0x14af4cu: goto label_14af4c;
        case 0x14af78u: goto label_14af78;
        case 0x14af8cu: goto label_14af8c;
        case 0x14af98u: goto label_14af98;
        case 0x14afd0u: goto label_14afd0;
        case 0x14aff4u: goto label_14aff4;
        case 0x14affcu: goto label_14affc;
        case 0x14b018u: goto label_14b018;
        case 0x14b020u: goto label_14b020;
        case 0x14b064u: goto label_14b064;
        case 0x14b084u: goto label_14b084;
        case 0x14b08cu: goto label_14b08c;
        case 0x14b098u: goto label_14b098;
        case 0x14b0c4u: goto label_14b0c4;
        case 0x14b0d8u: goto label_14b0d8;
        case 0x14b0e4u: goto label_14b0e4;
        case 0x14b0f8u: goto label_14b0f8;
        case 0x14b10cu: goto label_14b10c;
        case 0x14b114u: goto label_14b114;
        case 0x14b144u: goto label_14b144;
        case 0x14b158u: goto label_14b158;
        case 0x14b19cu: goto label_14b19c;
        case 0x14b1b4u: goto label_14b1b4;
        case 0x14b1bcu: goto label_14b1bc;
        default: break;
    }

    ctx->pc = 0x14ae80u;

    // 0x14ae80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14ae84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14ae84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14ae88: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14ae88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14ae8c: 0x9022d070  lbu         $v0, -0x2F90($at)
    ctx->pc = 0x14ae8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x83D070u));
    // 0x14ae90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14ae90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ae94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x14ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14ae98: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x14AE98u;
    {
        const bool branch_taken_0x14ae98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14ae98) {
            ctx->pc = 0x14B114u;
            goto label_14b114;
        }
    }
    ctx->pc = 0x14AEA0u;
    // 0x14aea0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14aea4: 0x10620079  beq         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x14AEA4u;
    {
        const bool branch_taken_0x14aea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14aea4) {
            ctx->pc = 0x14B08Cu;
            goto label_14b08c;
        }
    }
    ctx->pc = 0x14AEACu;
    // 0x14aeac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14aeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14aeb0: 0x1062005b  beq         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x14AEB0u;
    {
        const bool branch_taken_0x14aeb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14aeb0) {
            ctx->pc = 0x14B020u;
            goto label_14b020;
        }
    }
    ctx->pc = 0x14AEB8u;
    // 0x14aeb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14aebc: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x14AEBCu;
    {
        const bool branch_taken_0x14aebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14aebc) {
            ctx->pc = 0x14AF4Cu;
            goto label_14af4c;
        }
    }
    ctx->pc = 0x14AEC4u;
    // 0x14aec4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AEC4u;
    {
        const bool branch_taken_0x14aec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aec4) {
            ctx->pc = 0x14AED4u;
            goto label_14aed4;
        }
    }
    ctx->pc = 0x14AECCu;
    // 0x14aecc: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x14AECCu;
    {
        const bool branch_taken_0x14aecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aecc) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14AED4u;
label_14aed4:
    // 0x14aed4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14aed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14aed8: 0x9422d020  lhu         $v0, -0x2FE0($at)
    ctx->pc = 0x14aed8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14aedc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14aedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14aee0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14aee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14aee4: 0x106200b3  beq         $v1, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x14AEE4u;
    {
        const bool branch_taken_0x14aee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14aee4) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14AEECu;
    // 0x14aeec: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14aeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14aef0: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14aef0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14aef4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x14aef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14aef8: 0xc049060  jal         func_124180
    ctx->pc = 0x14AEF8u;
    SET_GPR_U32(ctx, 31, 0x14AF00u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x14AEF8u, 0x14AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF00u;
label_14af00:
    // 0x14af00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14af00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14af04: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x14AF04u;
    SET_GPR_U32(ctx, 31, 0x14AF0Cu);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x14AF04u, 0x14AF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF0Cu;
label_14af0c:
    // 0x14af0c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x14af0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14af10: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14af14: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x14af14u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14af18: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x14af18u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14af1c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x14af1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14af20: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14af24: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x14af24u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14af28: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x14af28u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14af2c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x14af2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14af30: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14af34: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x14af34u;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14af38: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x14af38u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14af3c: 0xc049978  jal         func_1265E0
    ctx->pc = 0x14AF3Cu;
    SET_GPR_U32(ctx, 31, 0x14AF44u);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x14AF3Cu, 0x14AF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF44u;
label_14af44:
    // 0x14af44: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x14AF44u;
    {
        const bool branch_taken_0x14af44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14af44) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14AF4Cu;
label_14af4c:
    // 0x14af4c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14af50: 0x9422d020  lhu         $v0, -0x2FE0($at)
    ctx->pc = 0x14af50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14af54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14af54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14af58: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14af58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14af5c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14AF5Cu;
    {
        const bool branch_taken_0x14af5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14af5c) {
            ctx->pc = 0x14AF8Cu;
            goto label_14af8c;
        }
    }
    ctx->pc = 0x14AF64u;
    // 0x14af64: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14af68: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14af68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14af6c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x14af6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14af70: 0xc049060  jal         func_124180
    ctx->pc = 0x14AF70u;
    SET_GPR_U32(ctx, 31, 0x14AF78u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x14AF70u, 0x14AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF78u;
label_14af78:
    // 0x14af78: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14af7c: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14af7cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14af80: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x14af80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14af84: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x14AF84u;
    SET_GPR_U32(ctx, 31, 0x14AF8Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x14AF84u, 0x14AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF8Cu;
label_14af8c:
    // 0x14af8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14af8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14af90: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x14AF90u;
    SET_GPR_U32(ctx, 31, 0x14AF98u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x14AF90u, 0x14AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF98u;
label_14af98:
    // 0x14af98: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x14af98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14af9c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14af9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14afa0: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x14afa0u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14afa4: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x14afa4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14afa8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x14afa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14afac: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14afacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14afb0: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x14afb0u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14afb4: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x14afb4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14afb8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x14afb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14afbc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14afbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14afc0: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x14afc0u;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14afc4: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x14afc4u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14afc8: 0xc049978  jal         func_1265E0
    ctx->pc = 0x14AFC8u;
    SET_GPR_U32(ctx, 31, 0x14AFD0u);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x14AFC8u, 0x14AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AFD0u;
label_14afd0:
    // 0x14afd0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14afd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14afd4: 0x9022d071  lbu         $v0, -0x2F8F($at)
    ctx->pc = 0x14afd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x83D071u));
    // 0x14afd8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14AFD8u;
    {
        const bool branch_taken_0x14afd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14afd8) {
            ctx->pc = 0x14AFFCu;
            goto label_14affc;
        }
    }
    ctx->pc = 0x14AFE0u;
    // 0x14afe0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14afe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14afe4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x14afe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14afe8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x14afe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14afec: 0xc049a7c  jal         func_1269F0
    ctx->pc = 0x14AFECu;
    SET_GPR_U32(ctx, 31, 0x14AFF4u);
    ctx->pc = 0x1269F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1269F0u, 0x14AFECu, 0x14AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AFF4u;
label_14aff4:
    // 0x14aff4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x14AFF4u;
    {
        const bool branch_taken_0x14aff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aff4) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14AFFCu;
label_14affc:
    // 0x14affc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14affcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b000: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b004: 0xc42cd050  lwc1        $f12, -0x2FB0($at)
    ctx->pc = 0x14b004u;
    { uint32_t bits = FAST_READ32(0x83D050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b008: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b00c: 0xc42ed058  lwc1        $f14, -0x2FA8($at)
    ctx->pc = 0x14b00cu;
    { uint32_t bits = FAST_READ32(0x83D058u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14b010: 0xc049a7c  jal         func_1269F0
    ctx->pc = 0x14B010u;
    SET_GPR_U32(ctx, 31, 0x14B018u);
    ctx->pc = 0x1269F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1269F0u, 0x14B010u, 0x14B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B018u;
label_14b018:
    // 0x14b018: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x14B018u;
    {
        const bool branch_taken_0x14b018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b018) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14B020u;
label_14b020:
    // 0x14b020: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b024: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x14b024u;
    { uint32_t bits = FAST_READ32(0x83D030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b028: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b02c: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x14b02cu;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b030: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x14b030u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14b034: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b038: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x14b038u;
    { uint32_t bits = FAST_READ32(0x83D034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b03c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b040: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x14b040u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b044: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x14b044u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14b048: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b04c: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x14b04cu;
    { uint32_t bits = FAST_READ32(0x83D038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b050: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b054: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x14b054u;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b058: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x14b058u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14b05c: 0xc049978  jal         func_1265E0
    ctx->pc = 0x14B05Cu;
    SET_GPR_U32(ctx, 31, 0x14B064u);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x14B05Cu, 0x14B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B064u;
label_14b064:
    // 0x14b064: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b068: 0xc42cd050  lwc1        $f12, -0x2FB0($at)
    ctx->pc = 0x14b068u;
    { uint32_t bits = FAST_READ32(0x83D050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b06c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b070: 0xc42dd054  lwc1        $f13, -0x2FAC($at)
    ctx->pc = 0x14b070u;
    { uint32_t bits = FAST_READ32(0x83D054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14b074: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b078: 0xc42ed058  lwc1        $f14, -0x2FA8($at)
    ctx->pc = 0x14b078u;
    { uint32_t bits = FAST_READ32(0x83D058u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14b07c: 0xc049a7c  jal         func_1269F0
    ctx->pc = 0x14B07Cu;
    SET_GPR_U32(ctx, 31, 0x14B084u);
    ctx->pc = 0x1269F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1269F0u, 0x14B07Cu, 0x14B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B084u;
label_14b084:
    // 0x14b084: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x14B084u;
    {
        const bool branch_taken_0x14b084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b084) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14B08Cu;
label_14b08c:
    // 0x14b08c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x14b08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14b090: 0xc049ab4  jal         func_126AD0
    ctx->pc = 0x14B090u;
    SET_GPR_U32(ctx, 31, 0x14B098u);
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x14B090u, 0x14B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B098u;
label_14b098:
    // 0x14b098: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b09c: 0x9422d020  lhu         $v0, -0x2FE0($at)
    ctx->pc = 0x14b09cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14b0a0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14b0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14b0a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14b0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14b0a8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14B0A8u;
    {
        const bool branch_taken_0x14b0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14b0a8) {
            ctx->pc = 0x14B0D8u;
            goto label_14b0d8;
        }
    }
    ctx->pc = 0x14B0B0u;
    // 0x14b0b0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b0b4: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14b0b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14b0b8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x14b0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14b0bc: 0xc049060  jal         func_124180
    ctx->pc = 0x14B0BCu;
    SET_GPR_U32(ctx, 31, 0x14B0C4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x14B0BCu, 0x14B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0C4u;
label_14b0c4:
    // 0x14b0c4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b0c8: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14b0c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14b0cc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x14b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14b0d0: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x14B0D0u;
    SET_GPR_U32(ctx, 31, 0x14B0D8u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x14B0D0u, 0x14B0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0D8u;
label_14b0d8:
    // 0x14b0d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14b0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b0dc: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x14B0DCu;
    SET_GPR_U32(ctx, 31, 0x14B0E4u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x14B0DCu, 0x14B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0E4u;
label_14b0e4:
    // 0x14b0e4: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x14b0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b0e8: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x14b0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14b0ec: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x14b0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14b0f0: 0xc049978  jal         func_1265E0
    ctx->pc = 0x14B0F0u;
    SET_GPR_U32(ctx, 31, 0x14B0F8u);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x14B0F0u, 0x14B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0F8u;
label_14b0f8:
    // 0x14b0f8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14b0f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b0fc: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x14b0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b100: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x14b100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14b104: 0xc049a7c  jal         func_1269F0
    ctx->pc = 0x14B104u;
    SET_GPR_U32(ctx, 31, 0x14B10Cu);
    ctx->pc = 0x1269F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1269F0u, 0x14B104u, 0x14B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B10Cu;
label_14b10c:
    // 0x14b10c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x14B10Cu;
    {
        const bool branch_taken_0x14b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b10c) {
            ctx->pc = 0x14B1B4u;
            goto label_14b1b4;
        }
    }
    ctx->pc = 0x14B114u;
label_14b114:
    // 0x14b114: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b118: 0x9422d020  lhu         $v0, -0x2FE0($at)
    ctx->pc = 0x14b118u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14b11c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14b11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14b120: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14b120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14b124: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14B124u;
    {
        const bool branch_taken_0x14b124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14b124) {
            ctx->pc = 0x14B158u;
            goto label_14b158;
        }
    }
    ctx->pc = 0x14B12Cu;
    // 0x14b12c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b130: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14b130u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14b134: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b138: 0x2445d030  addiu       $a1, $v0, -0x2FD0
    ctx->pc = 0x14b138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955056));
    // 0x14b13c: 0xc049060  jal         func_124180
    ctx->pc = 0x14B13Cu;
    SET_GPR_U32(ctx, 31, 0x14B144u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x14B13Cu, 0x14B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B144u;
label_14b144:
    // 0x14b144: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b148: 0x9424d020  lhu         $a0, -0x2FE0($at)
    ctx->pc = 0x14b148u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83D020u));
    // 0x14b14c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x14b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14b150: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x14B150u;
    SET_GPR_U32(ctx, 31, 0x14B158u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x14B150u, 0x14B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B158u;
label_14b158:
    // 0x14b158: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b15c: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x14b15cu;
    { uint32_t bits = FAST_READ32(0x83D030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b160: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b164: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x14b164u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b168: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x14b168u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14b16c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b16cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b170: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x14b170u;
    { uint32_t bits = FAST_READ32(0x83D034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b174: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b178: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x14b178u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b17c: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x14b17cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14b180: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b184: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x14b184u;
    { uint32_t bits = FAST_READ32(0x83D038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b188: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14b188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14b18c: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x14b18cu;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b190: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x14b190u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14b194: 0xc049978  jal         func_1265E0
    ctx->pc = 0x14B194u;
    SET_GPR_U32(ctx, 31, 0x14B19Cu);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x14B194u, 0x14B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B19Cu;
label_14b19c:
    // 0x14b19c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14b19cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b1a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14b1a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14b1a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b1a8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14b1a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14b1ac: 0xc049a7c  jal         func_1269F0
    ctx->pc = 0x14B1ACu;
    SET_GPR_U32(ctx, 31, 0x14B1B4u);
    ctx->pc = 0x1269F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1269F0u, 0x14B1ACu, 0x14B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B1B4u;
label_14b1b4:
    // 0x14b1b4: 0xc049cc0  jal         func_127300
    ctx->pc = 0x14B1B4u;
    SET_GPR_U32(ctx, 31, 0x14B1BCu);
    ctx->pc = 0x127300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127300u, 0x14B1B4u, 0x14B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B1BCu;
label_14b1bc:
    // 0x14b1bc: 0xa3808818  sb          $zero, -0x77E8($gp)
    ctx->pc = 0x14b1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936600), (uint8_t)GPR_U32(ctx, 0));
    // 0x14b1c0: 0xa380881c  sb          $zero, -0x77E4($gp)
    ctx->pc = 0x14b1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936604), (uint8_t)GPR_U32(ctx, 0));
    // 0x14b1c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14b1c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b1c8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x14b1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14b1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x14B1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B1D4u;
    // 0x14b1d4: 0x0  nop
    ctx->pc = 0x14b1d4u;
    // NOP
    // 0x14b1d8: 0x0  nop
    ctx->pc = 0x14b1d8u;
    // NOP
    // 0x14b1dc: 0x0  nop
    ctx->pc = 0x14b1dcu;
    // NOP
    ctx->pc = 0x14b1e0u;
}
