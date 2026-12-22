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

// Function: sub_0015F570
// Address: 0x15f570 - 0x15f6d0
void sub_0015F570_0x15f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F570_0x15f570");
#endif

    switch (ctx->pc) {
        case 0x15f5b8u: goto label_15f5b8;
        case 0x15f6acu: goto label_15f6ac;
        default: break;
    }

    ctx->pc = 0x15f570u;

    // 0x15f570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15f570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15f574: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x15f574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x15f578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15f578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15f57c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15f57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15f580: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x15f580u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x15f584: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15f584u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f588: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15f588u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f58c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15f58cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15f590: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f594: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f59c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f5a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f5a4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f5a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f5ac: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15f5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15f5b0: 0xc052360  jal         func_148D80
    ctx->pc = 0x15F5B0u;
    SET_GPR_U32(ctx, 31, 0x15F5B8u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x15F5B0u, 0x15F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5B8u;
label_15f5b8:
    // 0x15f5b8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15f5b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f5bc: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15f5bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15f5c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f5c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f5c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f5cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f5d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f5d4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f5d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f5dc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x15f5dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f5e0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x15f5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x15f5e4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x15f5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f5e8: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x15f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x15f5ec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x15f5ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f5f0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15f5f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15f5f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f5f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f5fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f600: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f604: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f608: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f60c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f610: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15f610u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15f614: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15f614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f618: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x15f618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x15f61c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15f61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15f620: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F620u;
    {
        const bool branch_taken_0x15f620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f620) {
            ctx->pc = 0x15F630u;
            goto label_15f630;
        }
    }
    ctx->pc = 0x15F628u;
    // 0x15f628: 0x36020020  ori         $v0, $s0, 0x20
    ctx->pc = 0x15f628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x15f62c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x15f62cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15f630:
    // 0x15f630: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15f630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15f634: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f638: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f63c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f640: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f644: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f648: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f64c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f650: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15f650u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15f654: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15f654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f658: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x15f658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x15f65c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x15f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15f660: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F660u;
    {
        const bool branch_taken_0x15f660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f660) {
            ctx->pc = 0x15F670u;
            goto label_15f670;
        }
    }
    ctx->pc = 0x15F668u;
    // 0x15f668: 0x36024000  ori         $v0, $s0, 0x4000
    ctx->pc = 0x15f668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
    // 0x15f66c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x15f66cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15f670:
    // 0x15f670: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15f670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15f674: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f678: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f67c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f680: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f684: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f688: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f68c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f690: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x15f690u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15f694: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15f694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f698: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x15f698u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x15f69c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x15f69cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x15f6a0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x15f6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15f6a4: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x15F6A4u;
    SET_GPR_U32(ctx, 31, 0x15F6ACu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x15F6A4u, 0x15F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F6ACu;
label_15f6ac:
    // 0x15f6ac: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x15f6acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f6b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f6b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f6b8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15f6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15f6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x15F6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6C4u;
    // 0x15f6c4: 0x0  nop
    ctx->pc = 0x15f6c4u;
    // NOP
    // 0x15f6c8: 0x0  nop
    ctx->pc = 0x15f6c8u;
    // NOP
    // 0x15f6cc: 0x0  nop
    ctx->pc = 0x15f6ccu;
    // NOP
    ctx->pc = 0x15f6d0u;
}
