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

// Function: sub_0014F820
// Address: 0x14f820 - 0x14f900
void sub_0014F820_0x14f820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F820_0x14f820");
#endif

    switch (ctx->pc) {
        case 0x14f8a8u: goto label_14f8a8;
        default: break;
    }

    ctx->pc = 0x14f820u;

    // 0x14f820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f824: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x14f824u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x14f828: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x14f828u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x14f82c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x14f82cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f830: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14f830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f834: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f834u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f838: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f83c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14f83cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f840: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f844: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14f844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14f848: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f84c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x14f84cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f850: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f858: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x14f858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14f85c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14F85Cu;
    {
        const bool branch_taken_0x14f85c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f85c) {
            ctx->pc = 0x14F89Cu;
            goto label_14f89c;
        }
    }
    ctx->pc = 0x14F864u;
    // 0x14f864: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14f864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f868: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14f868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f86c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f86cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f870: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f874: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14f874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f878: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f87c: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14f880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f884: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x14f884u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14f888: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f88c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f88cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f890: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x14f890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14f894: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14F894u;
    {
        const bool branch_taken_0x14f894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f894) {
            ctx->pc = 0x14F8A8u;
            goto label_14f8a8;
        }
    }
    ctx->pc = 0x14F89Cu;
label_14f89c:
    // 0x14f89c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14f8a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14F8A0u;
    {
        const bool branch_taken_0x14f8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f8a0) {
            ctx->pc = 0x14F8F4u;
            goto label_14f8f4;
        }
    }
    ctx->pc = 0x14F8A8u;
label_14f8a8:
    // 0x14f8a8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f8ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14f8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f8b0: 0x24020bd1  addiu       $v0, $zero, 0xBD1
    ctx->pc = 0x14f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3025));
    // 0x14f8b4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x14f8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14f8b8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f8bc: 0x2442a2e0  addiu       $v0, $v0, -0x5D20
    ctx->pc = 0x14f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943456));
    // 0x14f8c0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x14f8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f8c4: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14f8c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f8c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14f8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f8cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x14f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f8d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x14f8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f8d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f8d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x14f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f8dc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f8e0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x14f8e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f8e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f8e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f8ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14f8ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f8f0: 0x0  nop
    ctx->pc = 0x14f8f0u;
    // NOP
label_14f8f4:
    // 0x14f8f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14f8f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x14F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F900u;
}
