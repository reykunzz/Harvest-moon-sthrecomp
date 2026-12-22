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

// Function: sub_001DDFF0
// Address: 0x1ddff0 - 0x1de0b0
void sub_001DDFF0_0x1ddff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDFF0_0x1ddff0");
#endif

    switch (ctx->pc) {
        case 0x1de014u: goto label_1de014;
        case 0x1de054u: goto label_1de054;
        default: break;
    }

    ctx->pc = 0x1ddff0u;

    // 0x1ddff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ddff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ddff4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ddff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ddff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de000: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x1de000u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de004: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1de004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x1de008: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1de008u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de00c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1DE00Cu;
    {
        const bool branch_taken_0x1de00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de00c) {
            ctx->pc = 0x1DE070u;
            goto label_1de070;
        }
    }
    ctx->pc = 0x1DE014u;
label_1de014:
    // 0x1de014: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de018: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x1de018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1de01c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1de01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1de020: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1de020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1de024: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DE024u;
    {
        const bool branch_taken_0x1de024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de024) {
            ctx->pc = 0x1DE058u;
            goto label_1de058;
        }
    }
    ctx->pc = 0x1DE02Cu;
    // 0x1de02c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1de02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de030: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1de030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1de034: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1de034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de038: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1de038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1de03c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1de03cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1de040: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1de040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de044: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de048: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de04c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1DE04Cu;
    SET_GPR_U32(ctx, 31, 0x1DE054u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1DE04Cu, 0x1DE054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE054u;
label_1de054:
    // 0x1de054: 0x0  nop
    ctx->pc = 0x1de054u;
    // NOP
label_1de058:
    // 0x1de058: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1de058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1de05c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1de05cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de060: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1de060u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1de064: 0x8fb10038  lw          $s1, 0x38($sp)
    ctx->pc = 0x1de064u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de068: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x1de068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1de06c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1de06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_1de070:
    // 0x1de070: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1de070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de074: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1de074u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1de078: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x1de078u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de07c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1de07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de080: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de080u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de084: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1de084u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de088: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1DE088u;
    {
        const bool branch_taken_0x1de088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de088) {
            ctx->pc = 0x1DE014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de014;
        }
    }
    ctx->pc = 0x1DE090u;
    // 0x1de090: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1de090u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de094: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de09c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1de09cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE0A8u;
    // 0x1de0a8: 0x0  nop
    ctx->pc = 0x1de0a8u;
    // NOP
    // 0x1de0ac: 0x0  nop
    ctx->pc = 0x1de0acu;
    // NOP
    ctx->pc = 0x1de0b0u;
}
