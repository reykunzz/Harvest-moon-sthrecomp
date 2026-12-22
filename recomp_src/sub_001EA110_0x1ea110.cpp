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

// Function: sub_001EA110
// Address: 0x1ea110 - 0x1ea210
void sub_001EA110_0x1ea110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA110_0x1ea110");
#endif

    switch (ctx->pc) {
        case 0x1ea134u: goto label_1ea134;
        default: break;
    }

    ctx->pc = 0x1ea110u;

    // 0x1ea110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea114: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ea114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ea118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ea118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ea11c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea120: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1ea120u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ea124: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea128: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ea128u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ea12c: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1ea12cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea130: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1ea130u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
label_1ea134:
    // 0x1ea134: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x1ea134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1ea138: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea138u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea13c: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x1ea13cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ea140: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea144: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea144u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea148: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ea148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea14c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea150: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea150u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea154: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1ea154u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea158: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1ea158u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1ea15c: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea160: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea160u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea164: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x1ea164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1ea168: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA168u;
    {
        const bool branch_taken_0x1ea168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea168) {
            ctx->pc = 0x1EA178u;
            goto label_1ea178;
        }
    }
    ctx->pc = 0x1EA170u;
    // 0x1ea170: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ea170u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea174: 0x0  nop
    ctx->pc = 0x1ea174u;
    // NOP
label_1ea178:
    // 0x1ea178: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea17c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea17cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea180: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA180u;
    {
        const bool branch_taken_0x1ea180 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1ea180) {
            ctx->pc = 0x1EA198u;
            goto label_1ea198;
        }
    }
    ctx->pc = 0x1EA188u;
    // 0x1ea188: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ea188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ea18c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1ea18cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea190: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1ea190u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1ea194: 0x0  nop
    ctx->pc = 0x1ea194u;
    // NOP
label_1ea198:
    // 0x1ea198: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea19c: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1ea19cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ea1a0: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1ea1a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea1a4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ea1a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ea1a8: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1ea1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea1ac: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea1acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea1b0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1ea1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ea1b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ea1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea1b8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1ea1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ea1bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ea1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ea1c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea1c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ea1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ea1c8: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea1cc: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ea1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ea1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea1d4: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1ea1d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1ea1d8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1ea1d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea1dc: 0x108e3c  dsll32      $s1, $s0, 24
    ctx->pc = 0x1ea1dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea1e0: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1ea1e0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1ea1e4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1ea1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ea1e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ea1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ea1ec: 0x1062ffd1  beq         $v1, $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1EA1ECu;
    {
        const bool branch_taken_0x1ea1ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea1ec) {
            ctx->pc = 0x1EA134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea134;
        }
    }
    ctx->pc = 0x1EA1F4u;
    // 0x1ea1f4: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x1ea1f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ea1f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ea1f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea1fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ea1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea200: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea204: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ea204u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ea208: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA210u;
}
