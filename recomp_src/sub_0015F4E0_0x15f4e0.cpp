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

// Function: sub_0015F4E0
// Address: 0x15f4e0 - 0x15f570
void sub_0015F4E0_0x15f4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F4E0_0x15f4e0");
#endif

    ctx->pc = 0x15f4e0u;

    // 0x15f4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f4e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15f4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15f4e8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x15f4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15f4ec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15f4f0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x15f4f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f4f4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15f4f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f4f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f4f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f4fc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f504: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f508: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f50c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f510: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f514: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15f514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15f518: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x15f518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15f51c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15f51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f520: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x15f520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f524: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15f524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f528: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f52c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f534: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f538: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f53c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f540: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15f540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f544: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15f544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15f548: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15f548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15f54c: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x15f54cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x15f550: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x15f550u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x15f554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f558: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15f558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15f55c: 0x3e00008  jr          $ra
    ctx->pc = 0x15F55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F564u;
    // 0x15f564: 0x0  nop
    ctx->pc = 0x15f564u;
    // NOP
    // 0x15f568: 0x0  nop
    ctx->pc = 0x15f568u;
    // NOP
    // 0x15f56c: 0x0  nop
    ctx->pc = 0x15f56cu;
    // NOP
    ctx->pc = 0x15f570u;
}
