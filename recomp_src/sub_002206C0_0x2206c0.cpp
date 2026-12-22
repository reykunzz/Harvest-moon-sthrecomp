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

// Function: sub_002206C0
// Address: 0x2206c0 - 0x2207f0
void sub_002206C0_0x2206c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002206C0_0x2206c0");
#endif

    switch (ctx->pc) {
        case 0x2206f4u: goto label_2206f4;
        case 0x2207dcu: goto label_2207dc;
        default: break;
    }

    ctx->pc = 0x2206c0u;

    // 0x2206c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2206c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2206c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x2206c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x2206c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2206c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2206cc: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x2206ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x2206d0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2206d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2206d4: 0xa7a60038  sh          $a2, 0x38($sp)
    ctx->pc = 0x2206d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x2206d8: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x2206d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2206dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2206dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2206e0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2206e0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2206e4: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x2206e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2206e8: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x2206e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2206ec: 0xc0881fc  jal         func_2207F0
    ctx->pc = 0x2206ECu;
    SET_GPR_U32(ctx, 31, 0x2206F4u);
    ctx->pc = 0x2207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2207F0u, 0x2206ECu, 0x2206F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2206F4u;
label_2206f4:
    // 0x2206f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2206f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2206f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2206f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2206fc: 0x12030037  beq         $s0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x2206FCu;
    {
        const bool branch_taken_0x2206fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2206fc) {
            ctx->pc = 0x2207DCu;
            goto label_2207dc;
        }
    }
    ctx->pc = 0x220704u;
    // 0x220704: 0x87a40038  lh          $a0, 0x38($sp)
    ctx->pc = 0x220704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220708: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x220708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22070c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22070cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220710: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220710u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220714: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22071c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x22071cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x220720: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220724: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220728: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x220728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22072c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22072cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220730: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x220730u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x220734: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x220734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x220738: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x220738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22073c: 0xa4440024  sh          $a0, 0x24($v0)
    ctx->pc = 0x22073cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x220740: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x220740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220744: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x220744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220748: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220748u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22074c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22074cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220750: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220754: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x220754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x220758: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22075c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22075cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220760: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x220760u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220764: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x220764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220768: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x220768u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22076c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22076cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x220770: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x220770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x220774: 0x84420020  lh          $v0, 0x20($v0)
    ctx->pc = 0x220774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x220778: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x220778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22077c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x22077cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220780: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x220780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220784: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220784u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220788: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22078c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220790: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x220790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x220794: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220798: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x220798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22079c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22079cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2207a0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2207a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2207a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2207a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2207a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2207a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2207ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2207acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2207b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2207b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2207b4: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x2207b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2207b8: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x2207b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2207bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2207bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2207c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2207c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2207c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2207c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2207c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2207c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2207cc: 0x84420028  lh          $v0, 0x28($v0)
    ctx->pc = 0x2207ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2207d0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2207d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2207d4: 0xc04e648  jal         func_139920
    ctx->pc = 0x2207D4u;
    SET_GPR_U32(ctx, 31, 0x2207DCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x2207D4u, 0x2207DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2207DCu;
label_2207dc:
    // 0x2207dc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2207dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2207e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2207e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2207e4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2207e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2207e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2207E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2207E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2207F0u;
}
