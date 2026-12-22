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

// Function: sub_0011F640
// Address: 0x11f640 - 0x11f770
void sub_0011F640_0x11f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F640_0x11f640");
#endif

    switch (ctx->pc) {
        case 0x11f730u: goto label_11f730;
        case 0x11f74cu: goto label_11f74c;
        default: break;
    }

    ctx->pc = 0x11f640u;

    // 0x11f640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11f640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11f644: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11f644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11f648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f64c: 0x8f8c8754  lw          $t4, -0x78AC($gp)
    ctx->pc = 0x11f64cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f650: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11f650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f654: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11f654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11f658: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11f658u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f65c: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x11f65cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11f660: 0x20c1021  addu        $v0, $s0, $t4
    ctx->pc = 0x11f660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x11f664: 0xac450138  sw          $a1, 0x138($v0)
    ctx->pc = 0x11f664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 312), GPR_U32(ctx, 5));
    // 0x11f668: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f66c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11f66cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f670: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f674: 0xac46013c  sw          $a2, 0x13C($v0)
    ctx->pc = 0x11f674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 316), GPR_U32(ctx, 6));
    // 0x11f678: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f67c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x11f67cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f680: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f684: 0xac470140  sw          $a3, 0x140($v0)
    ctx->pc = 0x11f684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 320), GPR_U32(ctx, 7));
    // 0x11f688: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f68c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x11f68cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f690: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f694: 0xac480144  sw          $t0, 0x144($v0)
    ctx->pc = 0x11f694u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 324), GPR_U32(ctx, 8));
    // 0x11f698: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f69c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x11f69cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f6a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6a4: 0xac490148  sw          $t1, 0x148($v0)
    ctx->pc = 0x11f6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 9));
    // 0x11f6a8: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f6ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6b0: 0xac4a014c  sw          $t2, 0x14C($v0)
    ctx->pc = 0x11f6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 10));
    // 0x11f6b4: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f6b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6bc: 0xac4b0170  sw          $t3, 0x170($v0)
    ctx->pc = 0x11f6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 368), GPR_U32(ctx, 11));
    // 0x11f6c0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f6c4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x11f6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f6c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6cc: 0xac430174  sw          $v1, 0x174($v0)
    ctx->pc = 0x11f6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 3));
    // 0x11f6d0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f6d4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x11f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11f6d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6dc: 0xac430178  sw          $v1, 0x178($v0)
    ctx->pc = 0x11f6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 376), GPR_U32(ctx, 3));
    // 0x11f6e0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f6e4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x11f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f6e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6ec: 0xac43017c  sw          $v1, 0x17C($v0)
    ctx->pc = 0x11f6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 380), GPR_U32(ctx, 3));
    // 0x11f6f0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f6f4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x11f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11f6f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f6fc: 0xac430180  sw          $v1, 0x180($v0)
    ctx->pc = 0x11f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 384), GPR_U32(ctx, 3));
    // 0x11f700: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f704: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x11f704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f708: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f70c: 0xac430184  sw          $v1, 0x184($v0)
    ctx->pc = 0x11f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 388), GPR_U32(ctx, 3));
    // 0x11f710: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f714: 0x97a30058  lhu         $v1, 0x58($sp)
    ctx->pc = 0x11f714u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x11f718: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f71c: 0xa4430196  sh          $v1, 0x196($v0)
    ctx->pc = 0x11f71cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 406), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f720: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f724: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11f728: 0xc04865c  jal         func_121970
    ctx->pc = 0x11F728u;
    SET_GPR_U32(ctx, 31, 0x11F730u);
    ctx->pc = 0x11F72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F728u;
    // 0x11f72c: 0x24440100  addiu       $a0, $v0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121970u, 0x11F728u, 0x11F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F730u;
label_11f730:
    // 0x11f730: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f734: 0x27a7002f  addiu       $a3, $sp, 0x2F
    ctx->pc = 0x11f734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x11f738: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11f73c: 0x24440100  addiu       $a0, $v0, 0x100
    ctx->pc = 0x11f73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x11f740: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x11f740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x11f744: 0xc0486e8  jal         func_121BA0
    ctx->pc = 0x11F744u;
    SET_GPR_U32(ctx, 31, 0x11F74Cu);
    ctx->pc = 0x11F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F744u;
    // 0x11f748: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121BA0u, 0x11F744u, 0x11F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F74Cu;
label_11f74c:
    // 0x11f74c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f750: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f754: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f758: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x11f758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x11f75c: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f75cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f760: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11f760u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f764: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f768: 0x3e00008  jr          $ra
    ctx->pc = 0x11F768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F768u;
        // 0x11f76c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F770u;
}
