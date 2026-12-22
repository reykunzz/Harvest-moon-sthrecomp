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

// Function: sub_00186F50
// Address: 0x186f50 - 0x187090
void sub_00186F50_0x186f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186F50_0x186f50");
#endif

    switch (ctx->pc) {
        case 0x186f6cu: goto label_186f6c;
        case 0x186f78u: goto label_186f78;
        case 0x186f94u: goto label_186f94;
        case 0x186fb4u: goto label_186fb4;
        case 0x186fd0u: goto label_186fd0;
        case 0x186fdcu: goto label_186fdc;
        case 0x187024u: goto label_187024;
        case 0x187044u: goto label_187044;
        default: break;
    }

    ctx->pc = 0x186f50u;

    // 0x186f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x186f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x186f54: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x186f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x186f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x186f5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x186f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x186f60: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x186f60u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186f64: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x186F64u;
    {
        const bool branch_taken_0x186f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186f64) {
            ctx->pc = 0x187068u;
            goto label_187068;
        }
    }
    ctx->pc = 0x186F6Cu;
label_186f6c:
    // 0x186f6c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x186f6cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186f70: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x186F70u;
    {
        const bool branch_taken_0x186f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186f70) {
            ctx->pc = 0x187050u;
            goto label_187050;
        }
    }
    ctx->pc = 0x186F78u;
label_186f78:
    // 0x186f78: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x186f78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x186f7c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x186f7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x186f80: 0x27a6003d  addiu       $a2, $sp, 0x3D
    ctx->pc = 0x186f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 61));
    // 0x186f84: 0x27a7003e  addiu       $a3, $sp, 0x3E
    ctx->pc = 0x186f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x186f88: 0x27a8003f  addiu       $t0, $sp, 0x3F
    ctx->pc = 0x186f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x186f8c: 0xc061b84  jal         func_186E10
    ctx->pc = 0x186F8Cu;
    SET_GPR_U32(ctx, 31, 0x186F94u);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x186F8Cu, 0x186F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F94u;
label_186f94:
    // 0x186f94: 0x93a2003e  lbu         $v0, 0x3E($sp)
    ctx->pc = 0x186f94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x186f98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186f9c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x186F9Cu;
    {
        const bool branch_taken_0x186f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186f9c) {
            ctx->pc = 0x186FDCu;
            goto label_186fdc;
        }
    }
    ctx->pc = 0x186FA4u;
    // 0x186fa4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x186fa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186fa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x186fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x186fac: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x186FACu;
    SET_GPR_U32(ctx, 31, 0x186FB4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x186FACu, 0x186FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186FB4u;
label_186fb4:
    // 0x186fb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186fb8: 0xa3a2003d  sb          $v0, 0x3D($sp)
    ctx->pc = 0x186fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x186fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186fc0: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x186fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x186fc4: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x186fc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x186fc8: 0xc061bc4  jal         func_186F10
    ctx->pc = 0x186FC8u;
    SET_GPR_U32(ctx, 31, 0x186FD0u);
    ctx->pc = 0x186F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F10u, 0x186FC8u, 0x186FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186FD0u;
label_186fd0:
    // 0x186fd0: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x186fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x186fd4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x186FD4u;
    {
        const bool branch_taken_0x186fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186fd4) {
            ctx->pc = 0x187028u;
            goto label_187028;
        }
    }
    ctx->pc = 0x186FDCu;
label_186fdc:
    // 0x186fdc: 0x93a2003e  lbu         $v0, 0x3E($sp)
    ctx->pc = 0x186fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x186fe0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x186fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186fe4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x186fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x186fe8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x186FE8u;
    {
        const bool branch_taken_0x186fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186fe8) {
            ctx->pc = 0x187028u;
            goto label_187028;
        }
    }
    ctx->pc = 0x186FF0u;
    // 0x186ff0: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x186ff0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x186ff4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x186ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x186ff8: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x186ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x186ffc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x187000: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x187000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x187004: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x187004u;
    {
        const bool branch_taken_0x187004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x187004) {
            ctx->pc = 0x187028u;
            goto label_187028;
        }
    }
    ctx->pc = 0x18700Cu;
    // 0x18700c: 0x93a2003e  lbu         $v0, 0x3E($sp)
    ctx->pc = 0x18700cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x187010: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x187010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x187014: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x187014u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x187018: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x187018u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x18701c: 0xc061bc4  jal         func_186F10
    ctx->pc = 0x18701Cu;
    SET_GPR_U32(ctx, 31, 0x187024u);
    ctx->pc = 0x186F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F10u, 0x18701Cu, 0x187024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187024u;
label_187024:
    // 0x187024: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x187024u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_187028:
    // 0x187028: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x187028u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18702c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x18702cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x187030: 0x93a6003d  lbu         $a2, 0x3D($sp)
    ctx->pc = 0x187030u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x187034: 0x93a7003e  lbu         $a3, 0x3E($sp)
    ctx->pc = 0x187034u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x187038: 0x93a8003f  lbu         $t0, 0x3F($sp)
    ctx->pc = 0x187038u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x18703c: 0xc061b60  jal         func_186D80
    ctx->pc = 0x18703Cu;
    SET_GPR_U32(ctx, 31, 0x187044u);
    ctx->pc = 0x186D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D80u, 0x18703Cu, 0x187044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187044u;
label_187044:
    // 0x187044: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x187044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x187048: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x187048u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18704c: 0x0  nop
    ctx->pc = 0x18704cu;
    // NOP
label_187050:
    // 0x187050: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x187050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x187054: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x187054u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x187058: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x187058u;
    {
        const bool branch_taken_0x187058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187058) {
            ctx->pc = 0x186F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186f78;
        }
    }
    ctx->pc = 0x187060u;
    // 0x187060: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x187060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x187064: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x187064u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187068:
    // 0x187068: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x187068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18706c: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x18706cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x187070: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x187070u;
    {
        const bool branch_taken_0x187070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187070) {
            ctx->pc = 0x186F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186f6c;
        }
    }
    ctx->pc = 0x187078u;
    // 0x187078: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x187078u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18707c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18707cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187084: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x187084u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x187088: 0x3e00008  jr          $ra
    ctx->pc = 0x187088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187090u;
}
