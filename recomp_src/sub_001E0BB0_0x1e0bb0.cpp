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

// Function: sub_001E0BB0
// Address: 0x1e0bb0 - 0x1e0e10
void sub_001E0BB0_0x1e0bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0BB0_0x1e0bb0");
#endif

    switch (ctx->pc) {
        case 0x1e0bf0u: goto label_1e0bf0;
        case 0x1e0c28u: goto label_1e0c28;
        case 0x1e0c74u: goto label_1e0c74;
        case 0x1e0cc8u: goto label_1e0cc8;
        case 0x1e0cecu: goto label_1e0cec;
        case 0x1e0d74u: goto label_1e0d74;
        case 0x1e0d94u: goto label_1e0d94;
        case 0x1e0df4u: goto label_1e0df4;
        default: break;
    }

    ctx->pc = 0x1e0bb0u;

    // 0x1e0bb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e0bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e0bb4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1e0bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1e0bb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e0bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e0bbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e0bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e0bc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e0bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e0bc4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0bc8: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x1e0bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x1e0bcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e0bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e0bd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e0bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0bd4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1e0bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0bd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0bd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0bdc: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x1e0bdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0be0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e0be0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e0be4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e0be4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0be8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1E0BE8u;
    {
        const bool branch_taken_0x1e0be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0be8) {
            ctx->pc = 0x1E0C80u;
            goto label_1e0c80;
        }
    }
    ctx->pc = 0x1E0BF0u;
label_1e0bf0:
    // 0x1e0bf0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0bf4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e0bf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0bf8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e0bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0bfc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0c00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0c00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0c04: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e0c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0c08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0c08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0c0c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e0c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e0c10: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e0c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e0c14: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e0c14u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e0c18: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e0c18u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0c1c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e0c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0c20: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E0C20u;
    SET_GPR_U32(ctx, 31, 0x1E0C28u);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E0C20u, 0x1E0C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C28u;
label_1e0c28:
    // 0x1e0c28: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0c2c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1e0c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0c30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0c30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e0c34: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x1e0c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e0c38: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1e0c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0c3c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0c40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0c40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0c44: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1e0c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e0c48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e0c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0c4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0c4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e0c50: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1e0c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0c54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0c54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0c58: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1e0c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e0c5c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e0c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e0c60: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1e0c60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e0c64: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e0c64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0c68: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1e0c68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0c6c: 0xc078ad4  jal         func_1E2B50
    ctx->pc = 0x1E0C6Cu;
    SET_GPR_U32(ctx, 31, 0x1E0C74u);
    ctx->pc = 0x1E2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B50u, 0x1E0C6Cu, 0x1E0C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C74u;
label_1e0c74:
    // 0x1e0c74: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e0c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e0c78: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e0c78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0c7c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0c7cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e0c80:
    // 0x1e0c80: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0c84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0c84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0c88: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1e0c88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e0c8c: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1E0C8Cu;
    {
        const bool branch_taken_0x1e0c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0c8c) {
            ctx->pc = 0x1E0BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0bf0;
        }
    }
    ctx->pc = 0x1E0C94u;
    // 0x1e0c94: 0x8f848b08  lw          $a0, -0x74F8($gp)
    ctx->pc = 0x1e0c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0c98: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x1e0c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x1e0c9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e0c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e0ca0: 0xa0830013  sb          $v1, 0x13($a0)
    ctx->pc = 0x1e0ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e0ca4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ca8: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x1e0ca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x1e0cac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e0cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e0cb0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e0cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e0cb4: 0x1483004f  bne         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1E0CB4u;
    {
        const bool branch_taken_0x1e0cb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e0cb4) {
            ctx->pc = 0x1E0DF4u;
            goto label_1e0df4;
        }
    }
    ctx->pc = 0x1E0CBCu;
    // 0x1e0cbc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e0cbcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0cc0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1E0CC0u;
    {
        const bool branch_taken_0x1e0cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cc0) {
            ctx->pc = 0x1E0DA0u;
            goto label_1e0da0;
        }
    }
    ctx->pc = 0x1E0CC8u;
label_1e0cc8:
    // 0x1e0cc8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ccc: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e0cccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0cd0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e0cd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0cd4: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1e0cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1e0cd8: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e0cd8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e0cdc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e0cdcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0ce0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e0ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0ce4: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E0CE4u;
    SET_GPR_U32(ctx, 31, 0x1E0CECu);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E0CE4u, 0x1E0CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0CECu;
label_1e0cec:
    // 0x1e0cec: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0cf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0cf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0cf4: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e0cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e0cf8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e0cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0cfc: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1e0cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1e0d00: 0x24634a50  addiu       $v1, $v1, 0x4A50
    ctx->pc = 0x1e0d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19024));
    // 0x1e0d04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e0d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0d08: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1e0d08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0d0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e0d0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0d10: 0x0  nop
    ctx->pc = 0x1e0d10u;
    // NOP
    // 0x1e0d14: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e0d14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e0d18: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0d1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0d1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0d20: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e0d24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e0d24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0d28: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1e0d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1e0d2c: 0x24634a50  addiu       $v1, $v1, 0x4A50
    ctx->pc = 0x1e0d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19024));
    // 0x1e0d30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e0d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0d34: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1e0d34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e0d38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e0d38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0d3c: 0x0  nop
    ctx->pc = 0x1e0d3cu;
    // NOP
    // 0x1e0d40: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e0d40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e0d44: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0d48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e0d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0d4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0d4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e0d50: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x1e0d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e0d54: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e0d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0d58: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1e0d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x1e0d5c: 0x34636080  ori         $v1, $v1, 0x6080
    ctx->pc = 0x1e0d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24704);
    // 0x1e0d60: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1e0d60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e0d64: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e0d64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0d68: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1e0d68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0d6c: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E0D6Cu;
    SET_GPR_U32(ctx, 31, 0x1E0D74u);
    ctx->pc = 0x1E2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C50u, 0x1E0D6Cu, 0x1E0D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D74u;
label_1e0d74:
    // 0x1e0d74: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0d78: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0d7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0d7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0d80: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1e0d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e0d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0d88: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e0d88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0d8c: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E0D8Cu;
    SET_GPR_U32(ctx, 31, 0x1E0D94u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E0D8Cu, 0x1E0D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D94u;
label_1e0d94:
    // 0x1e0d94: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e0d98: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0d98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0d9c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0d9cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e0da0:
    // 0x1e0da0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e0da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0da4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0da4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0da8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1e0da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1e0dac: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1E0DACu;
    {
        const bool branch_taken_0x1e0dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0dac) {
            ctx->pc = 0x1E0CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0cc8;
        }
    }
    ctx->pc = 0x1E0DB4u;
    // 0x1e0db4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0db8: 0x8c520028  lw          $s2, 0x28($v0)
    ctx->pc = 0x1e0db8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e0dbc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0dc0: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x1e0dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e0dc4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0dc8: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x1e0dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x1e0dcc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0dd0: 0xac52002c  sw          $s2, 0x2C($v0)
    ctx->pc = 0x1e0dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 18));
    // 0x1e0dd4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e0dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e0dd8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ddc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e0ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e0de0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0de4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e0de4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0de8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e0de8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0dec: 0xc0787b0  jal         func_1E1EC0
    ctx->pc = 0x1E0DECu;
    SET_GPR_U32(ctx, 31, 0x1E0DF4u);
    ctx->pc = 0x1E1EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1EC0u, 0x1E0DECu, 0x1E0DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DF4u;
label_1e0df4:
    // 0x1e0df4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1e0df4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0df8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e0df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0dfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e0dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0e00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e0e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0e04: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e0e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e0e08: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0E10u;
}
