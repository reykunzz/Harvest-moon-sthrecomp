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

// Function: sub_0012F570
// Address: 0x12f570 - 0x12f5d0
void sub_0012F570_0x12f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F570_0x12f570");
#endif

    ctx->pc = 0x12f570u;

    // 0x12f570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f574: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f578: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12f578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12f57c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12f57cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f580: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x12f580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f584: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f588: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f58c: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f594: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x12f594u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x12f598: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f59c: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x12f59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x12f5a0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x12f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12f5a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F5A4u;
    {
        const bool branch_taken_0x12f5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12f5a4) {
            ctx->pc = 0x12F5B4u;
            goto label_12f5b4;
        }
    }
    ctx->pc = 0x12F5ACu;
    // 0x12f5ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f5b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x12f5b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_12f5b4:
    // 0x12f5b4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12f5b4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12f5b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f5b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f5bc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f5bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x12F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F5C8u;
    // 0x12f5c8: 0x0  nop
    ctx->pc = 0x12f5c8u;
    // NOP
    // 0x12f5cc: 0x0  nop
    ctx->pc = 0x12f5ccu;
    // NOP
    ctx->pc = 0x12f5d0u;
}
