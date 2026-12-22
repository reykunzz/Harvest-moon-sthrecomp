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

// Function: sub_001A5F90
// Address: 0x1a5f90 - 0x1a6140
void sub_001A5F90_0x1a5f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5F90_0x1a5f90");
#endif

    switch (ctx->pc) {
        case 0x1a5ff4u: goto label_1a5ff4;
        case 0x1a6010u: goto label_1a6010;
        case 0x1a602cu: goto label_1a602c;
        case 0x1a6040u: goto label_1a6040;
        case 0x1a6078u: goto label_1a6078;
        case 0x1a60b8u: goto label_1a60b8;
        case 0x1a60c0u: goto label_1a60c0;
        case 0x1a6114u: goto label_1a6114;
        case 0x1a6128u: goto label_1a6128;
        default: break;
    }

    ctx->pc = 0x1a5f90u;

    // 0x1a5f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a5f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a5f94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a5f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a5f98: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a5f98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a5f9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a5fa0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a5fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5fa4: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A5FA4u;
    {
        const bool branch_taken_0x1a5fa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5fa4) {
            ctx->pc = 0x1A60C0u;
            goto label_1a60c0;
        }
    }
    ctx->pc = 0x1A5FACu;
    // 0x1a5fac: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a5facu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5fb0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a5fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5fb4: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x1a5fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1a5fb8: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a5fb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a5fbc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a5fbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5fc0: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a5fc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a5fc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a5fc8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a5fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a5fcc: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1a5fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a5fd0: 0x14200055  bnez        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x1A5FD0u;
    {
        const bool branch_taken_0x1a5fd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5fd0) {
            ctx->pc = 0x1A6128u;
            goto label_1a6128;
        }
    }
    ctx->pc = 0x1A5FD8u;
    // 0x1a5fd8: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a5fd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5fdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a5fe0: 0xa7828a80  sh          $v0, -0x7580($gp)
    ctx->pc = 0x1a5fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937216), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a5fe4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5fe4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a5fe8: 0x97858a80  lhu         $a1, -0x7580($gp)
    ctx->pc = 0x1a5fe8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5fec: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A5FECu;
    SET_GPR_U32(ctx, 31, 0x1A5FF4u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A5FECu, 0x1A5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5FF4u;
label_1a5ff4:
    // 0x1a5ff4: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a5ff4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5ff8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a5ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5ffc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a6000: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a6000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a6004: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a6004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6008: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A6008u;
    SET_GPR_U32(ctx, 31, 0x1A6010u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A6008u, 0x1A6010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6010u;
label_1a6010:
    // 0x1a6010: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a6010u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a6014: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a6014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a6018: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a601c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a601cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a6020: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a6020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a6024: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A6024u;
    SET_GPR_U32(ctx, 31, 0x1A602Cu);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A6024u, 0x1A602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A602Cu;
label_1a602c:
    // 0x1a602c: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a602cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
    // 0x1a6030: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a6034: 0xa3828a84  sb          $v0, -0x757C($gp)
    ctx->pc = 0x1a6034u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937220), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6038: 0xc0693a4  jal         func_1A4E90
    ctx->pc = 0x1A6038u;
    SET_GPR_U32(ctx, 31, 0x1A6040u);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A6038u, 0x1A6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6040u;
label_1a6040:
    // 0x1a6040: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a6040u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a6044: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a6044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a6048: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x1a6048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1a604c: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a604cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a6050: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a6050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a6054: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a6054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a6058: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a6058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a605c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a6060: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a6060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a6064: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6064u;
    {
        const bool branch_taken_0x1a6064 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a6064) {
            ctx->pc = 0x1A6078u;
            goto label_1a6078;
        }
    }
    ctx->pc = 0x1A606Cu;
    // 0x1a606c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a6070: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A6070u;
    SET_GPR_U32(ctx, 31, 0x1A6078u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A6070u, 0x1A6078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6078u;
label_1a6078:
    // 0x1a6078: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a6078u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a607c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a607cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a6080: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a6080u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a6084: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a6084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a6088: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A6088u;
    {
        const bool branch_taken_0x1a6088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6088) {
            ctx->pc = 0x1A6128u;
            goto label_1a6128;
        }
    }
    ctx->pc = 0x1A6090u;
    // 0x1a6090: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a6090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a6094: 0x90233d14  lbu         $v1, 0x3D14($at)
    ctx->pc = 0x1a6094u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x833D14u));
    // 0x1a6098: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a6098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a609c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a609cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a60a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a60a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a60a4: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A60A4u;
    {
        const bool branch_taken_0x1a60a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a60a4) {
            ctx->pc = 0x1A6128u;
            goto label_1a6128;
        }
    }
    ctx->pc = 0x1A60ACu;
    // 0x1a60ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a60acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a60b0: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A60B0u;
    SET_GPR_U32(ctx, 31, 0x1A60B8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A60B0u, 0x1A60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60B8u;
label_1a60b8:
    // 0x1a60b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A60B8u;
    {
        const bool branch_taken_0x1a60b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a60b8) {
            ctx->pc = 0x1A6128u;
            goto label_1a6128;
        }
    }
    ctx->pc = 0x1A60C0u;
label_1a60c0:
    // 0x1a60c0: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a60c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a60c4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a60c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a60c8: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a60c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a60cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a60ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a60d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a60d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a60d4: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x1a60d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a60d8: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a60d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a60dc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a60dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a60e0: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a60e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a60e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a60e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a60e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a60ec: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1a60ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a60f0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1A60F0u;
    {
        const bool branch_taken_0x1a60f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a60f0) {
            ctx->pc = 0x1A6128u;
            goto label_1a6128;
        }
    }
    ctx->pc = 0x1A60F8u;
    // 0x1a60f8: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1a60f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1a60fc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a60fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a6100: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a6100u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a6104: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a6104u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a6108: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a6108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a610c: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x1A610Cu;
    SET_GPR_U32(ctx, 31, 0x1A6114u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A610Cu, 0x1A6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6114u;
label_1a6114:
    // 0x1a6114: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a6114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a6118: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a611c: 0xa3828a88  sb          $v0, -0x7578($gp)
    ctx->pc = 0x1a611cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937224), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6120: 0xc0693a4  jal         func_1A4E90
    ctx->pc = 0x1A6120u;
    SET_GPR_U32(ctx, 31, 0x1A6128u);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A6120u, 0x1A6128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6128u;
label_1a6128:
    // 0x1a6128: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a6128u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a612c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a612cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a6130: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6138u;
    // 0x1a6138: 0x0  nop
    ctx->pc = 0x1a6138u;
    // NOP
    // 0x1a613c: 0x0  nop
    ctx->pc = 0x1a613cu;
    // NOP
    ctx->pc = 0x1a6140u;
}
