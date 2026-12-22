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

// Function: sub_00104198
// Address: 0x104198 - 0x104230
void sub_00104198_0x104198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104198_0x104198");
#endif

    switch (ctx->pc) {
        case 0x1041c4u: goto label_1041c4;
        case 0x1041d0u: goto label_1041d0;
        case 0x104218u: goto label_104218;
        default: break;
    }

    ctx->pc = 0x104198u;

    // 0x104198: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x104198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10419c: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x10419cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x1041a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1041a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1041a4: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x1041a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1041a8: 0xffa60060  sd          $a2, 0x60($sp)
    ctx->pc = 0x1041a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 6));
    // 0x1041ac: 0xffa70068  sd          $a3, 0x68($sp)
    ctx->pc = 0x1041acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 7));
    // 0x1041b0: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x1041b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x1041b4: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x1041b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x1041b8: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x1041b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x1041bc: 0xc040ef4  jal         func_103BD0
    ctx->pc = 0x1041BCu;
    SET_GPR_U32(ctx, 31, 0x1041C4u);
    ctx->pc = 0x1041C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1041BCu;
    // 0x1041c0: 0xffab0088  sd          $t3, 0x88($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BD0u, 0x1041BCu, 0x1041C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1041C4u;
label_1041c4:
    // 0x1041c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1041c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1041c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1041C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1041CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1041C8u;
        // 0x1041cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1041C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1041D0u;
label_1041d0:
    // 0x1041d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1041d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1041d4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1041d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1041d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1041d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1041dc: 0x244238f0  addiu       $v0, $v0, 0x38F0
    ctx->pc = 0x1041dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14576));
    // 0x1041e0: 0x3c100022  lui         $s0, 0x22
    ctx->pc = 0x1041e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
    // 0x1041e4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1041e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1041e8: 0x8e117f14  lw          $s1, 0x7F14($s0)
    ctx->pc = 0x1041e8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x227F14u));
    // 0x1041ec: 0xffa50078  sd          $a1, 0x78($sp)
    ctx->pc = 0x1041ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 5));
    // 0x1041f0: 0xae027f14  sw          $v0, 0x7F14($s0)
    ctx->pc = 0x1041f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x227F14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x227F14u, _value); } while (0);
    // 0x1041f4: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x1041f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1041f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1041f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1041fc: 0xffa60080  sd          $a2, 0x80($sp)
    ctx->pc = 0x1041fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 6));
    // 0x104200: 0xffa70088  sd          $a3, 0x88($sp)
    ctx->pc = 0x104200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 7));
    // 0x104204: 0xffa80090  sd          $t0, 0x90($sp)
    ctx->pc = 0x104204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 8));
    // 0x104208: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x104208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x10420c: 0xffaa00a0  sd          $t2, 0xA0($sp)
    ctx->pc = 0x10420cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 10));
    // 0x104210: 0xc040ef4  jal         func_103BD0
    ctx->pc = 0x104210u;
    SET_GPR_U32(ctx, 31, 0x104218u);
    ctx->pc = 0x104214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104210u;
    // 0x104214: 0xffab00a8  sd          $t3, 0xA8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BD0u, 0x104210u, 0x104218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104218u;
label_104218:
    // 0x104218: 0xae117f14  sw          $s1, 0x7F14($s0)
    ctx->pc = 0x104218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32532), GPR_U32(ctx, 17));
    // 0x10421c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10421cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104220: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104220u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104224: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104228: 0x3e00008  jr          $ra
    ctx->pc = 0x104228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104228u;
        // 0x10422c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104230u;
}
