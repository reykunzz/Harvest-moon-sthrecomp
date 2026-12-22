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

// Function: sub_00124BE0
// Address: 0x124be0 - 0x124c90
void sub_00124BE0_0x124be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124BE0_0x124be0");
#endif

    switch (ctx->pc) {
        case 0x124c64u: goto label_124c64;
        default: break;
    }

    ctx->pc = 0x124be0u;

    // 0x124be0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x124be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x124be4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x124be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x124be8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x124bec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124bf0: 0x8f878760  lw          $a3, -0x78A0($gp)
    ctx->pc = 0x124bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124bf4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x124bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x124bf8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x124bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124bfc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x124bfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x124c00: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x124c00u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x124c04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124c08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124c0c: 0x24e501b8  addiu       $a1, $a3, 0x1B8
    ctx->pc = 0x124c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 440));
    // 0x124c10: 0x24180  sll         $t0, $v0, 6
    ctx->pc = 0x124c10u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124c14: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x124c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x124c18: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x124c18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x124c1c: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x124c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x124c20: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x124c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x124c24: 0x14440014  bne         $v0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x124C24u;
    {
        const bool branch_taken_0x124c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x124C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C24u;
        // 0x124c28: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c24) {
            ctx->pc = 0x124C78u;
            goto label_124c78;
        }
    }
    ctx->pc = 0x124C2Cu;
    // 0x124c2c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x124c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x124c30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124c34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124c38: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x124c38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124c3c: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x124c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x124c40: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x124c40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x124c44: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x124c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x124c48: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x124C48u;
    {
        const bool branch_taken_0x124c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x124c48) {
            ctx->pc = 0x124C74u;
            goto label_124c74;
        }
    }
    ctx->pc = 0x124C50u;
    // 0x124c50: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x124c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x124c54: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x124c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x124c58: 0x246400c0  addiu       $a0, $v1, 0xC0
    ctx->pc = 0x124c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x124c5c: 0xc04a758  jal         func_129D60
    ctx->pc = 0x124C5Cu;
    SET_GPR_U32(ctx, 31, 0x124C64u);
    ctx->pc = 0x124C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124C5Cu;
    // 0x124c60: 0x244500c0  addiu       $a1, $v0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129D60u, 0x124C5Cu, 0x124C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C64u;
label_124c64:
    // 0x124c64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x124c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x124c68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x124C68u;
    {
        const bool branch_taken_0x124c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124c68) {
            ctx->pc = 0x124C74u;
            goto label_124c74;
        }
    }
    ctx->pc = 0x124C70u;
    // 0x124c70: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x124c70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_124c74:
    // 0x124c74: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x124c74u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_124c78:
    // 0x124c78: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x124c78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124c7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x124c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124c80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124c84: 0x3e00008  jr          $ra
    ctx->pc = 0x124C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C84u;
        // 0x124c88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124C8Cu;
    // 0x124c8c: 0x0  nop
    ctx->pc = 0x124c8cu;
    // NOP
    ctx->pc = 0x124c90u;
}
