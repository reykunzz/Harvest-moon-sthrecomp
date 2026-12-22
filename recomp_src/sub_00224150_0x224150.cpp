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

// Function: sub_00224150
// Address: 0x224150 - 0x2241e0
void sub_00224150_0x224150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224150_0x224150");
#endif

    switch (ctx->pc) {
        case 0x22416cu: goto label_22416c;
        case 0x224178u: goto label_224178;
        case 0x224184u: goto label_224184;
        case 0x2241a0u: goto label_2241a0;
        case 0x2241a8u: goto label_2241a8;
        case 0x2241b0u: goto label_2241b0;
        case 0x2241c4u: goto label_2241c4;
        case 0x2241ccu: goto label_2241cc;
        default: break;
    }

    ctx->pc = 0x224150u;

    // 0x224150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x224150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x224154: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x224154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x224158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22415c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x22415cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x224160: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x224160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224164: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x224164u;
    {
        const bool branch_taken_0x224164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224164) {
            ctx->pc = 0x224188u;
            goto label_224188;
        }
    }
    ctx->pc = 0x22416Cu;
label_22416c:
    // 0x22416c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22416cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x224170: 0xc04de4c  jal         func_137930
    ctx->pc = 0x224170u;
    SET_GPR_U32(ctx, 31, 0x224178u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x224170u, 0x224178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224178u;
label_224178:
    // 0x224178: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x224178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22417c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x22417Cu;
    SET_GPR_U32(ctx, 31, 0x224184u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x22417Cu, 0x224184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224184u;
label_224184:
    // 0x224184: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x224184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_224188:
    // 0x224188: 0x2a020080  slti        $v0, $s0, 0x80
    ctx->pc = 0x224188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x22418c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x22418Cu;
    {
        const bool branch_taken_0x22418c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22418c) {
            ctx->pc = 0x22416Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22416c;
        }
    }
    ctx->pc = 0x224194u;
    // 0x224194: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x224194u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x224198: 0xc04de4c  jal         func_137930
    ctx->pc = 0x224198u;
    SET_GPR_U32(ctx, 31, 0x2241A0u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x224198u, 0x2241A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241A0u;
label_2241a0:
    // 0x2241a0: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x2241A0u;
    SET_GPR_U32(ctx, 31, 0x2241A8u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x2241A0u, 0x2241A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241A8u;
label_2241a8:
    // 0x2241a8: 0xc04f9b8  jal         func_13E6E0
    ctx->pc = 0x2241A8u;
    SET_GPR_U32(ctx, 31, 0x2241B0u);
    ctx->pc = 0x13E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E6E0u, 0x2241A8u, 0x2241B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241B0u;
label_2241b0:
    // 0x2241b0: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x2241b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x2241b4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2241b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2241b8: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x2241b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x2241bc: 0xc053988  jal         func_14E620
    ctx->pc = 0x2241BCu;
    SET_GPR_U32(ctx, 31, 0x2241C4u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x2241BCu, 0x2241C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241C4u;
label_2241c4:
    // 0x2241c4: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x2241C4u;
    SET_GPR_U32(ctx, 31, 0x2241CCu);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x2241C4u, 0x2241CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241CCu;
label_2241cc:
    // 0x2241cc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2241ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2241d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2241d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2241d4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2241d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2241d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2241D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2241D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2241E0u;
}
