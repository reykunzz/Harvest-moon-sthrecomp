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

// Function: sub_0017CFE0
// Address: 0x17cfe0 - 0x17d090
void sub_0017CFE0_0x17cfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CFE0_0x17cfe0");
#endif

    switch (ctx->pc) {
        case 0x17d00cu: goto label_17d00c;
        case 0x17d050u: goto label_17d050;
        default: break;
    }

    ctx->pc = 0x17cfe0u;

    // 0x17cfe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17cfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17cfe4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x17cfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x17cfe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17cfec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17cfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17cff0: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x17cff0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x17cff4: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x17cff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x17cff8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17cff8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17cffc: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x17cffcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d000: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x17d000u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d004: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x17D004u;
    {
        const bool branch_taken_0x17d004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d004) {
            ctx->pc = 0x17D058u;
            goto label_17d058;
        }
    }
    ctx->pc = 0x17D00Cu;
label_17d00c:
    // 0x17d00c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x17d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d010: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x17d010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17d014: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17d014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17d018: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17d018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17d01c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d020: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17d020u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17d024: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17d024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d028: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x17d028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x17d02c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x17d02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17d030: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17D030u;
    {
        const bool branch_taken_0x17d030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17d030) {
            ctx->pc = 0x17D050u;
            goto label_17d050;
        }
    }
    ctx->pc = 0x17D038u;
    // 0x17d038: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17d038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17d03c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17d03cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17d040: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x17d040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x17d044: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17d044u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d048: 0xc05f644  jal         func_17D910
    ctx->pc = 0x17D048u;
    SET_GPR_U32(ctx, 31, 0x17D050u);
    ctx->pc = 0x17D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D910u, 0x17D048u, 0x17D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D050u;
label_17d050:
    // 0x17d050: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d054: 0x0  nop
    ctx->pc = 0x17d054u;
    // NOP
label_17d058:
    // 0x17d058: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x17d058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x17d05c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17d05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d060: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x17d060u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x17d064: 0x1020ffe9  beqz        $at, . + 4 + (-0x17 << 2)
    ctx->pc = 0x17D064u;
    {
        const bool branch_taken_0x17d064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d064) {
            ctx->pc = 0x17D00Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d00c;
        }
    }
    ctx->pc = 0x17D06Cu;
    // 0x17d06c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x17d06cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d074: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d078: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x17d078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d07c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D084u;
    // 0x17d084: 0x0  nop
    ctx->pc = 0x17d084u;
    // NOP
    // 0x17d088: 0x0  nop
    ctx->pc = 0x17d088u;
    // NOP
    // 0x17d08c: 0x0  nop
    ctx->pc = 0x17d08cu;
    // NOP
    ctx->pc = 0x17d090u;
}
