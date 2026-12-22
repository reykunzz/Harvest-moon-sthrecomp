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

// Function: sub_001A9260
// Address: 0x1a9260 - 0x1a9310
void sub_001A9260_0x1a9260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9260_0x1a9260");
#endif

    switch (ctx->pc) {
        case 0x1a9288u: goto label_1a9288;
        case 0x1a92c4u: goto label_1a92c4;
        case 0x1a92ccu: goto label_1a92cc;
        case 0x1a92fcu: goto label_1a92fc;
        default: break;
    }

    ctx->pc = 0x1a9260u;

    // 0x1a9260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a9260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a9264: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a9264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a9268: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1a9268u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a926c: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a926cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a9270: 0x34456000  ori         $a1, $v0, 0x6000
    ctx->pc = 0x1a9270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a9274: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a9274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a9278: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x1a9278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a927c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a927cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a9280: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1A9280u;
    SET_GPR_U32(ctx, 31, 0x1A9288u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A9280u, 0x1A9288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9288u;
label_1a9288:
    // 0x1a9288: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1a9288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a928c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A928Cu;
    {
        const bool branch_taken_0x1a928c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a928c) {
            ctx->pc = 0x1A92CCu;
            goto label_1a92cc;
        }
    }
    ctx->pc = 0x1A9294u;
    // 0x1a9294: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a9294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a9298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a9298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a929c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a929cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a92a0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a92a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1a92a4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1a92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1a92a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a92ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a92acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a92b0: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a92b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a92b4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1a92b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a92b8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a92b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a92bc: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A92BCu;
    SET_GPR_U32(ctx, 31, 0x1A92C4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A92BCu, 0x1A92C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92C4u;
label_1a92c4:
    // 0x1a92c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A92C4u;
    {
        const bool branch_taken_0x1a92c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a92c4) {
            ctx->pc = 0x1A92FCu;
            goto label_1a92fc;
        }
    }
    ctx->pc = 0x1A92CCu;
label_1a92cc:
    // 0x1a92cc: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a92ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a92d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a92d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a92d4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a92d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a92d8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a92d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1a92dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1a92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1a92e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a92e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a92e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a92e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a92e8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a92e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a92ec: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a92ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a92f0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a92f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a92f4: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A92F4u;
    SET_GPR_U32(ctx, 31, 0x1A92FCu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A92F4u, 0x1A92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92FCu;
label_1a92fc:
    // 0x1a92fc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a92fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9300: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1a9300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a9304: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A930Cu;
    // 0x1a930c: 0x0  nop
    ctx->pc = 0x1a930cu;
    // NOP
    ctx->pc = 0x1a9310u;
}
