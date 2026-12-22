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

// Function: sub_002152C0
// Address: 0x2152c0 - 0x215390
void sub_002152C0_0x2152c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002152C0_0x2152c0");
#endif

    switch (ctx->pc) {
        case 0x2152e0u: goto label_2152e0;
        case 0x215338u: goto label_215338;
        case 0x215350u: goto label_215350;
        default: break;
    }

    ctx->pc = 0x2152c0u;

    // 0x2152c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2152c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2152c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x2152c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x2152c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2152c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2152cc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2152ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2152d0: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x2152d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x2152d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x2152d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2152d8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2152D8u;
    {
        const bool branch_taken_0x2152d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2152d8) {
            ctx->pc = 0x215360u;
            goto label_215360;
        }
    }
    ctx->pc = 0x2152E0u;
label_2152e0:
    // 0x2152e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2152e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2152e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2152e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2152e8: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2152e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2152ec: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2152ECu;
    {
        const bool branch_taken_0x2152ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2152ec) {
            ctx->pc = 0x215310u;
            goto label_215310;
        }
    }
    ctx->pc = 0x2152F4u;
    // 0x2152f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x2152f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2152f8: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x2152f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x2152fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2152fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x215300: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x215300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x215304: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x215304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x215308: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x215308u;
    {
        const bool branch_taken_0x215308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x215308) {
            ctx->pc = 0x215350u;
            goto label_215350;
        }
    }
    ctx->pc = 0x215310u;
label_215310:
    // 0x215310: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x215310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x215314: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215314u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215318: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x215318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21531c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21531cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x215320: 0x24422cb0  addiu       $v0, $v0, 0x2CB0
    ctx->pc = 0x215320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11440));
    // 0x215324: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x215324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215328: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x215328u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21532c: 0x87a60028  lh          $a2, 0x28($sp)
    ctx->pc = 0x21532cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215330: 0xc0854e4  jal         func_215390
    ctx->pc = 0x215330u;
    SET_GPR_U32(ctx, 31, 0x215338u);
    ctx->pc = 0x215390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215390u, 0x215330u, 0x215338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215338u;
label_215338:
    // 0x215338: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215338u;
    {
        const bool branch_taken_0x215338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215338) {
            ctx->pc = 0x215350u;
            goto label_215350;
        }
    }
    ctx->pc = 0x215340u;
    // 0x215340: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x215340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x215344: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x215344u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x215348: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x215348u;
    {
        const bool branch_taken_0x215348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215348) {
            ctx->pc = 0x215378u;
            goto label_215378;
        }
    }
    ctx->pc = 0x215350u;
label_215350:
    // 0x215350: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x215350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x215354: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x215354u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215358: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x215358u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21535c: 0x0  nop
    ctx->pc = 0x21535cu;
    // NOP
label_215360:
    // 0x215360: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x215360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x215364: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215364u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215368: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x215368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x21536c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x21536Cu;
    {
        const bool branch_taken_0x21536c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21536c) {
            ctx->pc = 0x2152E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2152e0;
        }
    }
    ctx->pc = 0x215374u;
    // 0x215374: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x215374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_215378:
    // 0x215378: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x215378u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21537c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21537cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215380: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x215380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x215384: 0x3e00008  jr          $ra
    ctx->pc = 0x215384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21538Cu;
    // 0x21538c: 0x0  nop
    ctx->pc = 0x21538cu;
    // NOP
    ctx->pc = 0x215390u;
}
