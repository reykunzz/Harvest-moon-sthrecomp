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

// Function: sub_001D9FB0
// Address: 0x1d9fb0 - 0x1da090
void sub_001D9FB0_0x1d9fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9FB0_0x1d9fb0");
#endif

    switch (ctx->pc) {
        case 0x1d9fc8u: goto label_1d9fc8;
        case 0x1d9fdcu: goto label_1d9fdc;
        case 0x1da00cu: goto label_1da00c;
        case 0x1da020u: goto label_1da020;
        case 0x1da054u: goto label_1da054;
        default: break;
    }

    ctx->pc = 0x1d9fb0u;

    // 0x1d9fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d9fb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d9fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d9fb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d9fbc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d9fbcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9fc0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1D9FC0u;
    {
        const bool branch_taken_0x1d9fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9fc0) {
            ctx->pc = 0x1DA060u;
            goto label_1da060;
        }
    }
    ctx->pc = 0x1D9FC8u;
label_1d9fc8:
    // 0x1d9fc8: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1d9fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1d9fcc: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1d9fccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1d9fd0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9fd4: 0xc076f58  jal         func_1DBD60
    ctx->pc = 0x1D9FD4u;
    SET_GPR_U32(ctx, 31, 0x1D9FDCu);
    ctx->pc = 0x1DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBD60u, 0x1D9FD4u, 0x1D9FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FDCu;
label_1d9fdc:
    // 0x1d9fdc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1d9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9fe0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1d9fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9fe4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d9fe4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d9fe8: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x1d9fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1d9fec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d9fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d9ff0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1d9ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9ff4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9ff4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9ff8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1d9ff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9ffc: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1d9ffcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da000: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1da000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da004: 0xc076f68  jal         func_1DBDA0
    ctx->pc = 0x1DA004u;
    SET_GPR_U32(ctx, 31, 0x1DA00Cu);
    ctx->pc = 0x1DBDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDA0u, 0x1DA004u, 0x1DA00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA00Cu;
label_1da00c:
    // 0x1da00c: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1da00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1da010: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1da010u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1da014: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da018: 0xc076f58  jal         func_1DBD60
    ctx->pc = 0x1DA018u;
    SET_GPR_U32(ctx, 31, 0x1DA020u);
    ctx->pc = 0x1DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBD60u, 0x1DA018u, 0x1DA020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA020u;
label_1da020:
    // 0x1da020: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da024: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1da024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1da028: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da028u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da02c: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1da02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1da030: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1da030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1da034: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1da034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1da038: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1da038u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1da03c: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x1da03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1da040: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1da040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1da044: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1da044u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da048: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1da048u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da04c: 0xc076f68  jal         func_1DBDA0
    ctx->pc = 0x1DA04Cu;
    SET_GPR_U32(ctx, 31, 0x1DA054u);
    ctx->pc = 0x1DBDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDA0u, 0x1DA04Cu, 0x1DA054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA054u;
label_1da054:
    // 0x1da054: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1da054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1da058: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1da058u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1da05c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1da05cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1da060:
    // 0x1da060: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1da060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1da064: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1da064u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1da068: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x1da068u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1da06c: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1DA06Cu;
    {
        const bool branch_taken_0x1da06c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da06c) {
            ctx->pc = 0x1D9FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9fc8;
        }
    }
    ctx->pc = 0x1DA074u;
    // 0x1da074: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1da074u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da07c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1da07cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1da080: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA088u;
    // 0x1da088: 0x0  nop
    ctx->pc = 0x1da088u;
    // NOP
    // 0x1da08c: 0x0  nop
    ctx->pc = 0x1da08cu;
    // NOP
    ctx->pc = 0x1da090u;
}
