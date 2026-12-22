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

// Function: sub_00219750
// Address: 0x219750 - 0x219830
void sub_00219750_0x219750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219750_0x219750");
#endif

    switch (ctx->pc) {
        case 0x219798u: goto label_219798;
        case 0x2197a4u: goto label_2197a4;
        case 0x219818u: goto label_219818;
        default: break;
    }

    ctx->pc = 0x219750u;

    // 0x219750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219754: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x219754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x219758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21975c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x21975cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x219760: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x219760u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x219764: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219768: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21976c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21976cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219770: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219778: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x219778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x21977c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21977cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219780: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219780u;
    {
        const bool branch_taken_0x219780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219780) {
            ctx->pc = 0x2197A4u;
            goto label_2197a4;
        }
    }
    ctx->pc = 0x219788u;
    // 0x219788: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x219788u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21978c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21978cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219790: 0xc04bd5c  jal         func_12F570
    ctx->pc = 0x219790u;
    SET_GPR_U32(ctx, 31, 0x219798u);
    ctx->pc = 0x12F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F570u, 0x219790u, 0x219798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219798u;
label_219798:
    // 0x219798: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x219798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21979c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21979Cu;
    {
        const bool branch_taken_0x21979c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21979c) {
            ctx->pc = 0x2197A8u;
            goto label_2197a8;
        }
    }
    ctx->pc = 0x2197A4u;
label_2197a4:
    // 0x2197a4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x2197a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2197a8:
    // 0x2197a8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2197A8u;
    {
        const bool branch_taken_0x2197a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2197a8) {
            ctx->pc = 0x219818u;
            goto label_219818;
        }
    }
    ctx->pc = 0x2197B0u;
    // 0x2197b0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2197b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2197b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2197b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2197b8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2197b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2197bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2197bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2197c0: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x2197c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x2197c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2197c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2197c8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2197c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2197cc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x2197ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2197d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2197d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2197d4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2197D4u;
    {
        const bool branch_taken_0x2197d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2197d4) {
            ctx->pc = 0x219818u;
            goto label_219818;
        }
    }
    ctx->pc = 0x2197DCu;
    // 0x2197dc: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2197dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2197e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2197e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2197e4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2197e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2197e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2197e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2197ec: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x2197ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x2197f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2197f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2197f4: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2197f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2197f8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x2197f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2197fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2197fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219800: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219800u;
    {
        const bool branch_taken_0x219800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219800) {
            ctx->pc = 0x219818u;
            goto label_219818;
        }
    }
    ctx->pc = 0x219808u;
    // 0x219808: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x219808u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21980c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21980cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219810: 0xc04ba74  jal         func_12E9D0
    ctx->pc = 0x219810u;
    SET_GPR_U32(ctx, 31, 0x219818u);
    ctx->pc = 0x12E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E9D0u, 0x219810u, 0x219818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219818u;
label_219818:
    // 0x219818: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x219818u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21981c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21981cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219824: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x219824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219828: 0x3e00008  jr          $ra
    ctx->pc = 0x219828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219830u;
}
