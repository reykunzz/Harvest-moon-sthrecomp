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

// Function: sub_001E8430
// Address: 0x1e8430 - 0x1e84f0
void sub_001E8430_0x1e8430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8430_0x1e8430");
#endif

    switch (ctx->pc) {
        case 0x1e8454u: goto label_1e8454;
        case 0x1e8468u: goto label_1e8468;
        case 0x1e849cu: goto label_1e849c;
        case 0x1e84b0u: goto label_1e84b0;
        case 0x1e84d8u: goto label_1e84d8;
        default: break;
    }

    ctx->pc = 0x1e8430u;

    // 0x1e8430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8434: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e8434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e8438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e843c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e843cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8440: 0x90420029  lbu         $v0, 0x29($v0)
    ctx->pc = 0x1e8440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1e8444: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8444u;
    {
        const bool branch_taken_0x1e8444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8444) {
            ctx->pc = 0x1E8468u;
            goto label_1e8468;
        }
    }
    ctx->pc = 0x1E844Cu;
    // 0x1e844c: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E844Cu;
    SET_GPR_U32(ctx, 31, 0x1E8454u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E844Cu, 0x1E8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8454u;
label_1e8454:
    // 0x1e8454: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1e8454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e8458: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e845c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e845cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e8460: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1E8460u;
    {
        const bool branch_taken_0x1e8460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8460) {
            ctx->pc = 0x1E84BCu;
            goto label_1e84bc;
        }
    }
    ctx->pc = 0x1E8468u;
label_1e8468:
    // 0x1e8468: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e8468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e846c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e846cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8470: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e8470u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e8474: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8478: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e8478u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e847c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e847cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e8480: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e8480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e8484: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e8484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8488: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8488u;
    {
        const bool branch_taken_0x1e8488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e8488) {
            ctx->pc = 0x1E849Cu;
            goto label_1e849c;
        }
    }
    ctx->pc = 0x1E8490u;
    // 0x1e8490: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1e8490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8494: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8494u;
    {
        const bool branch_taken_0x1e8494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8494) {
            ctx->pc = 0x1E84A0u;
            goto label_1e84a0;
        }
    }
    ctx->pc = 0x1E849Cu;
label_1e849c:
    // 0x1e849c: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x1e849cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1e84a0:
    // 0x1e84a0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1e84a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1e84a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e84a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e84a8: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E84A8u;
    SET_GPR_U32(ctx, 31, 0x1E84B0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E84A8u, 0x1E84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84B0u;
label_1e84b0:
    // 0x1e84b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e84b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e84b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e84b8: 0xa0430029  sb          $v1, 0x29($v0)
    ctx->pc = 0x1e84b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 3));
label_1e84bc:
    // 0x1e84bc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e84bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e84c0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e84c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e84c4: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e84c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e84c8: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e84c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e84cc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1e84ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e84d0: 0xc07a208  jal         func_1E8820
    ctx->pc = 0x1E84D0u;
    SET_GPR_U32(ctx, 31, 0x1E84D8u);
    ctx->pc = 0x1E8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8820u, 0x1E84D0u, 0x1E84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84D8u;
label_1e84d8:
    // 0x1e84d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e84d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e84dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e84dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e84e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e84e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e84e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E84E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E84E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E84ECu;
    // 0x1e84ec: 0x0  nop
    ctx->pc = 0x1e84ecu;
    // NOP
    ctx->pc = 0x1e84f0u;
}
