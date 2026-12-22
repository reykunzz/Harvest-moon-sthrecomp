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

// Function: sub_00100008
// Address: 0x100008 - 0x1000b0
void sub_00100008_0x100008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100008_0x100008");
#endif

    switch (ctx->pc) {
        case 0x100018u: goto label_100018;
        case 0x10005cu: goto label_10005c;
        case 0x100078u: goto label_100078;
        case 0x100080u: goto label_100080;
        case 0x100088u: goto label_100088;
        case 0x1000a0u: goto label_1000a0;
        case 0x1000a8u: goto label_1000a8;
        default: break;
    }

    ctx->pc = 0x100008u;

    // 0x100008: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x100008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x10000c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x10000cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x100010: 0x24427600  addiu       $v0, $v0, 0x7600
    ctx->pc = 0x100010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
    // 0x100014: 0x2463f480  addiu       $v1, $v1, -0xB80
    ctx->pc = 0x100014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964352));
label_100018:
    // 0x100018: 0x7c400000  sq          $zero, 0x0($v0)
    ctx->pc = 0x100018u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 0));
    // 0x10001c: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x10001cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x100020: 0x1420fffd  bnez        $at, . + 4 + (-0x3 << 2)
    ctx->pc = 0x100020u;
    {
        const bool branch_taken_0x100020 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x100024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100020u;
        // 0x100024: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100020) {
            ctx->pc = 0x100018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100018;
        }
    }
    ctx->pc = 0x100028u;
    // 0x100028: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x100028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10002c: 0x3c050000  lui         $a1, 0x0
    ctx->pc = 0x10002cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)0 << 16));
    // 0x100030: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x100030u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x100034: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x100034u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x100038: 0x3c080010  lui         $t0, 0x10
    ctx->pc = 0x100038u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16 << 16));
    // 0x10003c: 0x2484eef0  addiu       $a0, $a0, -0x1110
    ctx->pc = 0x10003cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962928));
    // 0x100040: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x100040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x100044: 0x24c60000  addiu       $a2, $a2, 0x0
    ctx->pc = 0x100044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 0));
    // 0x100048: 0x24e77b00  addiu       $a3, $a3, 0x7B00
    ctx->pc = 0x100048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31488));
    // 0x10004c: 0x250800b0  addiu       $t0, $t0, 0xB0
    ctx->pc = 0x10004cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 176));
    // 0x100050: 0x80e025  move        $gp, $a0
    ctx->pc = 0x100050u;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 4) | GPR_U64(ctx, 0));
    // 0x100054: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x100054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x100058: 0xc  syscall     0
    ctx->pc = 0x100058u;
    ctx->pc = 0x10005Cu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10005c:
    // 0x10005c: 0x40e825  move        $sp, $v0
    ctx->pc = 0x10005cu;
    SET_GPR_U64(ctx, 29, GPR_U64(ctx, 2) | GPR_U64(ctx, 0));
    // 0x100060: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x100060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x100064: 0x3c050000  lui         $a1, 0x0
    ctx->pc = 0x100064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)0 << 16));
    // 0x100068: 0x2484f480  addiu       $a0, $a0, -0xB80
    ctx->pc = 0x100068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964352));
    // 0x10006c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x10006cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x100070: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x100070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x100074: 0xc  syscall     0
    ctx->pc = 0x100074u;
    ctx->pc = 0x100078u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_100078:
    // 0x100078: 0xc040bcc  jal         func_102F30
    ctx->pc = 0x100078u;
    SET_GPR_U32(ctx, 31, 0x100080u);
    ctx->pc = 0x102F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102F30u, 0x100078u, 0x100080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100080u;
label_100080:
    // 0x100080: 0xc0408d8  jal         func_102360
    ctx->pc = 0x100080u;
    SET_GPR_U32(ctx, 31, 0x100088u);
    ctx->pc = 0x100084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100080u;
    // 0x100084: 0x2025  move        $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102360u, 0x100080u, 0x100088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100088u;
label_100088:
    // 0x100088: 0x42000038  ei
    ctx->pc = 0x100088u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x10008c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x10008cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x100090: 0x24427b00  addiu       $v0, $v0, 0x7B00
    ctx->pc = 0x100090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31488));
    // 0x100094: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x100094u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x267B00u));
    // 0x100098: 0xc081e20  jal         func_207880
    ctx->pc = 0x100098u;
    SET_GPR_U32(ctx, 31, 0x1000A0u);
    ctx->pc = 0x10009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100098u;
    // 0x10009c: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207880u, 0x100098u, 0x1000A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1000A0u;
label_1000a0:
    // 0x1000a0: 0x8040740  j           func_101D00
    ctx->pc = 0x1000A0u;
    ctx->pc = 0x1000A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1000A0u;
    // 0x1000a4: 0x402025  move        $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D00u;
    sub_00101D00_0x101d00(rdram, ctx, runtime); return;
    ctx->pc = 0x1000A8u;
label_1000a8:
    // 0x1000a8: 0x8040740  j           func_101D00
    ctx->pc = 0x1000A8u;
    ctx->pc = 0x1000ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1000A8u;
    // 0x1000ac: 0x2025  move        $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D00u;
    sub_00101D00_0x101d00(rdram, ctx, runtime); return;
    ctx->pc = 0x1000B0u;
}
