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

// Function: sub_001E84F0
// Address: 0x1e84f0 - 0x1e85a0
void sub_001E84F0_0x1e84f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E84F0_0x1e84f0");
#endif

    switch (ctx->pc) {
        case 0x1e84f0u: goto label_1e84f0;
        case 0x1e84f4u: goto label_1e84f4;
        case 0x1e84f8u: goto label_1e84f8;
        case 0x1e84fcu: goto label_1e84fc;
        case 0x1e8500u: goto label_1e8500;
        case 0x1e8504u: goto label_1e8504;
        case 0x1e8508u: goto label_1e8508;
        case 0x1e850cu: goto label_1e850c;
        case 0x1e8510u: goto label_1e8510;
        case 0x1e8514u: goto label_1e8514;
        case 0x1e8518u: goto label_1e8518;
        case 0x1e851cu: goto label_1e851c;
        case 0x1e8520u: goto label_1e8520;
        case 0x1e8524u: goto label_1e8524;
        case 0x1e8528u: goto label_1e8528;
        case 0x1e852cu: goto label_1e852c;
        case 0x1e8530u: goto label_1e8530;
        case 0x1e8534u: goto label_1e8534;
        case 0x1e8538u: goto label_1e8538;
        case 0x1e853cu: goto label_1e853c;
        case 0x1e8540u: goto label_1e8540;
        case 0x1e8544u: goto label_1e8544;
        case 0x1e8548u: goto label_1e8548;
        case 0x1e854cu: goto label_1e854c;
        case 0x1e8550u: goto label_1e8550;
        case 0x1e8554u: goto label_1e8554;
        case 0x1e8558u: goto label_1e8558;
        case 0x1e855cu: goto label_1e855c;
        case 0x1e8560u: goto label_1e8560;
        case 0x1e8564u: goto label_1e8564;
        case 0x1e8568u: goto label_1e8568;
        case 0x1e856cu: goto label_1e856c;
        case 0x1e8570u: goto label_1e8570;
        case 0x1e8574u: goto label_1e8574;
        case 0x1e8578u: goto label_1e8578;
        case 0x1e857cu: goto label_1e857c;
        case 0x1e8580u: goto label_1e8580;
        case 0x1e8584u: goto label_1e8584;
        case 0x1e8588u: goto label_1e8588;
        case 0x1e858cu: goto label_1e858c;
        case 0x1e8590u: goto label_1e8590;
        case 0x1e8594u: goto label_1e8594;
        case 0x1e8598u: goto label_1e8598;
        case 0x1e859cu: goto label_1e859c;
        default: break;
    }

    ctx->pc = 0x1e84f0u;

label_1e84f0:
    // 0x1e84f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e84f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e84f4:
    // 0x1e84f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e84f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1e84f8:
    // 0x1e84f8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e84f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
label_1e84fc:
    // 0x1e84fc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1e84fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1e8500:
    // 0x1e8500: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e8500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1e8504:
    // 0x1e8504: 0x2065ffd0  addi        $a1, $v1, -0x30
    ctx->pc = 0x1e8504u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967248, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1e8508:
    // 0x1e8508: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x1e8508u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1e850c:
    // 0x1e850c: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
label_1e8510:
    if (ctx->pc == 0x1E8510u) {
        ctx->pc = 0x1E8514u;
        goto label_1e8514;
    }
    ctx->pc = 0x1E850Cu;
    {
        const bool branch_taken_0x1e850c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e850c) {
            ctx->pc = 0x1E858Cu;
            goto label_1e858c;
        }
    }
    ctx->pc = 0x1E8514u;
label_1e8514:
    // 0x1e8514: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1e8514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1e8518:
    // 0x1e8518: 0x246465e0  addiu       $a0, $v1, 0x65E0
    ctx->pc = 0x1e8518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26080));
label_1e851c:
    // 0x1e851c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1e851cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1e8520:
    // 0x1e8520: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e8520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e8524:
    // 0x1e8524: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e8524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e8528:
    // 0x1e8528: 0x600008  jr          $v1
label_1e852c:
    if (ctx->pc == 0x1E852Cu) {
        ctx->pc = 0x1E8530u;
        goto label_1e8530;
    }
    ctx->pc = 0x1E8528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8528u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E8530u;
label_1e8530:
    // 0x1e8530: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1e8530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1e8534:
    // 0x1e8534: 0xc07a0fc  jal         func_1E83F0
label_1e8538:
    if (ctx->pc == 0x1E8538u) {
        ctx->pc = 0x1E853Cu;
        goto label_1e853c;
    }
    ctx->pc = 0x1E8534u;
    SET_GPR_U32(ctx, 31, 0x1E853Cu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E8534u, 0x1E853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E853Cu;
label_1e853c:
    // 0x1e853c: 0x10000013  b           . + 4 + (0x13 << 2)
label_1e8540:
    if (ctx->pc == 0x1E8540u) {
        ctx->pc = 0x1E8544u;
        goto label_1e8544;
    }
    ctx->pc = 0x1E853Cu;
    {
        const bool branch_taken_0x1e853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e853c) {
            ctx->pc = 0x1E858Cu;
            goto label_1e858c;
        }
    }
    ctx->pc = 0x1E8544u;
label_1e8544:
    // 0x1e8544: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1e8544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1e8548:
    // 0x1e8548: 0xc07a0fc  jal         func_1E83F0
label_1e854c:
    if (ctx->pc == 0x1E854Cu) {
        ctx->pc = 0x1E8550u;
        goto label_1e8550;
    }
    ctx->pc = 0x1E8548u;
    SET_GPR_U32(ctx, 31, 0x1E8550u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E8548u, 0x1E8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8550u;
label_1e8550:
    // 0x1e8550: 0x1000000e  b           . + 4 + (0xE << 2)
label_1e8554:
    if (ctx->pc == 0x1E8554u) {
        ctx->pc = 0x1E8558u;
        goto label_1e8558;
    }
    ctx->pc = 0x1E8550u;
    {
        const bool branch_taken_0x1e8550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8550) {
            ctx->pc = 0x1E858Cu;
            goto label_1e858c;
        }
    }
    ctx->pc = 0x1E8558u;
label_1e8558:
    // 0x1e8558: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e8558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1e855c:
    // 0x1e855c: 0xc07a0fc  jal         func_1E83F0
label_1e8560:
    if (ctx->pc == 0x1E8560u) {
        ctx->pc = 0x1E8564u;
        goto label_1e8564;
    }
    ctx->pc = 0x1E855Cu;
    SET_GPR_U32(ctx, 31, 0x1E8564u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E855Cu, 0x1E8564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8564u;
label_1e8564:
    // 0x1e8564: 0x10000009  b           . + 4 + (0x9 << 2)
label_1e8568:
    if (ctx->pc == 0x1E8568u) {
        ctx->pc = 0x1E856Cu;
        goto label_1e856c;
    }
    ctx->pc = 0x1E8564u;
    {
        const bool branch_taken_0x1e8564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8564) {
            ctx->pc = 0x1E858Cu;
            goto label_1e858c;
        }
    }
    ctx->pc = 0x1E856Cu;
label_1e856c:
    // 0x1e856c: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x1e856cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1e8570:
    // 0x1e8570: 0xc07a0fc  jal         func_1E83F0
label_1e8574:
    if (ctx->pc == 0x1E8574u) {
        ctx->pc = 0x1E8578u;
        goto label_1e8578;
    }
    ctx->pc = 0x1E8570u;
    SET_GPR_U32(ctx, 31, 0x1E8578u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E8570u, 0x1E8578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8578u;
label_1e8578:
    // 0x1e8578: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e857c:
    if (ctx->pc == 0x1E857Cu) {
        ctx->pc = 0x1E8580u;
        goto label_1e8580;
    }
    ctx->pc = 0x1E8578u;
    {
        const bool branch_taken_0x1e8578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8578) {
            ctx->pc = 0x1E858Cu;
            goto label_1e858c;
        }
    }
    ctx->pc = 0x1E8580u;
label_1e8580:
    // 0x1e8580: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1e8580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1e8584:
    // 0x1e8584: 0xc07a0fc  jal         func_1E83F0
label_1e8588:
    if (ctx->pc == 0x1E8588u) {
        ctx->pc = 0x1E858Cu;
        goto label_1e858c;
    }
    ctx->pc = 0x1E8584u;
    SET_GPR_U32(ctx, 31, 0x1E858Cu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E8584u, 0x1E858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E858Cu;
label_1e858c:
    // 0x1e858c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e858cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e8590:
    // 0x1e8590: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e8590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1e8594:
    // 0x1e8594: 0x3e00008  jr          $ra
label_1e8598:
    if (ctx->pc == 0x1E8598u) {
        ctx->pc = 0x1E859Cu;
        goto label_1e859c;
    }
    ctx->pc = 0x1E8594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E859Cu;
label_1e859c:
    // 0x1e859c: 0x0  nop
    ctx->pc = 0x1e859cu;
    // NOP
    ctx->pc = 0x1e85a0u;
}
