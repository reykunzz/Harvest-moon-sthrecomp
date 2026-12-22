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

// Function: sub_001E52E0
// Address: 0x1e52e0 - 0x1e5390
void sub_001E52E0_0x1e52e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E52E0_0x1e52e0");
#endif

    switch (ctx->pc) {
        case 0x1e52f4u: goto label_1e52f4;
        case 0x1e5304u: goto label_1e5304;
        case 0x1e5340u: goto label_1e5340;
        case 0x1e535cu: goto label_1e535c;
        case 0x1e5364u: goto label_1e5364;
        case 0x1e536cu: goto label_1e536c;
        case 0x1e5374u: goto label_1e5374;
        default: break;
    }

    ctx->pc = 0x1e52e0u;

    // 0x1e52e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e52e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e52e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e52e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e52e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e52e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e52ec: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E52ECu;
    SET_GPR_U32(ctx, 31, 0x1E52F4u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E52ECu, 0x1E52F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E52F4u;
label_1e52f4:
    // 0x1e52f4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E52F4u;
    {
        const bool branch_taken_0x1e52f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e52f4) {
            ctx->pc = 0x1E5374u;
            goto label_1e5374;
        }
    }
    ctx->pc = 0x1E52FCu;
    // 0x1e52fc: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E52FCu;
    SET_GPR_U32(ctx, 31, 0x1E5304u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E52FCu, 0x1E5304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5304u;
label_1e5304:
    // 0x1e5304: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5308: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e5308u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e530c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e530cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5310: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e5310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5314: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E5314u;
    {
        const bool branch_taken_0x1e5314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5314) {
            ctx->pc = 0x1E5374u;
            goto label_1e5374;
        }
    }
    ctx->pc = 0x1E531Cu;
    // 0x1e531c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e5320: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e5320u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5324: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e5324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e5328: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E5328u;
    {
        const bool branch_taken_0x1e5328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5328) {
            ctx->pc = 0x1E5364u;
            goto label_1e5364;
        }
    }
    ctx->pc = 0x1E5330u;
    // 0x1e5330: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e5330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5334: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5338: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5338u;
    SET_GPR_U32(ctx, 31, 0x1E5340u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5338u, 0x1E5340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5340u;
label_1e5340:
    // 0x1e5340: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e5340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e5344: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e5344u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5348: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e5348u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e534c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e534cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5350: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1e5350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e5354: 0xc07a168  jal         func_1E85A0
    ctx->pc = 0x1E5354u;
    SET_GPR_U32(ctx, 31, 0x1E535Cu);
    ctx->pc = 0x1E85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85A0u, 0x1E5354u, 0x1E535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E535Cu;
label_1e535c:
    // 0x1e535c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E535Cu;
    {
        const bool branch_taken_0x1e535c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e535c) {
            ctx->pc = 0x1E5374u;
            goto label_1e5374;
        }
    }
    ctx->pc = 0x1E5364u;
label_1e5364:
    // 0x1e5364: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E5364u;
    SET_GPR_U32(ctx, 31, 0x1E536Cu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E5364u, 0x1E536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E536Cu;
label_1e536c:
    // 0x1e536c: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x1E536Cu;
    SET_GPR_U32(ctx, 31, 0x1E5374u);
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x1E536Cu, 0x1E5374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5374u;
label_1e5374:
    // 0x1e5374: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e5374u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e537c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e537cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e5380: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5388u;
    // 0x1e5388: 0x0  nop
    ctx->pc = 0x1e5388u;
    // NOP
    // 0x1e538c: 0x0  nop
    ctx->pc = 0x1e538cu;
    // NOP
    ctx->pc = 0x1e5390u;
}
