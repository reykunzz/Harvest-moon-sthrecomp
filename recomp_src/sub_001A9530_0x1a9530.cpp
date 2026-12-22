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

// Function: sub_001A9530
// Address: 0x1a9530 - 0x1a95d0
void sub_001A9530_0x1a9530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9530_0x1a9530");
#endif

    switch (ctx->pc) {
        case 0x1a9548u: goto label_1a9548;
        case 0x1a957cu: goto label_1a957c;
        case 0x1a95a0u: goto label_1a95a0;
        default: break;
    }

    ctx->pc = 0x1a9530u;

    // 0x1a9530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a9530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a9534: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1a9534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1a9538: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a9538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a953c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a953cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a9540: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1A9540u;
    {
        const bool branch_taken_0x1a9540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9540) {
            ctx->pc = 0x1A95A8u;
            goto label_1a95a8;
        }
    }
    ctx->pc = 0x1A9548u;
label_1a9548:
    // 0x1a9548: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a9548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a954c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1a954cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1a9550: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1a9550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1a9554: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1a9554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1a9558: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a9558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a955c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a955cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a9560: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a9560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a9564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a9564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9568: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A9568u;
    {
        const bool branch_taken_0x1a9568 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a9568) {
            ctx->pc = 0x1A95A0u;
            goto label_1a95a0;
        }
    }
    ctx->pc = 0x1A9570u;
    // 0x1a9570: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a9570u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1a9574: 0xc050620  jal         func_141880
    ctx->pc = 0x1A9574u;
    SET_GPR_U32(ctx, 31, 0x1A957Cu);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1A9574u, 0x1A957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A957Cu;
label_1a957c:
    // 0x1a957c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1a957cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1a9580: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a9580u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9584: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a9584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a9588: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a9588u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1a958c: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x1a958cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a9590: 0xc7af002c  lwc1        $f15, 0x2C($sp)
    ctx->pc = 0x1a9590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1a9594: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a9594u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a9598: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1A9598u;
    SET_GPR_U32(ctx, 31, 0x1A95A0u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1A9598u, 0x1A95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A95A0u;
label_1a95a0:
    // 0x1a95a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a95a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a95a4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1a95a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a95a8:
    // 0x1a95a8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a95a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a95ac: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x1a95acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1a95b0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A95B0u;
    {
        const bool branch_taken_0x1a95b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a95b0) {
            ctx->pc = 0x1A9548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9548;
        }
    }
    ctx->pc = 0x1A95B8u;
    // 0x1a95b8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1a95b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a95bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a95bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a95c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1a95c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a95c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A95C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A95C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A95CCu;
    // 0x1a95cc: 0x0  nop
    ctx->pc = 0x1a95ccu;
    // NOP
    ctx->pc = 0x1a95d0u;
}
