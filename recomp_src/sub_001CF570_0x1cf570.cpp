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

// Function: sub_001CF570
// Address: 0x1cf570 - 0x1cf620
void sub_001CF570_0x1cf570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF570_0x1cf570");
#endif

    switch (ctx->pc) {
        case 0x1cf58cu: goto label_1cf58c;
        case 0x1cf5a0u: goto label_1cf5a0;
        case 0x1cf5acu: goto label_1cf5ac;
        case 0x1cf5bcu: goto label_1cf5bc;
        case 0x1cf608u: goto label_1cf608;
        default: break;
    }

    ctx->pc = 0x1cf570u;

    // 0x1cf570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf574: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cf574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cf578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cf578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cf57c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf580: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cf580u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cf584: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1CF584u;
    SET_GPR_U32(ctx, 31, 0x1CF58Cu);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1CF584u, 0x1CF58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF58Cu;
label_1cf58c:
    // 0x1cf58c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CF58Cu;
    {
        const bool branch_taken_0x1cf58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf58c) {
            ctx->pc = 0x1CF608u;
            goto label_1cf608;
        }
    }
    ctx->pc = 0x1CF594u;
    // 0x1cf594: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x1cf594u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1cf598: 0xc0736d0  jal         func_1CDB40
    ctx->pc = 0x1CF598u;
    SET_GPR_U32(ctx, 31, 0x1CF5A0u);
    ctx->pc = 0x1CDB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB40u, 0x1CF598u, 0x1CF5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5A0u;
label_1cf5a0:
    // 0x1cf5a0: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x1cf5a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1cf5a4: 0xc077dd8  jal         func_1DF760
    ctx->pc = 0x1CF5A4u;
    SET_GPR_U32(ctx, 31, 0x1CF5ACu);
    ctx->pc = 0x1DF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF760u, 0x1CF5A4u, 0x1CF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5ACu;
label_1cf5ac:
    // 0x1cf5ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cf5acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf5b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf5b4: 0xc048efc  jal         func_123BF0
    ctx->pc = 0x1CF5B4u;
    SET_GPR_U32(ctx, 31, 0x1CF5BCu);
    ctx->pc = 0x123BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123BF0u, 0x1CF5B4u, 0x1CF5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5BCu;
label_1cf5bc:
    // 0x1cf5bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf5c0: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf5c4: 0xa0640010  sb          $a0, 0x10($v1)
    ctx->pc = 0x1cf5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cf5c8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1cf5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cf5cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cf5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cf5d0: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1CF5D0u;
    {
        const bool branch_taken_0x1cf5d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf5d0) {
            ctx->pc = 0x1CF608u;
            goto label_1cf608;
        }
    }
    ctx->pc = 0x1CF5D8u;
    // 0x1cf5d8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1cf5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cf5dc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf5e0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cf5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cf5e4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1cf5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cf5e8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf5ec: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1cf5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cf5f0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1cf5f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cf5f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf5f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf5f8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1cf5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cf5fc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1cf5fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf600: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1CF600u;
    SET_GPR_U32(ctx, 31, 0x1CF608u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1CF600u, 0x1CF608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF608u;
label_1cf608:
    // 0x1cf608: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cf608u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf60c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cf60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf610: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf614: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF61Cu;
    // 0x1cf61c: 0x0  nop
    ctx->pc = 0x1cf61cu;
    // NOP
    ctx->pc = 0x1cf620u;
}
