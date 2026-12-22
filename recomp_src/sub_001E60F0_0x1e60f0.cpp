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

// Function: sub_001E60F0
// Address: 0x1e60f0 - 0x1e61a0
void sub_001E60F0_0x1e60f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E60F0_0x1e60f0");
#endif

    switch (ctx->pc) {
        case 0x1e6104u: goto label_1e6104;
        case 0x1e6114u: goto label_1e6114;
        case 0x1e6150u: goto label_1e6150;
        case 0x1e616cu: goto label_1e616c;
        case 0x1e6174u: goto label_1e6174;
        case 0x1e617cu: goto label_1e617c;
        case 0x1e6184u: goto label_1e6184;
        default: break;
    }

    ctx->pc = 0x1e60f0u;

    // 0x1e60f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e60f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e60f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e60f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e60f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e60fc: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E60FCu;
    SET_GPR_U32(ctx, 31, 0x1E6104u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E60FCu, 0x1E6104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6104u;
label_1e6104:
    // 0x1e6104: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E6104u;
    {
        const bool branch_taken_0x1e6104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6104) {
            ctx->pc = 0x1E6184u;
            goto label_1e6184;
        }
    }
    ctx->pc = 0x1E610Cu;
    // 0x1e610c: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E610Cu;
    SET_GPR_U32(ctx, 31, 0x1E6114u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E610Cu, 0x1E6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6114u;
label_1e6114:
    // 0x1e6114: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6118: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e6118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e611c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e611cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e6120: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e6120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e6124: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E6124u;
    {
        const bool branch_taken_0x1e6124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6124) {
            ctx->pc = 0x1E6184u;
            goto label_1e6184;
        }
    }
    ctx->pc = 0x1E612Cu;
    // 0x1e612c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e6130: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e6130u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6134: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e6134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e6138: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E6138u;
    {
        const bool branch_taken_0x1e6138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6138) {
            ctx->pc = 0x1E6174u;
            goto label_1e6174;
        }
    }
    ctx->pc = 0x1E6140u;
    // 0x1e6140: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1e6140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6148: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E6148u;
    SET_GPR_U32(ctx, 31, 0x1E6150u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E6148u, 0x1E6150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6150u;
label_1e6150:
    // 0x1e6150: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e6150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6154: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e6154u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6158: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e6158u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e615c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e615cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6160: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x1e6160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1e6164: 0xc07a168  jal         func_1E85A0
    ctx->pc = 0x1E6164u;
    SET_GPR_U32(ctx, 31, 0x1E616Cu);
    ctx->pc = 0x1E85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85A0u, 0x1E6164u, 0x1E616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E616Cu;
label_1e616c:
    // 0x1e616c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E616Cu;
    {
        const bool branch_taken_0x1e616c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e616c) {
            ctx->pc = 0x1E6184u;
            goto label_1e6184;
        }
    }
    ctx->pc = 0x1E6174u;
label_1e6174:
    // 0x1e6174: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E6174u;
    SET_GPR_U32(ctx, 31, 0x1E617Cu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E6174u, 0x1E617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E617Cu;
label_1e617c:
    // 0x1e617c: 0xc07a0ec  jal         func_1E83B0
    ctx->pc = 0x1E617Cu;
    SET_GPR_U32(ctx, 31, 0x1E6184u);
    ctx->pc = 0x1E83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83B0u, 0x1E617Cu, 0x1E6184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6184u;
label_1e6184:
    // 0x1e6184: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e6184u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6188: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e618c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e618cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6190: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6198u;
    // 0x1e6198: 0x0  nop
    ctx->pc = 0x1e6198u;
    // NOP
    // 0x1e619c: 0x0  nop
    ctx->pc = 0x1e619cu;
    // NOP
    ctx->pc = 0x1e61a0u;
}
