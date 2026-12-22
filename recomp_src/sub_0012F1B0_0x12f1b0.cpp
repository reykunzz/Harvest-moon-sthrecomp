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

// Function: sub_0012F1B0
// Address: 0x12f1b0 - 0x12f270
void sub_0012F1B0_0x12f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F1B0_0x12f1b0");
#endif

    switch (ctx->pc) {
        case 0x12f1c8u: goto label_12f1c8;
        case 0x12f200u: goto label_12f200;
        case 0x12f208u: goto label_12f208;
        case 0x12f240u: goto label_12f240;
        case 0x12f248u: goto label_12f248;
        case 0x12f250u: goto label_12f250;
        case 0x12f258u: goto label_12f258;
        default: break;
    }

    ctx->pc = 0x12f1b0u;

    // 0x12f1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f1b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12f1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12f1b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f1bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12f1bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f1c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12F1C0u;
    {
        const bool branch_taken_0x12f1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f1c0) {
            ctx->pc = 0x12F228u;
            goto label_12f228;
        }
    }
    ctx->pc = 0x12F1C8u;
label_12f1c8:
    // 0x12f1c8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x12f1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f1cc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f1d0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f1d4: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f1dc: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x12f1dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x12f1e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f1e4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x12f1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12f1e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f1ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12F1ECu;
    {
        const bool branch_taken_0x12f1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12f1ec) {
            ctx->pc = 0x12F208u;
            goto label_12f208;
        }
    }
    ctx->pc = 0x12F1F4u;
    // 0x12f1f4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12f1f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12f1f8: 0xc04be18  jal         func_12F860
    ctx->pc = 0x12F1F8u;
    SET_GPR_U32(ctx, 31, 0x12F200u);
    ctx->pc = 0x12F860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F860u, 0x12F1F8u, 0x12F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F200u;
label_12f200:
    // 0x12f200: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12F200u;
    {
        const bool branch_taken_0x12f200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f200) {
            ctx->pc = 0x12F220u;
            goto label_12f220;
        }
    }
    ctx->pc = 0x12F208u;
label_12f208:
    // 0x12f208: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x12f208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f20c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12f210: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f214: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x12f214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x12f218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f21c: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x12f21cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 0));
label_12f220:
    // 0x12f220: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x12f220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12f224: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x12f224u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_12f228:
    // 0x12f228: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x12f228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f22c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x12f22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12f230: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x12F230u;
    {
        const bool branch_taken_0x12f230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f230) {
            ctx->pc = 0x12F1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f1c8;
        }
    }
    ctx->pc = 0x12F238u;
    // 0x12f238: 0xc04ba64  jal         func_12E990
    ctx->pc = 0x12F238u;
    SET_GPR_U32(ctx, 31, 0x12F240u);
    ctx->pc = 0x12E990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E990u, 0x12F238u, 0x12F240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F240u;
label_12f240:
    // 0x12f240: 0xc04bab8  jal         func_12EAE0
    ctx->pc = 0x12F240u;
    SET_GPR_U32(ctx, 31, 0x12F248u);
    ctx->pc = 0x12EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EAE0u, 0x12F240u, 0x12F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F248u;
label_12f248:
    // 0x12f248: 0xc04bbf0  jal         func_12EFC0
    ctx->pc = 0x12F248u;
    SET_GPR_U32(ctx, 31, 0x12F250u);
    ctx->pc = 0x12EFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EFC0u, 0x12F248u, 0x12F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F250u;
label_12f250:
    // 0x12f250: 0xc04b9ac  jal         func_12E6B0
    ctx->pc = 0x12F250u;
    SET_GPR_U32(ctx, 31, 0x12F258u);
    ctx->pc = 0x12E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E6B0u, 0x12F250u, 0x12F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F258u;
label_12f258:
    // 0x12f258: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12f258u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f25c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f260: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f264: 0x3e00008  jr          $ra
    ctx->pc = 0x12F264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F26Cu;
    // 0x12f26c: 0x0  nop
    ctx->pc = 0x12f26cu;
    // NOP
    ctx->pc = 0x12f270u;
}
