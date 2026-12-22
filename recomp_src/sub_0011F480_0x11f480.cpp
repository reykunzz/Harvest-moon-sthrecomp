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

// Function: sub_0011F480
// Address: 0x11f480 - 0x11f4f0
void sub_0011F480_0x11f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F480_0x11f480");
#endif

    switch (ctx->pc) {
        case 0x11f4bcu: goto label_11f4bc;
        case 0x11f4c4u: goto label_11f4c4;
        case 0x11f4d0u: goto label_11f4d0;
        default: break;
    }

    ctx->pc = 0x11f480u;

label_11f480:
    // 0x11f480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f484: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11f484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f488: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x11f488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x11f48c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11F48Cu;
    {
        const bool branch_taken_0x11f48c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F48Cu;
        // 0x11f490: 0x7fbf0000  sq          $ra, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f48c) {
            ctx->pc = 0x11F4D0u;
            goto label_11f4d0;
        }
    }
    ctx->pc = 0x11F494u;
    // 0x11f494: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x11f494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11f498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11f498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f49c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11f4a0: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x11f4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11f4a4: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x11f4a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x11f4a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11f4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11f4ac: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F4ACu;
    {
        const bool branch_taken_0x11f4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11f4ac) {
            ctx->pc = 0x11F4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F4ACu;
            // 0x11f4b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F4C8u;
            goto label_11f4c8;
        }
    }
    ctx->pc = 0x11F4B4u;
    // 0x11f4b4: 0xc047d20  jal         func_11F480
    ctx->pc = 0x11F4B4u;
    SET_GPR_U32(ctx, 31, 0x11F4BCu);
    ctx->pc = 0x11F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F4B4u;
    // 0x11f4b8: 0x94840000  lhu         $a0, 0x0($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F480u;
    goto label_11f480;
    ctx->pc = 0x11F4BCu;
label_11f4bc:
    // 0x11f4bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11F4BCu;
    {
        const bool branch_taken_0x11f4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4BCu;
        // 0x11f4c0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4bc) {
            ctx->pc = 0x11F4D8u;
            goto label_11f4d8;
        }
    }
    ctx->pc = 0x11F4C4u;
label_11f4c4:
    // 0x11f4c4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x11f4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_11f4c8:
    // 0x11f4c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11F4C8u;
    {
        const bool branch_taken_0x11f4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4C8u;
        // 0x11f4cc: 0x7bbf0000  lq          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4c8) {
            ctx->pc = 0x11F4DCu;
            goto label_11f4dc;
        }
    }
    ctx->pc = 0x11F4D0u;
label_11f4d0:
    // 0x11f4d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11f4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11f4d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x11f4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_11f4d8:
    // 0x11f4d8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11f4d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_11f4dc:
    // 0x11f4dc: 0x70801628  paddub      $v0, $a0, $zero
    ctx->pc = 0x11f4dcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11f4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x11F4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4E0u;
        // 0x11f4e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F4E8u;
    // 0x11f4e8: 0x0  nop
    ctx->pc = 0x11f4e8u;
    // NOP
    // 0x11f4ec: 0x0  nop
    ctx->pc = 0x11f4ecu;
    // NOP
    ctx->pc = 0x11f4f0u;
}
