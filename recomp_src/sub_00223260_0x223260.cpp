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

// Function: sub_00223260
// Address: 0x223260 - 0x2232e0
void sub_00223260_0x223260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223260_0x223260");
#endif

    switch (ctx->pc) {
        case 0x22328cu: goto label_22328c;
        case 0x223298u: goto label_223298;
        case 0x2232a4u: goto label_2232a4;
        case 0x2232acu: goto label_2232ac;
        case 0x2232c4u: goto label_2232c4;
        default: break;
    }

    ctx->pc = 0x223260u;

    // 0x223260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x223264: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223268: 0x87828ba8  lh          $v0, -0x7458($gp)
    ctx->pc = 0x223268u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937512)));
    // 0x22326c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22326cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x223270: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223270u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223274: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x223274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223278: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x223278u;
    {
        const bool branch_taken_0x223278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x223278) {
            ctx->pc = 0x2232A4u;
            goto label_2232a4;
        }
    }
    ctx->pc = 0x223280u;
    // 0x223280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223284: 0xc08660c  jal         func_219830
    ctx->pc = 0x223284u;
    SET_GPR_U32(ctx, 31, 0x22328Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x223284u, 0x22328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22328Cu;
label_22328c:
    // 0x22328c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x223290: 0xc08660c  jal         func_219830
    ctx->pc = 0x223290u;
    SET_GPR_U32(ctx, 31, 0x223298u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x223290u, 0x223298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223298u;
label_223298:
    // 0x223298: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x223298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22329c: 0xc08660c  jal         func_219830
    ctx->pc = 0x22329Cu;
    SET_GPR_U32(ctx, 31, 0x2232A4u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x22329Cu, 0x2232A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232A4u;
label_2232a4:
    // 0x2232a4: 0xc077fc8  jal         func_1DFF20
    ctx->pc = 0x2232A4u;
    SET_GPR_U32(ctx, 31, 0x2232ACu);
    ctx->pc = 0x1DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF20u, 0x2232A4u, 0x2232ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232ACu;
label_2232ac:
    // 0x2232ac: 0x87828ba8  lh          $v0, -0x7458($gp)
    ctx->pc = 0x2232acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937512)));
    // 0x2232b0: 0xa7828ba4  sh          $v0, -0x745C($gp)
    ctx->pc = 0x2232b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937508), (uint16_t)GPR_U32(ctx, 2));
    // 0x2232b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2232b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2232b8: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x2232b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
    // 0x2232bc: 0xc088d64  jal         func_223590
    ctx->pc = 0x2232BCu;
    SET_GPR_U32(ctx, 31, 0x2232C4u);
    ctx->pc = 0x223590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223590u, 0x2232BCu, 0x2232C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232C4u;
label_2232c4:
    // 0x2232c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2232c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2232c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2232c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2232cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2232CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2232CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2232D4u;
    // 0x2232d4: 0x0  nop
    ctx->pc = 0x2232d4u;
    // NOP
    // 0x2232d8: 0x0  nop
    ctx->pc = 0x2232d8u;
    // NOP
    // 0x2232dc: 0x0  nop
    ctx->pc = 0x2232dcu;
    // NOP
    ctx->pc = 0x2232e0u;
}
