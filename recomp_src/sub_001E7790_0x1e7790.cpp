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

// Function: sub_001E7790
// Address: 0x1e7790 - 0x1e7840
void sub_001E7790_0x1e7790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7790_0x1e7790");
#endif

    switch (ctx->pc) {
        case 0x1e77c0u: goto label_1e77c0;
        case 0x1e77c8u: goto label_1e77c8;
        case 0x1e77d0u: goto label_1e77d0;
        case 0x1e77d8u: goto label_1e77d8;
        case 0x1e77ecu: goto label_1e77ec;
        case 0x1e781cu: goto label_1e781c;
        default: break;
    }

    ctx->pc = 0x1e7790u;

    // 0x1e7790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7794: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7798: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1e7798u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e779c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1e779cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e77a0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e77a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e77a4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e77a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e77a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e77a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e77ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1e77acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e77b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E77B0u;
    {
        const bool branch_taken_0x1e77b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e77b0) {
            ctx->pc = 0x1E77C8u;
            goto label_1e77c8;
        }
    }
    ctx->pc = 0x1E77B8u;
    // 0x1e77b8: 0xc077dbc  jal         func_1DF6F0
    ctx->pc = 0x1E77B8u;
    SET_GPR_U32(ctx, 31, 0x1E77C0u);
    ctx->pc = 0x1DF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6F0u, 0x1E77B8u, 0x1E77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77C0u;
label_1e77c0:
    // 0x1e77c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E77C0u;
    {
        const bool branch_taken_0x1e77c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e77c0) {
            ctx->pc = 0x1E77D0u;
            goto label_1e77d0;
        }
    }
    ctx->pc = 0x1E77C8u;
label_1e77c8:
    // 0x1e77c8: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1E77C8u;
    SET_GPR_U32(ctx, 31, 0x1E77D0u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1E77C8u, 0x1E77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77D0u;
label_1e77d0:
    // 0x1e77d0: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E77D0u;
    SET_GPR_U32(ctx, 31, 0x1E77D8u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E77D0u, 0x1E77D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77D8u;
label_1e77d8:
    // 0x1e77d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e77d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e77dc: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1e77dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e77e0: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1e77e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e77e4: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x1E77E4u;
    SET_GPR_U32(ctx, 31, 0x1E77ECu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1E77E4u, 0x1E77ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E77ECu;
label_1e77ec:
    // 0x1e77ec: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e77ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e77f0: 0x9083002e  lbu         $v1, 0x2E($a0)
    ctx->pc = 0x1e77f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1e77f4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e77f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e77f8: 0xa083002e  sb          $v1, 0x2E($a0)
    ctx->pc = 0x1e77f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e77fc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1e77fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7800: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e7800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e7804: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e7804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7808: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7808u;
    {
        const bool branch_taken_0x1e7808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e7808) {
            ctx->pc = 0x1E782Cu;
            goto label_1e782c;
        }
    }
    ctx->pc = 0x1E7810u;
    // 0x1e7810: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1e7810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1e7814: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E7814u;
    SET_GPR_U32(ctx, 31, 0x1E781Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E7814u, 0x1E781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E781Cu;
label_1e781c:
    // 0x1e781c: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e781cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7820: 0x9083002e  lbu         $v1, 0x2E($a0)
    ctx->pc = 0x1e7820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1e7824: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1e7824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1e7828: 0xa083002e  sb          $v1, 0x2E($a0)
    ctx->pc = 0x1e7828u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 3));
label_1e782c:
    // 0x1e782c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e782cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7830: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7834: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E783Cu;
    // 0x1e783c: 0x0  nop
    ctx->pc = 0x1e783cu;
    // NOP
    ctx->pc = 0x1e7840u;
}
