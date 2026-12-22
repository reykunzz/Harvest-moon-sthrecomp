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

// Function: sub_00125160
// Address: 0x125160 - 0x125220
void sub_00125160_0x125160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125160_0x125160");
#endif

    switch (ctx->pc) {
        case 0x1251bcu: goto label_1251bc;
        case 0x1251dcu: goto label_1251dc;
        case 0x1251f4u: goto label_1251f4;
        case 0x125208u: goto label_125208;
        default: break;
    }

    ctx->pc = 0x125160u;

    // 0x125160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x125160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x125164: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x125164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x125168: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12516c: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x12516cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125170: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125174: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x125174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x125178: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x125178u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12517c: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x12517cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x125180: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x125180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125184: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x125184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x125188: 0x90a401bf  lbu         $a0, 0x1BF($a1)
    ctx->pc = 0x125188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 447)));
    // 0x12518c: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x12518cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x125190: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x125190u;
    {
        const bool branch_taken_0x125190 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x125190) {
            ctx->pc = 0x125208u;
            goto label_125208;
        }
    }
    ctx->pc = 0x125198u;
    // 0x125198: 0xc4ac0150  lwc1        $f12, 0x150($a1)
    ctx->pc = 0x125198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12519c: 0x8ca7015c  lw          $a3, 0x15C($a1)
    ctx->pc = 0x12519cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    // 0x1251a0: 0x8ca80158  lw          $t0, 0x158($a1)
    ctx->pc = 0x1251a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 344)));
    // 0x1251a4: 0x8ca90154  lw          $t1, 0x154($a1)
    ctx->pc = 0x1251a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 340)));
    // 0x1251a8: 0x8caa0160  lw          $t2, 0x160($a1)
    ctx->pc = 0x1251a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x1251ac: 0x8cab0164  lw          $t3, 0x164($a1)
    ctx->pc = 0x1251acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 356)));
    // 0x1251b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1251b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1251b4: 0xc04a770  jal         func_129DC0
    ctx->pc = 0x1251B4u;
    SET_GPR_U32(ctx, 31, 0x1251BCu);
    ctx->pc = 0x1251B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251B4u;
    // 0x1251b8: 0x24a60140  addiu       $a2, $a1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129DC0u, 0x1251B4u, 0x1251BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251BCu;
label_1251bc:
    // 0x1251bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1251BCu;
    {
        const bool branch_taken_0x1251bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1251bc) {
            ctx->pc = 0x125208u;
            goto label_125208;
        }
    }
    ctx->pc = 0x1251C4u;
    // 0x1251c4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1251c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1251c8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1251c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1251cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1251ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1251d0: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x1251d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1251d4: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x1251D4u;
    SET_GPR_U32(ctx, 31, 0x1251DCu);
    ctx->pc = 0x1251D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251D4u;
    // 0x1251d8: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x1251D4u, 0x1251DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251DCu;
label_1251dc:
    // 0x1251dc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1251dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1251e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1251e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1251e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1251e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1251e8: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x1251e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1251ec: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x1251ECu;
    SET_GPR_U32(ctx, 31, 0x1251F4u);
    ctx->pc = 0x1251F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251ECu;
    // 0x1251f0: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x1251ECu, 0x1251F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251F4u;
label_1251f4:
    // 0x1251f4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1251f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1251f8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1251f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1251fc: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x1251fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x125200: 0xc04a238  jal         func_1288E0
    ctx->pc = 0x125200u;
    SET_GPR_U32(ctx, 31, 0x125208u);
    ctx->pc = 0x125204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125200u;
    // 0x125204: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288E0u, 0x125200u, 0x125208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125208u;
label_125208:
    // 0x125208: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x125208u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12520c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12520cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125210: 0x3e00008  jr          $ra
    ctx->pc = 0x125210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125210u;
        // 0x125214: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125218u;
    // 0x125218: 0x0  nop
    ctx->pc = 0x125218u;
    // NOP
    // 0x12521c: 0x0  nop
    ctx->pc = 0x12521cu;
    // NOP
    ctx->pc = 0x125220u;
}
