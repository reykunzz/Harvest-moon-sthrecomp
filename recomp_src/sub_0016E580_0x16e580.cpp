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

// Function: sub_0016E580
// Address: 0x16e580 - 0x16e620
void sub_0016E580_0x16e580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E580_0x16e580");
#endif

    switch (ctx->pc) {
        case 0x16e5c0u: goto label_16e5c0;
        case 0x16e5c8u: goto label_16e5c8;
        case 0x16e5e8u: goto label_16e5e8;
        case 0x16e5f0u: goto label_16e5f0;
        case 0x16e610u: goto label_16e610;
        default: break;
    }

    ctx->pc = 0x16e580u;

    // 0x16e580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e584: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x16e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x16e588: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x16e588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x16e58c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e590: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x16e590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x16e594: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16e594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e598: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16E598u;
    {
        const bool branch_taken_0x16e598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e598) {
            ctx->pc = 0x16E610u;
            goto label_16e610;
        }
    }
    ctx->pc = 0x16E5A0u;
    // 0x16e5a0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x16e5a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16e5a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e5a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e5a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16e5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e5ac: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E5ACu;
    {
        const bool branch_taken_0x16e5ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e5ac) {
            ctx->pc = 0x16E5C8u;
            goto label_16e5c8;
        }
    }
    ctx->pc = 0x16E5B4u;
    // 0x16e5b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16e5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e5b8: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x16E5B8u;
    SET_GPR_U32(ctx, 31, 0x16E5C0u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x16E5B8u, 0x16E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5C0u;
label_16e5c0:
    // 0x16e5c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x16E5C0u;
    {
        const bool branch_taken_0x16e5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e5c0) {
            ctx->pc = 0x16E610u;
            goto label_16e610;
        }
    }
    ctx->pc = 0x16E5C8u;
label_16e5c8:
    // 0x16e5c8: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x16e5c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16e5cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e5ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e5d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e5d4: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E5D4u;
    {
        const bool branch_taken_0x16e5d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e5d4) {
            ctx->pc = 0x16E5F0u;
            goto label_16e5f0;
        }
    }
    ctx->pc = 0x16E5DCu;
    // 0x16e5dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e5e0: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x16E5E0u;
    SET_GPR_U32(ctx, 31, 0x16E5E8u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x16E5E0u, 0x16E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5E8u;
label_16e5e8:
    // 0x16e5e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16E5E8u;
    {
        const bool branch_taken_0x16e5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e5e8) {
            ctx->pc = 0x16E610u;
            goto label_16e610;
        }
    }
    ctx->pc = 0x16E5F0u;
label_16e5f0:
    // 0x16e5f0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x16e5f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16e5f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e5f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16e5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16e5fc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E5FCu;
    {
        const bool branch_taken_0x16e5fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e5fc) {
            ctx->pc = 0x16E610u;
            goto label_16e610;
        }
    }
    ctx->pc = 0x16E604u;
    // 0x16e604: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16e604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e608: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x16E608u;
    SET_GPR_U32(ctx, 31, 0x16E610u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x16E608u, 0x16E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E610u;
label_16e610:
    // 0x16e610: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16e610u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e614: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x16e614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x16e618: 0x3e00008  jr          $ra
    ctx->pc = 0x16E618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E620u;
}
