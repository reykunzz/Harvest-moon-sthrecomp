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

// Function: sub_002196D0
// Address: 0x2196d0 - 0x219750
void sub_002196D0_0x2196d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002196D0_0x2196d0");
#endif

    switch (ctx->pc) {
        case 0x21971cu: goto label_21971c;
        default: break;
    }

    ctx->pc = 0x2196d0u;

    // 0x2196d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2196d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2196d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2196d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2196d8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x2196d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x2196dc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x2196dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2196e0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2196e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2196e4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x2196e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2196e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2196e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2196ec: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x2196ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x2196f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2196f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2196f4: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x2196f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2196f8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2196f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2196fc: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2196FCu;
    {
        const bool branch_taken_0x2196fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2196fc) {
            ctx->pc = 0x219740u;
            goto label_219740;
        }
    }
    ctx->pc = 0x219704u;
    // 0x219704: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x219704u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219708: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21970c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21970cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x219710: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x219710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x219714: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x219714u;
    SET_GPR_U32(ctx, 31, 0x21971Cu);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x219714u, 0x21971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21971Cu;
label_21971c:
    // 0x21971c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x21971cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219720: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219724: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x219724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219728: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x219728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21972c: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x21972cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x219730: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x219730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219734: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x219734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x219738: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x219738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x21973c: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x21973cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_219740:
    // 0x219740: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x219740u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219744: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x219744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x219748: 0x3e00008  jr          $ra
    ctx->pc = 0x219748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219750u;
}
