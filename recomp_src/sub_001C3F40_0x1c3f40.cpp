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

// Function: sub_001C3F40
// Address: 0x1c3f40 - 0x1c4200
void sub_001C3F40_0x1c3f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3F40_0x1c3f40");
#endif

    switch (ctx->pc) {
        case 0x1c3fa4u: goto label_1c3fa4;
        case 0x1c3fdcu: goto label_1c3fdc;
        case 0x1c4040u: goto label_1c4040;
        case 0x1c40e4u: goto label_1c40e4;
        case 0x1c4144u: goto label_1c4144;
        default: break;
    }

    ctx->pc = 0x1c3f40u;

    // 0x1c3f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c3f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c3f44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c3f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c3f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c3f4c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3f4cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3f50: 0xa3808acc  sb          $zero, -0x7534($gp)
    ctx->pc = 0x1c3f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c3f54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3f58: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c3f58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c3f5c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c3f5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3f60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3f64: 0x14830033  bne         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C3F64u;
    {
        const bool branch_taken_0x1c3f64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3f64) {
            ctx->pc = 0x1C4034u;
            goto label_1c4034;
        }
    }
    ctx->pc = 0x1C3F6Cu;
    // 0x1c3f6c: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1c3f6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1c3f70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c3f70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c3f74: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c3f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3f78: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3F78u;
    {
        const bool branch_taken_0x1c3f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3f78) {
            ctx->pc = 0x1C3F9Cu;
            goto label_1c3f9c;
        }
    }
    ctx->pc = 0x1C3F80u;
    // 0x1c3f80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3f84: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c3f84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c3f88: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1c3f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1c3f8c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c3f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c3f90: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1c3f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1c3f94: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3F94u;
    {
        const bool branch_taken_0x1c3f94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3f94) {
            ctx->pc = 0x1C3FA4u;
            goto label_1c3fa4;
        }
    }
    ctx->pc = 0x1C3F9Cu;
label_1c3f9c:
    // 0x1c3f9c: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x1C3F9Cu;
    SET_GPR_U32(ctx, 31, 0x1C3FA4u);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x1C3F9Cu, 0x1C3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3FA4u;
label_1c3fa4:
    // 0x1c3fa4: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1c3fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1c3fa8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c3fa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c3fac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c3facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3fb0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3FB0u;
    {
        const bool branch_taken_0x1c3fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3fb0) {
            ctx->pc = 0x1C3FD4u;
            goto label_1c3fd4;
        }
    }
    ctx->pc = 0x1C3FB8u;
    // 0x1c3fb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3fbc: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c3fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c3fc0: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c3fc4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c3fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c3fc8: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c3fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c3fcc: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3FCCu;
    {
        const bool branch_taken_0x1c3fcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3fcc) {
            ctx->pc = 0x1C3FDCu;
            goto label_1c3fdc;
        }
    }
    ctx->pc = 0x1C3FD4u;
label_1c3fd4:
    // 0x1c3fd4: 0xc06c974  jal         func_1B25D0
    ctx->pc = 0x1C3FD4u;
    SET_GPR_U32(ctx, 31, 0x1C3FDCu);
    ctx->pc = 0x1B25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B25D0u, 0x1C3FD4u, 0x1C3FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3FDCu;
label_1c3fdc:
    // 0x1c3fdc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3fe0: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c3fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c3fe4: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x1c3fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x1c3fe8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c3fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c3fec: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c3fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c3ff0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3ff4: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c3ff4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c3ff8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3ffc: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c4000: 0x3c03fff7  lui         $v1, 0xFFF7
    ctx->pc = 0x1c4000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65527 << 16));
    // 0x1c4004: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c4004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c4008: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c4008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c400c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c400cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c4010: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c4010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c4014: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c4014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c4018: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c4018u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c401c: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x1c401cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x1c4020: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c4020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c4024: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c4024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c4028: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c4028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c402c: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c402cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c4030: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1c4030u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
label_1c4034:
    // 0x1c4034: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c4034u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c4038: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1C4038u;
    {
        const bool branch_taken_0x1c4038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4038) {
            ctx->pc = 0x1C41D8u;
            goto label_1c41d8;
        }
    }
    ctx->pc = 0x1C4040u;
label_1c4040:
    // 0x1c4040: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c4040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c4044: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c4044u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c4048: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c404c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c404cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c4050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4054: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4058: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c4058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c405c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c405cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4060: 0x1483005b  bne         $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1C4060u;
    {
        const bool branch_taken_0x1c4060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c4060) {
            ctx->pc = 0x1C41D0u;
            goto label_1c41d0;
        }
    }
    ctx->pc = 0x1C4068u;
    // 0x1c4068: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c406c: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c406cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c4070: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4074: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1c4074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4078: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c407c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c407cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c4080: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C4080u;
    {
        const bool branch_taken_0x1c4080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4080) {
            ctx->pc = 0x1C40D8u;
            goto label_1c40d8;
        }
    }
    ctx->pc = 0x1C4088u;
    // 0x1c4088: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c408c: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c408cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c4090: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4094: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1c4094u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4098: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c409c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c409cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c40a0: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C40A0u;
    {
        const bool branch_taken_0x1c40a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c40a0) {
            ctx->pc = 0x1C40D8u;
            goto label_1c40d8;
        }
    }
    ctx->pc = 0x1C40A8u;
    // 0x1c40a8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c40a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c40ac: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c40acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c40b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c40b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c40b4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c40b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c40b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c40b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c40bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c40bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c40c0: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c40c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c40c4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c40c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c40c8: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c40c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c40cc: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C40CCu;
    {
        const bool branch_taken_0x1c40cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c40cc) {
            ctx->pc = 0x1C40E8u;
            goto label_1c40e8;
        }
    }
    ctx->pc = 0x1C40D4u;
    // 0x1c40d4: 0x0  nop
    ctx->pc = 0x1c40d4u;
    // NOP
label_1c40d8:
    // 0x1c40d8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c40d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c40dc: 0xc06c944  jal         func_1B2510
    ctx->pc = 0x1C40DCu;
    SET_GPR_U32(ctx, 31, 0x1C40E4u);
    ctx->pc = 0x1B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2510u, 0x1C40DCu, 0x1C40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40E4u;
label_1c40e4:
    // 0x1c40e4: 0x0  nop
    ctx->pc = 0x1c40e4u;
    // NOP
label_1c40e8:
    // 0x1c40e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c40e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c40ec: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c40ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c40f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c40f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c40f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1c40f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c40f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c40f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c40fc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c40fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c4100: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C4100u;
    {
        const bool branch_taken_0x1c4100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4100) {
            ctx->pc = 0x1C4138u;
            goto label_1c4138;
        }
    }
    ctx->pc = 0x1C4108u;
    // 0x1c4108: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c4108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c410c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c410cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c4110: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c4114: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c4114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c4118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c411c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c411cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4120: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1c4120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1c4124: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c4124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c4128: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1c4128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1c412c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C412Cu;
    {
        const bool branch_taken_0x1c412c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c412c) {
            ctx->pc = 0x1C4148u;
            goto label_1c4148;
        }
    }
    ctx->pc = 0x1C4134u;
    // 0x1c4134: 0x0  nop
    ctx->pc = 0x1c4134u;
    // NOP
label_1c4138:
    // 0x1c4138: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c4138u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c413c: 0xc06cacc  jal         func_1B2B30
    ctx->pc = 0x1C413Cu;
    SET_GPR_U32(ctx, 31, 0x1C4144u);
    ctx->pc = 0x1B2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B30u, 0x1C413Cu, 0x1C4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4144u;
label_1c4144:
    // 0x1c4144: 0x0  nop
    ctx->pc = 0x1c4144u;
    // NOP
label_1c4148:
    // 0x1c4148: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c4148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c414c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c414cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c4150: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c4154: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c4154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c4158: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1c4158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c415c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c415cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c4160: 0x3c03fff7  lui         $v1, 0xFFF7
    ctx->pc = 0x1c4160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65527 << 16));
    // 0x1c4164: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c4164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c4168: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c4168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c416c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1c416cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1c4170: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c4170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c4174: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c4174u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c4178: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c417c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c417cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c4180: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1c4180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c4184: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c4184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c4188: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1c4188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1c418c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c418cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c4190: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c4190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c4194: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1c4194u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1c4198: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c4198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c419c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c419cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c41a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c41a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c41a4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c41a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c41a8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1c41a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c41ac: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c41acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c41b0: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x1c41b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x1c41b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c41b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c41b8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c41b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c41bc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1c41bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1c41c0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c41c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c41c4: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c41c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c41c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c41cc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1c41ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c41d0:
    // 0x1c41d0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c41d4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c41d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c41d8:
    // 0x1c41d8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c41d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c41dc: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1c41dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c41e0: 0x1460ff97  bnez        $v1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1C41E0u;
    {
        const bool branch_taken_0x1c41e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c41e0) {
            ctx->pc = 0x1C4040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4040;
        }
    }
    ctx->pc = 0x1C41E8u;
    // 0x1c41e8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c41e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c41ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c41ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c41f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c41f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c41f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C41F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C41F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C41FCu;
    // 0x1c41fc: 0x0  nop
    ctx->pc = 0x1c41fcu;
    // NOP
    ctx->pc = 0x1c4200u;
}
