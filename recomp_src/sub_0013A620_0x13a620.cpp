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

// Function: sub_0013A620
// Address: 0x13a620 - 0x13a740
void sub_0013A620_0x13a620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A620_0x13a620");
#endif

    switch (ctx->pc) {
        case 0x13a69cu: goto label_13a69c;
        case 0x13a6c4u: goto label_13a6c4;
        case 0x13a6d0u: goto label_13a6d0;
        case 0x13a6fcu: goto label_13a6fc;
        case 0x13a724u: goto label_13a724;
        default: break;
    }

    ctx->pc = 0x13a620u;

    // 0x13a620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13a624: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13a624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13a628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a62c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x13a62cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a630: 0xa3a50030  sb          $a1, 0x30($sp)
    ctx->pc = 0x13a630u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x13a634: 0xa3a60038  sb          $a2, 0x38($sp)
    ctx->pc = 0x13a634u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x13a638: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13a638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a63c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13a63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13a640: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13a640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13a644: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13a644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13a648: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13a648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13a64c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a650: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13a650u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13a654: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13a654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13a658: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13a658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13a65c: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x13A65Cu;
    {
        const bool branch_taken_0x13a65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a65c) {
            ctx->pc = 0x13A724u;
            goto label_13a724;
        }
    }
    ctx->pc = 0x13A664u;
    // 0x13a664: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x13a664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a668: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a66c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a670: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13A670u;
    {
        const bool branch_taken_0x13a670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a670) {
            ctx->pc = 0x13A6D0u;
            goto label_13a6d0;
        }
    }
    ctx->pc = 0x13A678u;
    // 0x13a678: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x13a678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a67c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a680: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a684: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13A684u;
    {
        const bool branch_taken_0x13a684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a684) {
            ctx->pc = 0x13A69Cu;
            goto label_13a69c;
        }
    }
    ctx->pc = 0x13A68Cu;
    // 0x13a68c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a690: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13a690u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a694: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13A694u;
    {
        const bool branch_taken_0x13a694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a694) {
            ctx->pc = 0x13A6D4u;
            goto label_13a6d4;
        }
    }
    ctx->pc = 0x13A69Cu;
label_13a69c:
    // 0x13a69c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x13a69cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a6a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a6a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a6a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13a6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a6a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13A6A8u;
    {
        const bool branch_taken_0x13a6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a6a8) {
            ctx->pc = 0x13A6C4u;
            goto label_13a6c4;
        }
    }
    ctx->pc = 0x13A6B0u;
    // 0x13a6b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13a6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a6b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13a6b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a6b8: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x13a6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x13a6bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13A6BCu;
    {
        const bool branch_taken_0x13a6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a6bc) {
            ctx->pc = 0x13A6D4u;
            goto label_13a6d4;
        }
    }
    ctx->pc = 0x13A6C4u;
label_13a6c4:
    // 0x13a6c4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13a6c4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a6c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13A6C8u;
    {
        const bool branch_taken_0x13a6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a6c8) {
            ctx->pc = 0x13A6D4u;
            goto label_13a6d4;
        }
    }
    ctx->pc = 0x13A6D0u;
label_13a6d0:
    // 0x13a6d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13a6d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13a6d4:
    // 0x13a6d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13a6d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a6d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a6dc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a6e0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a6e4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a6e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a6ec: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a6ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a6f0: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x13a6f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13a6f4: 0xc04894c  jal         func_122530
    ctx->pc = 0x13A6F4u;
    SET_GPR_U32(ctx, 31, 0x13A6FCu);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x13A6F4u, 0x13A6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6FCu;
label_13a6fc:
    // 0x13a6fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13a6fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a700: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a704: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a708: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a70c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a710: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a714: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a714u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a718: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x13a718u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a71c: 0xc048930  jal         func_1224C0
    ctx->pc = 0x13A71Cu;
    SET_GPR_U32(ctx, 31, 0x13A724u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x13A71Cu, 0x13A724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A724u;
label_13a724:
    // 0x13a724: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13a724u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a72c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13a72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13a730: 0x3e00008  jr          $ra
    ctx->pc = 0x13A730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A738u;
    // 0x13a738: 0x0  nop
    ctx->pc = 0x13a738u;
    // NOP
    // 0x13a73c: 0x0  nop
    ctx->pc = 0x13a73cu;
    // NOP
    ctx->pc = 0x13a740u;
}
