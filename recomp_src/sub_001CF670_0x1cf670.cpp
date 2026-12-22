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

// Function: sub_001CF670
// Address: 0x1cf670 - 0x1cf780
void sub_001CF670_0x1cf670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF670_0x1cf670");
#endif

    switch (ctx->pc) {
        case 0x1cf6a4u: goto label_1cf6a4;
        case 0x1cf6b0u: goto label_1cf6b0;
        default: break;
    }

    ctx->pc = 0x1cf670u;

    // 0x1cf670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cf670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cf674: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cf674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cf678: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cf678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cf67c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cf67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cf680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cf680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cf684: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cf684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cf688: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1cf688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1cf68c: 0x24724670  addiu       $s2, $v1, 0x4670
    ctx->pc = 0x1cf68cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 18032));
    // 0x1cf690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf694: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1cf694u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cf698: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1cf698u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1cf69c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1CF69Cu;
    {
        const bool branch_taken_0x1cf69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf69c) {
            ctx->pc = 0x1CF748u;
            goto label_1cf748;
        }
    }
    ctx->pc = 0x1CF6A4u;
label_1cf6a4:
    // 0x1cf6a4: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1cf6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1cf6a8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1CF6A8u;
    {
        const bool branch_taken_0x1cf6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6a8) {
            ctx->pc = 0x1CF720u;
            goto label_1cf720;
        }
    }
    ctx->pc = 0x1CF6B0u;
label_1cf6b0:
    // 0x1cf6b0: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1cf6b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1cf6b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cf6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf6b8: 0x286100fa  slti        $at, $v1, 0xFA
    ctx->pc = 0x1cf6b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x1cf6bc: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CF6BCu;
    {
        const bool branch_taken_0x1cf6bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6bc) {
            ctx->pc = 0x1CF718u;
            goto label_1cf718;
        }
    }
    ctx->pc = 0x1CF6C4u;
    // 0x1cf6c4: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1cf6c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1cf6c8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cf6c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf6cc: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1cf6ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1cf6d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cf6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf6d4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1cf6d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cf6d8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1CF6D8u;
    {
        const bool branch_taken_0x1cf6d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6d8) {
            ctx->pc = 0x1CF718u;
            goto label_1cf718;
        }
    }
    ctx->pc = 0x1CF6E0u;
    // 0x1cf6e0: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x1cf6e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1cf6e4: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1cf6e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1cf6e8: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x1cf6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1cf6ec: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x1cf6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cf6f0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1cf6f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1cf6f4: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1cf6f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1cf6f8: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x1cf6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1cf6fc: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1cf6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cf700: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x1cf700u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1cf704: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1cf704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1cf708: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x1cf708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1cf70c: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x1cf70cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cf710: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cf710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf714: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1cf714u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1cf718:
    // 0x1cf718: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1cf718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1cf71c: 0x0  nop
    ctx->pc = 0x1cf71cu;
    // NOP
label_1cf720:
    // 0x1cf720: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1cf720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cf724: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cf724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf728: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cf728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cf72c: 0x1483ffe0  bne         $a0, $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1CF72Cu;
    {
        const bool branch_taken_0x1cf72c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cf72c) {
            ctx->pc = 0x1CF6B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf6b0;
        }
    }
    ctx->pc = 0x1CF734u;
    // 0x1cf734: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1cf734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cf738: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1cf738u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cf73c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1cf73cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1cf740: 0x7240a628  paddub      $s4, $s2, $zero
    ctx->pc = 0x1cf740u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cf744: 0x26920004  addiu       $s2, $s4, 0x4
    ctx->pc = 0x1cf744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_1cf748:
    // 0x1cf748: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1cf748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1cf74c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cf74cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cf750: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1cf750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cf754: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1CF754u;
    {
        const bool branch_taken_0x1cf754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf754) {
            ctx->pc = 0x1CF6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf6a4;
        }
    }
    ctx->pc = 0x1CF75Cu;
    // 0x1cf75c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cf75cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cf760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cf760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cf764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cf764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cf768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cf768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf76c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cf76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf770: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1cf770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cf774: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF77Cu;
    // 0x1cf77c: 0x0  nop
    ctx->pc = 0x1cf77cu;
    // NOP
    ctx->pc = 0x1cf780u;
}
