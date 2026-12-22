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

// Function: sub_0011F1C0
// Address: 0x11f1c0 - 0x11f2e0
void sub_0011F1C0_0x11f1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F1C0_0x11f1c0");
#endif

    switch (ctx->pc) {
        case 0x11f1f4u: goto label_11f1f4;
        case 0x11f234u: goto label_11f234;
        case 0x11f250u: goto label_11f250;
        default: break;
    }

    ctx->pc = 0x11f1c0u;

    // 0x11f1c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11f1c4: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x11f1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x11f1c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11f1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11f1cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11f1d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11f1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11f1d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11f1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11f1d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11f1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11f1dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f1e0: 0x70c09e28  paddub      $s3, $a2, $zero
    ctx->pc = 0x11f1e0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x11f1e4: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x11f1e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11f1e8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x11f1e8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f1ec: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x11F1ECu;
    {
        const bool branch_taken_0x11f1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1ECu;
        // 0x11f1f0: 0x70009628  paddub      $s2, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f1ec) {
            ctx->pc = 0x11F298u;
            goto label_11f298;
        }
    }
    ctx->pc = 0x11F1F4u;
label_11f1f4:
    // 0x11f1f4: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f1f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f1fc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x11f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x11f200: 0x94640044  lhu         $a0, 0x44($v1)
    ctx->pc = 0x11f200u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x11f204: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x11f204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x11f208: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x11F208u;
    {
        const bool branch_taken_0x11f208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F208u;
        // 0x11f20c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f208) {
            ctx->pc = 0x11F28Cu;
            goto label_11f28c;
        }
    }
    ctx->pc = 0x11F210u;
    // 0x11f210: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11f210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11f214: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x11f214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x11f218: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x11F218u;
    {
        const bool branch_taken_0x11f218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11f218) {
            ctx->pc = 0x11F288u;
            goto label_11f288;
        }
    }
    ctx->pc = 0x11F220u;
    // 0x11f220: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x11f220u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x11f224: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x11f224u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11f228: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x11f228u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f22c: 0xc047bac  jal         func_11EEB0
    ctx->pc = 0x11F22Cu;
    SET_GPR_U32(ctx, 31, 0x11F234u);
    ctx->pc = 0x11F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F22Cu;
    // 0x11f230: 0x7000ae28  paddub      $s5, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EEB0u, 0x11F22Cu, 0x11F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F234u;
label_11f234:
    // 0x11f234: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x11f234u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11f238: 0x295a021  addu        $s4, $s4, $s5
    ctx->pc = 0x11f238u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x11f23c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x11f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x11f240: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x11f240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f244: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x11f244u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x11f248: 0xc047c14  jal         func_11F050
    ctx->pc = 0x11F248u;
    SET_GPR_U32(ctx, 31, 0x11F250u);
    ctx->pc = 0x11F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F248u;
    // 0x11f24c: 0x7000ae28  paddub      $s5, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F050u, 0x11F248u, 0x11F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F250u;
label_11f250:
    // 0x11f250: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x11f250u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11f254: 0x295a021  addu        $s4, $s4, $s5
    ctx->pc = 0x11f254u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x11f258: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x11f258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x11f25c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x11f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x11f260: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11f260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11f264: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x11f264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11f268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f26c: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F26Cu;
    {
        const bool branch_taken_0x11f26c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x11f26c) {
            ctx->pc = 0x11F288u;
            goto label_11f288;
        }
    }
    ctx->pc = 0x11F274u;
    // 0x11f274: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11f274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f278: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x11f278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11f27c: 0x94620044  lhu         $v0, 0x44($v1)
    ctx->pc = 0x11f27cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x11f280: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x11f280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x11f284: 0xa4620044  sh          $v0, 0x44($v1)
    ctx->pc = 0x11f284u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 2));
label_11f288:
    // 0x11f288: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x11f288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_11f28c:
    // 0x11f28c: 0x26520048  addiu       $s2, $s2, 0x48
    ctx->pc = 0x11f28cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    // 0x11f290: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x11f290u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11f294: 0x0  nop
    ctx->pc = 0x11f294u;
    // NOP
label_11f298:
    // 0x11f298: 0x97828750  lhu         $v0, -0x78B0($gp)
    ctx->pc = 0x11f298u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936400)));
    // 0x11f29c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11f29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11f2a0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x11f2a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f2a4: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x11F2A4u;
    {
        const bool branch_taken_0x11f2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f2a4) {
            ctx->pc = 0x11F1F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f1f4;
        }
    }
    ctx->pc = 0x11F2ACu;
    // 0x11f2ac: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x11f2acu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11f2b0: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x11f2b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f2b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11f2b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f2b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11f2b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f2bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11f2bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f2c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f2c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f2c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f2c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f2c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11F2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2CCu;
        // 0x11f2d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F2D4u;
    // 0x11f2d4: 0x0  nop
    ctx->pc = 0x11f2d4u;
    // NOP
    // 0x11f2d8: 0x0  nop
    ctx->pc = 0x11f2d8u;
    // NOP
    // 0x11f2dc: 0x0  nop
    ctx->pc = 0x11f2dcu;
    // NOP
    ctx->pc = 0x11f2e0u;
}
