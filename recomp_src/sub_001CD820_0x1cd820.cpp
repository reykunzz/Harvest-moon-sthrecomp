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

// Function: sub_001CD820
// Address: 0x1cd820 - 0x1cd910
void sub_001CD820_0x1cd820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD820_0x1cd820");
#endif

    switch (ctx->pc) {
        case 0x1cd840u: goto label_1cd840;
        case 0x1cd884u: goto label_1cd884;
        case 0x1cd8b4u: goto label_1cd8b4;
        default: break;
    }

    ctx->pc = 0x1cd820u;

    // 0x1cd820: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cd820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cd824: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1cd824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1cd828: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd82c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd830: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd834: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cd834u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd838: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1CD838u;
    {
        const bool branch_taken_0x1cd838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd838) {
            ctx->pc = 0x1CD8E0u;
            goto label_1cd8e0;
        }
    }
    ctx->pc = 0x1CD840u;
label_1cd840:
    // 0x1cd840: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1cd840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd844: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cd844u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cd848: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cd848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd84c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd850: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x1cd850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cd854: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cd854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd858: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cd858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd85c: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1CD85Cu;
    {
        const bool branch_taken_0x1cd85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cd85c) {
            ctx->pc = 0x1CD8F4u;
            goto label_1cd8f4;
        }
    }
    ctx->pc = 0x1CD864u;
    // 0x1cd864: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd868: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd86c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd874: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd874u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd878: 0x90450008  lbu         $a1, 0x8($v0)
    ctx->pc = 0x1cd878u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cd87c: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1CD87Cu;
    SET_GPR_U32(ctx, 31, 0x1CD884u);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1CD87Cu, 0x1CD884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD884u;
label_1cd884:
    // 0x1cd884: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1cd884u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cd888: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd88c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cd88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cd890: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1cd890u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cd894: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd898: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd898u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd89c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd8a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd8a4: 0x90520008  lbu         $s2, 0x8($v0)
    ctx->pc = 0x1cd8a4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cd8a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd8a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd8ac: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD8ACu;
    SET_GPR_U32(ctx, 31, 0x1CD8B4u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD8ACu, 0x1CD8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD8B4u;
label_1cd8b4:
    // 0x1cd8b4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1cd8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd8b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cd8b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cd8bc: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cd8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd8c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd8c4: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1cd8c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1cd8c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd8cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1cd8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd8d0: 0xa0720000  sb          $s2, 0x0($v1)
    ctx->pc = 0x1cd8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x1cd8d4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1cd8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cd8d8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1cd8d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cd8dc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd8dcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1cd8e0:
    // 0x1cd8e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd8e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd8e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd8e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd8e8: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1cd8e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cd8ec: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1CD8ECu;
    {
        const bool branch_taken_0x1cd8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd8ec) {
            ctx->pc = 0x1CD840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd840;
        }
    }
    ctx->pc = 0x1CD8F4u;
label_1cd8f4:
    // 0x1cd8f4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cd8f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd8f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd8fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd904: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cd904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cd908: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD910u;
}
