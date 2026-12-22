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

// Function: sub_001BF040
// Address: 0x1bf040 - 0x1bf160
void sub_001BF040_0x1bf040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF040_0x1bf040");
#endif

    switch (ctx->pc) {
        case 0x1bf090u: goto label_1bf090;
        case 0x1bf098u: goto label_1bf098;
        case 0x1bf0e0u: goto label_1bf0e0;
        case 0x1bf0e8u: goto label_1bf0e8;
        case 0x1bf104u: goto label_1bf104;
        default: break;
    }

    ctx->pc = 0x1bf040u;

    // 0x1bf040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf044: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1bf044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1bf048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bf048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bf04c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1bf04cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bf050: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1bf050u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bf054: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1bf054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bf058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bf05c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bf05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf060: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bf060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bf064: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bf064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bf068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bf068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bf06c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1bf06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bf070: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1bf070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1bf074: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bf074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf078: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF078u;
    {
        const bool branch_taken_0x1bf078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf078) {
            ctx->pc = 0x1BF098u;
            goto label_1bf098;
        }
    }
    ctx->pc = 0x1BF080u;
    // 0x1bf080: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1bf080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1bf084: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1bf084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bf088: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF088u;
    SET_GPR_U32(ctx, 31, 0x1BF090u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF088u, 0x1BF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF090u;
label_1bf090:
    // 0x1bf090: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1BF090u;
    {
        const bool branch_taken_0x1bf090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf090) {
            ctx->pc = 0x1BF104u;
            goto label_1bf104;
        }
    }
    ctx->pc = 0x1BF098u;
label_1bf098:
    // 0x1bf098: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1bf098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf09c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bf09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bf0a0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bf0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf0a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bf0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bf0a8: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bf0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bf0ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bf0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bf0b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1bf0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bf0b4: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1bf0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1bf0b8: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1bf0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bf0bc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BF0BCu;
    {
        const bool branch_taken_0x1bf0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf0bc) {
            ctx->pc = 0x1BF0E8u;
            goto label_1bf0e8;
        }
    }
    ctx->pc = 0x1BF0C4u;
    // 0x1bf0c4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1bf0c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf0c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bf0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bf0cc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bf0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bf0d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bf0d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bf0d4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1bf0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bf0d8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF0D8u;
    SET_GPR_U32(ctx, 31, 0x1BF0E0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF0D8u, 0x1BF0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF0E0u;
label_1bf0e0:
    // 0x1bf0e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF0E0u;
    {
        const bool branch_taken_0x1bf0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf0e0) {
            ctx->pc = 0x1BF104u;
            goto label_1bf104;
        }
    }
    ctx->pc = 0x1BF0E8u;
label_1bf0e8:
    // 0x1bf0e8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1bf0e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf0ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bf0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bf0f0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bf0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bf0f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bf0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bf0f8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1bf0f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bf0fc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF0FCu;
    SET_GPR_U32(ctx, 31, 0x1BF104u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF0FCu, 0x1BF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF104u;
label_1bf104:
    // 0x1bf104: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1bf104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf108: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf10c: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bf10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bf110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bf110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bf114: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bf114u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bf118: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1bf118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf11c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf120: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bf120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bf124: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bf124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bf128: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bf128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bf12c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bf12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bf130: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bf130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bf134: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x1bf134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1bf138: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf13c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bf13cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bf140: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1bf140u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf144: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bf144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf148: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1bf148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bf14c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF154u;
    // 0x1bf154: 0x0  nop
    ctx->pc = 0x1bf154u;
    // NOP
    // 0x1bf158: 0x0  nop
    ctx->pc = 0x1bf158u;
    // NOP
    // 0x1bf15c: 0x0  nop
    ctx->pc = 0x1bf15cu;
    // NOP
    ctx->pc = 0x1bf160u;
}
