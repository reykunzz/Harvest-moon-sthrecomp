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

// Function: sub_001312B0
// Address: 0x1312b0 - 0x131350
void sub_001312B0_0x1312b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001312B0_0x1312b0");
#endif

    switch (ctx->pc) {
        case 0x1312d8u: goto label_1312d8;
        case 0x13131cu: goto label_13131c;
        case 0x131328u: goto label_131328;
        default: break;
    }

    ctx->pc = 0x1312b0u;

    // 0x1312b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1312b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1312b4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1312b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1312b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1312b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1312bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1312bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1312c0: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x1312c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x1312c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1312c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1312c8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1312c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1312cc: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x1312ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1312d0: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x1312D0u;
    SET_GPR_U32(ctx, 31, 0x1312D8u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1312D0u, 0x1312D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312D8u;
label_1312d8:
    // 0x1312d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1312D8u;
    {
        const bool branch_taken_0x1312d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1312d8) {
            ctx->pc = 0x131328u;
            goto label_131328;
        }
    }
    ctx->pc = 0x1312E0u;
    // 0x1312e0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1312e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1312e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1312e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1312e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1312e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1312ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1312ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1312f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1312f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1312f4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1312f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1312f8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1312f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1312fc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1312fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131304: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x131304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131308: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x131308u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x13130c: 0x24461ca0  addiu       $a2, $v0, 0x1CA0
    ctx->pc = 0x13130cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x131310: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x131310u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131314: 0xc043b70  jal         func_10EDC0
    ctx->pc = 0x131314u;
    SET_GPR_U32(ctx, 31, 0x13131Cu);
    ctx->pc = 0x10EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EDC0u, 0x131314u, 0x13131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13131Cu;
label_13131c:
    // 0x13131c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x13131cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x131320u;
    {
        const bool branch_taken_0x131320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131320) {
            ctx->pc = 0x13132Cu;
            goto label_13132c;
        }
    }
    ctx->pc = 0x131328u;
label_131328:
    // 0x131328: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x131328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13132c:
    // 0x13132c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x13132cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x131330: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x131330u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13133c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x13133cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131340: 0x3e00008  jr          $ra
    ctx->pc = 0x131340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131348u;
    // 0x131348: 0x0  nop
    ctx->pc = 0x131348u;
    // NOP
    // 0x13134c: 0x0  nop
    ctx->pc = 0x13134cu;
    // NOP
    ctx->pc = 0x131350u;
}
