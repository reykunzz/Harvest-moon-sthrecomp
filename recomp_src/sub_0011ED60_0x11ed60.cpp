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

// Function: sub_0011ED60
// Address: 0x11ed60 - 0x11eeb0
void sub_0011ED60_0x11ed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011ED60_0x11ed60");
#endif

    switch (ctx->pc) {
        case 0x11ee88u: goto label_11ee88;
        case 0x11ee94u: goto label_11ee94;
        default: break;
    }

    ctx->pc = 0x11ed60u;

    // 0x11ed60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11ed60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11ed64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11ed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11ed68: 0x93888748  lbu         $t0, -0x78B8($gp)
    ctx->pc = 0x11ed68u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936392)));
    // 0x11ed6c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x11ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x11ed70: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x11ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x11ed74: 0x34430500  ori         $v1, $v0, 0x500
    ctx->pc = 0x11ed74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x11ed78: 0x34470400  ori         $a3, $v0, 0x400
    ctx->pc = 0x11ed78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x11ed7c: 0x34a60006  ori         $a2, $a1, 0x6
    ctx->pc = 0x11ed7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x11ed80: 0x31080001  andi        $t0, $t0, 0x1
    ctx->pc = 0x11ed80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x11ed84: 0xe8180a  movz        $v1, $a3, $t0
    ctx->pc = 0x11ed84u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7));
    // 0x11ed88: 0x7c600000  sq          $zero, 0x0($v1)
    ctx->pc = 0x11ed88u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 0));
    // 0x11ed8c: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x11ed8cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x11ed90: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x11ed90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11ed94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11ed94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11ed98: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x11ed98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x11ed9c: 0xfc650010  sd          $a1, 0x10($v1)
    ctx->pc = 0x11ed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 5));
    // 0x11eda0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x11eda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11eda4: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x11eda4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
    // 0x11eda8: 0x8f86874c  lw          $a2, -0x78B4($gp)
    ctx->pc = 0x11eda8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11edac: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x11edacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11edb0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x11edb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x11edb4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x11edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11edb8: 0x440c0  sll         $t0, $a0, 3
    ctx->pc = 0x11edb8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11edbc: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x11edbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x11edc0: 0x9cc70038  lwu         $a3, 0x38($a2)
    ctx->pc = 0x11edc0u;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x11edc4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x11edc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11edc8: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x11edc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11edcc: 0x240c0052  addiu       $t4, $zero, 0x52
    ctx->pc = 0x11edccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11edd0: 0x84c6003c  lh          $a2, 0x3C($a2)
    ctx->pc = 0x11edd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x11edd4: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x11edd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11edd8: 0x240b0053  addiu       $t3, $zero, 0x53
    ctx->pc = 0x11edd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11eddc: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x11eddcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x11ede0: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x11ede0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x11ede4: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x11ede4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x11ede8: 0xfc660020  sd          $a2, 0x20($v1)
    ctx->pc = 0x11ede8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 6));
    // 0x11edec: 0xfc650028  sd          $a1, 0x28($v1)
    ctx->pc = 0x11edecu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 40), GPR_U64(ctx, 5));
    // 0x11edf0: 0xfc600030  sd          $zero, 0x30($v1)
    ctx->pc = 0x11edf0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 0));
    // 0x11edf4: 0xfc640038  sd          $a0, 0x38($v1)
    ctx->pc = 0x11edf4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 56), GPR_U64(ctx, 4));
    // 0x11edf8: 0x8f86874c  lw          $a2, -0x78B4($gp)
    ctx->pc = 0x11edf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11edfc: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x11edfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x11ee00: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x11ee00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11ee04: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x11ee04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11ee08: 0x855025  or          $t2, $a0, $a1
    ctx->pc = 0x11ee08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11ee0c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x11ee0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ee10: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x11ee10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x11ee14: 0x848d0040  lh          $t5, 0x40($a0)
    ctx->pc = 0x11ee14u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x11ee18: 0x848e003e  lh          $t6, 0x3E($a0)
    ctx->pc = 0x11ee18u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 62)));
    // 0x11ee1c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x11ee1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ee20: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11ee20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11ee24: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x11ee24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x11ee28: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x11ee28u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x11ee2c: 0xfc6d0040  sd          $t5, 0x40($v1)
    ctx->pc = 0x11ee2cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 64), GPR_U64(ctx, 13));
    // 0x11ee30: 0xfc6c0048  sd          $t4, 0x48($v1)
    ctx->pc = 0x11ee30u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 72), GPR_U64(ctx, 12));
    // 0x11ee34: 0xfc600050  sd          $zero, 0x50($v1)
    ctx->pc = 0x11ee34u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 80), GPR_U64(ctx, 0));
    // 0x11ee38: 0xfc6b0058  sd          $t3, 0x58($v1)
    ctx->pc = 0x11ee38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 88), GPR_U64(ctx, 11));
    // 0x11ee3c: 0x8f8b874c  lw          $t3, -0x78B4($gp)
    ctx->pc = 0x11ee3cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ee40: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x11ee40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x11ee44: 0x10b5821  addu        $t3, $t0, $t3
    ctx->pc = 0x11ee44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x11ee48: 0x9d6b0030  lwu         $t3, 0x30($t3)
    ctx->pc = 0x11ee48u;
    SET_GPR_ZE32(ctx, 11, READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x11ee4c: 0x16a5025  or          $t2, $t3, $t2
    ctx->pc = 0x11ee4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x11ee50: 0xfc6a0060  sd          $t2, 0x60($v1)
    ctx->pc = 0x11ee50u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 96), GPR_U64(ctx, 10));
    // 0x11ee54: 0xfc600068  sd          $zero, 0x68($v1)
    ctx->pc = 0x11ee54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 104), GPR_U64(ctx, 0));
    // 0x11ee58: 0x7c600070  sq          $zero, 0x70($v1)
    ctx->pc = 0x11ee58u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 112), GPR_VEC(ctx, 0));
    // 0x11ee5c: 0x8f8a874c  lw          $t2, -0x78B4($gp)
    ctx->pc = 0x11ee5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ee60: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x11ee60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x11ee64: 0x9d0a0030  lwu         $t2, 0x30($t0)
    ctx->pc = 0x11ee64u;
    SET_GPR_ZE32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x11ee68: 0x9d080034  lwu         $t0, 0x34($t0)
    ctx->pc = 0x11ee68u;
    SET_GPR_ZE32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x11ee6c: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x11ee6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x11ee70: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x11ee70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11ee74: 0x1284025  or          $t0, $t1, $t0
    ctx->pc = 0x11ee74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x11ee78: 0xfc680070  sd          $t0, 0x70($v1)
    ctx->pc = 0x11ee78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 112), GPR_U64(ctx, 8));
    // 0x11ee7c: 0x7c600080  sq          $zero, 0x80($v1)
    ctx->pc = 0x11ee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 128), GPR_VEC(ctx, 0));
    // 0x11ee80: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11EE80u;
    SET_GPR_U32(ctx, 31, 0x11EE88u);
    ctx->pc = 0x11EE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE80u;
    // 0x11ee84: 0xfc620080  sd          $v0, 0x80($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 128), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11EE80u, 0x11EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE88u;
label_11ee88:
    // 0x11ee88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11ee88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11ee8c: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11EE8Cu;
    SET_GPR_U32(ctx, 31, 0x11EE94u);
    ctx->pc = 0x11EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE8Cu;
    // 0x11ee90: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11EE8Cu, 0x11EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE94u;
label_11ee94:
    // 0x11ee94: 0x93838748  lbu         $v1, -0x78B8($gp)
    ctx->pc = 0x11ee94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936392)));
    // 0x11ee98: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x11ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11ee9c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x11ee9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x11eea0: 0xa3838748  sb          $v1, -0x78B8($gp)
    ctx->pc = 0x11eea0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936392), (uint8_t)GPR_U32(ctx, 3));
    // 0x11eea4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11eea4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11eea8: 0x3e00008  jr          $ra
    ctx->pc = 0x11EEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEA8u;
        // 0x11eeac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EEB0u;
}
