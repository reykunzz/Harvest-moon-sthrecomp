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

// Function: sub_001B20C0
// Address: 0x1b20c0 - 0x1b2160
void sub_001B20C0_0x1b20c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B20C0_0x1b20c0");
#endif

    switch (ctx->pc) {
        case 0x1b20d8u: goto label_1b20d8;
        case 0x1b20fcu: goto label_1b20fc;
        case 0x1b2108u: goto label_1b2108;
        case 0x1b2114u: goto label_1b2114;
        case 0x1b211cu: goto label_1b211c;
        case 0x1b2124u: goto label_1b2124;
        case 0x1b2138u: goto label_1b2138;
        default: break;
    }

    ctx->pc = 0x1b20c0u;

    // 0x1b20c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b20c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b20c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b20c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b20c8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1b20c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b20cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b20ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b20d0: 0xc086a00  jal         func_21A800
    ctx->pc = 0x1B20D0u;
    SET_GPR_U32(ctx, 31, 0x1B20D8u);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x1B20D0u, 0x1B20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20D8u;
label_1b20d8:
    // 0x1b20d8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B20D8u;
    {
        const bool branch_taken_0x1b20d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b20d8) {
            ctx->pc = 0x1B2148u;
            goto label_1b2148;
        }
    }
    ctx->pc = 0x1B20E0u;
    // 0x1b20e0: 0x93828a98  lbu         $v0, -0x7568($gp)
    ctx->pc = 0x1b20e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937240)));
    // 0x1b20e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b20e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b20e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B20E8u;
    {
        const bool branch_taken_0x1b20e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b20e8) {
            ctx->pc = 0x1B2114u;
            goto label_1b2114;
        }
    }
    ctx->pc = 0x1B20F0u;
    // 0x1b20f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b20f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b20f4: 0xc08660c  jal         func_219830
    ctx->pc = 0x1B20F4u;
    SET_GPR_U32(ctx, 31, 0x1B20FCu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x1B20F4u, 0x1B20FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20FCu;
label_1b20fc:
    // 0x1b20fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b20fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2100: 0xc08660c  jal         func_219830
    ctx->pc = 0x1B2100u;
    SET_GPR_U32(ctx, 31, 0x1B2108u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x1B2100u, 0x1B2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2108u;
label_1b2108:
    // 0x1b2108: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1b2108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b210c: 0xc08660c  jal         func_219830
    ctx->pc = 0x1B210Cu;
    SET_GPR_U32(ctx, 31, 0x1B2114u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x1B210Cu, 0x1B2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2114u;
label_1b2114:
    // 0x1b2114: 0xc08667c  jal         func_2199F0
    ctx->pc = 0x1B2114u;
    SET_GPR_U32(ctx, 31, 0x1B211Cu);
    ctx->pc = 0x2199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199F0u, 0x1B2114u, 0x1B211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B211Cu;
label_1b211c:
    // 0x1b211c: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x1B211Cu;
    SET_GPR_U32(ctx, 31, 0x1B2124u);
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x1B211Cu, 0x1B2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2124u;
label_1b2124:
    // 0x1b2124: 0x9784882c  lhu         $a0, -0x77D4($gp)
    ctx->pc = 0x1b2124u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936620)));
    // 0x1b2128: 0x97858830  lhu         $a1, -0x77D0($gp)
    ctx->pc = 0x1b2128u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
    // 0x1b212c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x1b212cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b2130: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x1B2130u;
    SET_GPR_U32(ctx, 31, 0x1B2138u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x1B2130u, 0x1B2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2138u;
label_1b2138:
    // 0x1b2138: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b213c: 0xa3838a98  sb          $v1, -0x7568($gp)
    ctx->pc = 0x1b213cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937240), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b2140: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b2140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b2144: 0xa3838888  sb          $v1, -0x7778($gp)
    ctx->pc = 0x1b2144u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936712), (uint8_t)GPR_U32(ctx, 3));
label_1b2148:
    // 0x1b2148: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b2148u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b214c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b214cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b2150: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2158u;
    // 0x1b2158: 0x0  nop
    ctx->pc = 0x1b2158u;
    // NOP
    // 0x1b215c: 0x0  nop
    ctx->pc = 0x1b215cu;
    // NOP
    ctx->pc = 0x1b2160u;
}
