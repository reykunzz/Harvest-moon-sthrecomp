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

// Function: sub_001E6340
// Address: 0x1e6340 - 0x1e63f0
void sub_001E6340_0x1e6340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6340_0x1e6340");
#endif

    switch (ctx->pc) {
        case 0x1e6354u: goto label_1e6354;
        case 0x1e6364u: goto label_1e6364;
        case 0x1e63a0u: goto label_1e63a0;
        case 0x1e63bcu: goto label_1e63bc;
        case 0x1e63c4u: goto label_1e63c4;
        case 0x1e63ccu: goto label_1e63cc;
        default: break;
    }

    ctx->pc = 0x1e6340u;

    // 0x1e6340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6344: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e6344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e6348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e634c: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E634Cu;
    SET_GPR_U32(ctx, 31, 0x1E6354u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E634Cu, 0x1E6354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6354u;
label_1e6354:
    // 0x1e6354: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E6354u;
    {
        const bool branch_taken_0x1e6354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6354) {
            ctx->pc = 0x1E63D8u;
            goto label_1e63d8;
        }
    }
    ctx->pc = 0x1E635Cu;
    // 0x1e635c: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E635Cu;
    SET_GPR_U32(ctx, 31, 0x1E6364u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E635Cu, 0x1E6364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6364u;
label_1e6364:
    // 0x1e6364: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6368: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e6368u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e636c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e636cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e6370: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e6370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e6374: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E6374u;
    {
        const bool branch_taken_0x1e6374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6374) {
            ctx->pc = 0x1E63D8u;
            goto label_1e63d8;
        }
    }
    ctx->pc = 0x1E637Cu;
    // 0x1e637c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e6380: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e6380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6384: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e6384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e6388: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E6388u;
    {
        const bool branch_taken_0x1e6388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6388) {
            ctx->pc = 0x1E63C4u;
            goto label_1e63c4;
        }
    }
    ctx->pc = 0x1E6390u;
    // 0x1e6390: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1e6390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e6394: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6398: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E6398u;
    SET_GPR_U32(ctx, 31, 0x1E63A0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E6398u, 0x1E63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E63A0u;
label_1e63a0:
    // 0x1e63a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e63a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e63a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e63a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e63a8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e63a8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e63ac: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e63acu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e63b0: 0x24080022  addiu       $t0, $zero, 0x22
    ctx->pc = 0x1e63b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1e63b4: 0xc07a168  jal         func_1E85A0
    ctx->pc = 0x1E63B4u;
    SET_GPR_U32(ctx, 31, 0x1E63BCu);
    ctx->pc = 0x1E85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85A0u, 0x1E63B4u, 0x1E63BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E63BCu;
label_1e63bc:
    // 0x1e63bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E63BCu;
    {
        const bool branch_taken_0x1e63bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e63bc) {
            ctx->pc = 0x1E63D8u;
            goto label_1e63d8;
        }
    }
    ctx->pc = 0x1E63C4u;
label_1e63c4:
    // 0x1e63c4: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E63C4u;
    SET_GPR_U32(ctx, 31, 0x1E63CCu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E63C4u, 0x1E63CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E63CCu;
label_1e63cc:
    // 0x1e63cc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e63ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e63d0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e63d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e63d4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e63d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e63d8:
    // 0x1e63d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e63d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e63dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e63dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e63e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e63e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e63e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E63E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E63E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E63ECu;
    // 0x1e63ec: 0x0  nop
    ctx->pc = 0x1e63ecu;
    // NOP
    ctx->pc = 0x1e63f0u;
}
