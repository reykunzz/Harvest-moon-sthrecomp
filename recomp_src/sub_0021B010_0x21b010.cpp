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

// Function: sub_0021B010
// Address: 0x21b010 - 0x21b0e0
void sub_0021B010_0x21b010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B010_0x21b010");
#endif

    switch (ctx->pc) {
        case 0x21b0c4u: goto label_21b0c4;
        default: break;
    }

    ctx->pc = 0x21b010u;

    // 0x21b010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b014: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b018: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b01c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x21b01cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b020: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21b020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21b024: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x21b024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21b028: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b028u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b02c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21b02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b030: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x21b030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x21b034: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B034u;
    {
        const bool branch_taken_0x21b034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b034) {
            ctx->pc = 0x21B04Cu;
            goto label_21b04c;
        }
    }
    ctx->pc = 0x21B03Cu;
    // 0x21b03c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21b03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b040: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x21b040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x21b044: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21b044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b048: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b048u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21b04c:
    // 0x21b04c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21b04cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b050: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x21b050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21b054: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b058: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b05c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b060: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21b060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b064: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21b068: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21b068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21b06c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b070: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x21b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21b074: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x21b074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21b078: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21B078u;
    {
        const bool branch_taken_0x21b078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b078) {
            ctx->pc = 0x21B0C4u;
            goto label_21b0c4;
        }
    }
    ctx->pc = 0x21B080u;
    // 0x21b080: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21b080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b084: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x21b084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21b088: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b08c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b090: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b094: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21b094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b098: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21b09c: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21b09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21b0a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b0a4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x21b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21b0a8: 0x44082b  sltu        $at, $v0, $a0
    ctx->pc = 0x21b0a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x21b0ac: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B0ACu;
    {
        const bool branch_taken_0x21b0ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b0ac) {
            ctx->pc = 0x21B0C4u;
            goto label_21b0c4;
        }
    }
    ctx->pc = 0x21B0B4u;
    // 0x21b0b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b0b8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21b0b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b0bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21B0BCu;
    {
        const bool branch_taken_0x21b0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b0bc) {
            ctx->pc = 0x21B0C8u;
            goto label_21b0c8;
        }
    }
    ctx->pc = 0x21B0C4u;
label_21b0c4:
    // 0x21b0c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x21b0c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21b0c8:
    // 0x21b0c8: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x21b0c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x21b0cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b0d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b0d4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21b0d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21b0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21B0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B0E0u;
}
