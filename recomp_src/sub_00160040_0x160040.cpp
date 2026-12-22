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

// Function: sub_00160040
// Address: 0x160040 - 0x1600f0
void sub_00160040_0x160040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160040_0x160040");
#endif

    switch (ctx->pc) {
        case 0x16008cu: goto label_16008c;
        case 0x1600b4u: goto label_1600b4;
        case 0x1600ccu: goto label_1600cc;
        default: break;
    }

    ctx->pc = 0x160040u;

    // 0x160040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x160040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x160044: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x160044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x160048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x160048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16004c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x160050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160054: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x160054u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x160058: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x160058u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16005c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16005cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160060: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x160060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160064: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160068: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16006c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16006cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160070: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160074: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160078: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16007c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160080: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160084: 0xc052360  jal         func_148D80
    ctx->pc = 0x160084u;
    SET_GPR_U32(ctx, 31, 0x16008Cu);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x160084u, 0x16008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16008Cu;
label_16008c:
    // 0x16008c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16008cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160090: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x160090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x160094: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160098: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x160098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x16009c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16009Cu;
    {
        const bool branch_taken_0x16009c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16009c) {
            ctx->pc = 0x1600B4u;
            goto label_1600b4;
        }
    }
    ctx->pc = 0x1600A4u;
    // 0x1600a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1600a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1600a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1600a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1600ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1600ACu;
    {
        const bool branch_taken_0x1600ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1600ac) {
            ctx->pc = 0x1600BCu;
            goto label_1600bc;
        }
    }
    ctx->pc = 0x1600B4u;
label_1600b4:
    // 0x1600b4: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x1600b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x1600b8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1600b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1600bc:
    // 0x1600bc: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1600bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1600c0: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1600c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1600c4: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1600C4u;
    SET_GPR_U32(ctx, 31, 0x1600CCu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1600C4u, 0x1600CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1600CCu;
label_1600cc:
    // 0x1600cc: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1600ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1600d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1600d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1600d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1600d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1600d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1600d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1600dc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1600dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1600e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1600E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1600E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1600E8u;
    // 0x1600e8: 0x0  nop
    ctx->pc = 0x1600e8u;
    // NOP
    // 0x1600ec: 0x0  nop
    ctx->pc = 0x1600ecu;
    // NOP
    ctx->pc = 0x1600f0u;
}
