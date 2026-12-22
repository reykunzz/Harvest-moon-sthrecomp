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

// Function: sub_0021BBB0
// Address: 0x21bbb0 - 0x21bce0
void sub_0021BBB0_0x21bbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BBB0_0x21bbb0");
#endif

    switch (ctx->pc) {
        case 0x21bbecu: goto label_21bbec;
        case 0x21bbf4u: goto label_21bbf4;
        case 0x21bc04u: goto label_21bc04;
        case 0x21bc80u: goto label_21bc80;
        case 0x21bc88u: goto label_21bc88;
        default: break;
    }

    ctx->pc = 0x21bbb0u;

    // 0x21bbb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21bbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21bbb4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x21bbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x21bbb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21bbbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bbc0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bbc4: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x21bbc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21bbc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bbcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bbccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bbd0: 0x244200dd  addiu       $v0, $v0, 0xDD
    ctx->pc = 0x21bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 221));
    // 0x21bbd4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bbd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bbd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bbdc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21bbdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bbe0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21bbe0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x21bbe4: 0xc087438  jal         func_21D0E0
    ctx->pc = 0x21BBE4u;
    SET_GPR_U32(ctx, 31, 0x21BBECu);
    ctx->pc = 0x21D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0E0u, 0x21BBE4u, 0x21BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBECu;
label_21bbec:
    // 0x21bbec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21BBECu;
    {
        const bool branch_taken_0x21bbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bbec) {
            ctx->pc = 0x21BC30u;
            goto label_21bc30;
        }
    }
    ctx->pc = 0x21BBF4u;
label_21bbf4:
    // 0x21bbf4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bbf8: 0x8c4405c8  lw          $a0, 0x5C8($v0)
    ctx->pc = 0x21bbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1480)));
    // 0x21bbfc: 0xc0870bc  jal         func_21C2F0
    ctx->pc = 0x21BBFCu;
    SET_GPR_U32(ctx, 31, 0x21BC04u);
    ctx->pc = 0x21C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C2F0u, 0x21BBFCu, 0x21BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC04u;
label_21bc04:
    // 0x21bc04: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x21bc04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x21bc08: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc0c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x21bc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x21bc10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BC10u;
    {
        const bool branch_taken_0x21bc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bc10) {
            ctx->pc = 0x21BC20u;
            goto label_21bc20;
        }
    }
    ctx->pc = 0x21BC18u;
    // 0x21bc18: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc1c: 0xac500030  sw          $s0, 0x30($v0)
    ctx->pc = 0x21bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 16));
label_21bc20:
    // 0x21bc20: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc24: 0x8c6205c8  lw          $v0, 0x5C8($v1)
    ctx->pc = 0x21bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1480)));
    // 0x21bc28: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21bc2c: 0xac6205c8  sw          $v0, 0x5C8($v1)
    ctx->pc = 0x21bc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1480), GPR_U32(ctx, 2));
label_21bc30:
    // 0x21bc30: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc34: 0x8c4205c8  lw          $v0, 0x5C8($v0)
    ctx->pc = 0x21bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1480)));
    // 0x21bc38: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x21bc38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21bc3c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bc40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bc40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bc44: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x21bc44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21bc48: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21BC48u;
    {
        const bool branch_taken_0x21bc48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bc48) {
            ctx->pc = 0x21BC78u;
            goto label_21bc78;
        }
    }
    ctx->pc = 0x21BC50u;
    // 0x21bc50: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc54: 0x8c4205c8  lw          $v0, 0x5C8($v0)
    ctx->pc = 0x21bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1480)));
    // 0x21bc58: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x21bc58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21bc5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21bc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bc60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bc60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bc64: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21bc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21bc68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bc68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bc6c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x21bc6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21bc70: 0x1020ffe0  beqz        $at, . + 4 + (-0x20 << 2)
    ctx->pc = 0x21BC70u;
    {
        const bool branch_taken_0x21bc70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bc70) {
            ctx->pc = 0x21BBF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bbf4;
        }
    }
    ctx->pc = 0x21BC78u;
label_21bc78:
    // 0x21bc78: 0xc087184  jal         func_21C610
    ctx->pc = 0x21BC78u;
    SET_GPR_U32(ctx, 31, 0x21BC80u);
    ctx->pc = 0x21C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C610u, 0x21BC78u, 0x21BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC80u;
label_21bc80:
    // 0x21bc80: 0xc0872b4  jal         func_21CAD0
    ctx->pc = 0x21BC80u;
    SET_GPR_U32(ctx, 31, 0x21BC88u);
    ctx->pc = 0x21CAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CAD0u, 0x21BC80u, 0x21BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC88u;
label_21bc88:
    // 0x21bc88: 0x8f8486d4  lw          $a0, -0x792C($gp)
    ctx->pc = 0x21bc88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc8c: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x21bc8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x21bc90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21bc94: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x21bc94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21bc98: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21bc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bc9c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x21bc9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21bca0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21bca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21bca4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bca8: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BCA8u;
    {
        const bool branch_taken_0x21bca8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bca8) {
            ctx->pc = 0x21BCBCu;
            goto label_21bcbc;
        }
    }
    ctx->pc = 0x21BCB0u;
    // 0x21bcb0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21bcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21bcb4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21bcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bcb8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21bcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21bcbc:
    // 0x21bcbc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x21bcbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bcc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21bcc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bcc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bcc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bcc8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21bcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21bccc: 0x3e00008  jr          $ra
    ctx->pc = 0x21BCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BCD4u;
    // 0x21bcd4: 0x0  nop
    ctx->pc = 0x21bcd4u;
    // NOP
    // 0x21bcd8: 0x0  nop
    ctx->pc = 0x21bcd8u;
    // NOP
    // 0x21bcdc: 0x0  nop
    ctx->pc = 0x21bcdcu;
    // NOP
    ctx->pc = 0x21bce0u;
}
