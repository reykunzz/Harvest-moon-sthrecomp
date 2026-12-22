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

// Function: sub_001B6910
// Address: 0x1b6910 - 0x1b6990
void sub_001B6910_0x1b6910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6910_0x1b6910");
#endif

    switch (ctx->pc) {
        case 0x1b693cu: goto label_1b693c;
        case 0x1b6944u: goto label_1b6944;
        case 0x1b6960u: goto label_1b6960;
        default: break;
    }

    ctx->pc = 0x1b6910u;

    // 0x1b6910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b6914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b6918: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1b6918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b691c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1b691cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6924: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6924u;
    {
        const bool branch_taken_0x1b6924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6924) {
            ctx->pc = 0x1B6944u;
            goto label_1b6944;
        }
    }
    ctx->pc = 0x1B692Cu;
    // 0x1b692c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1b692cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b6930: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b6930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6934: 0xc048e54  jal         func_123950
    ctx->pc = 0x1B6934u;
    SET_GPR_U32(ctx, 31, 0x1B693Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1B6934u, 0x1B693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B693Cu;
label_1b693c:
    // 0x1b693c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B693Cu;
    {
        const bool branch_taken_0x1b693c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b693c) {
            ctx->pc = 0x1B6960u;
            goto label_1b6960;
        }
    }
    ctx->pc = 0x1B6944u;
label_1b6944:
    // 0x1b6944: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1b6944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6948: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b694c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b6950: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b6950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6954: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b6954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6958: 0xc048e54  jal         func_123950
    ctx->pc = 0x1B6958u;
    SET_GPR_U32(ctx, 31, 0x1B6960u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1B6958u, 0x1B6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6960u;
label_1b6960:
    // 0x1b6960: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b6960u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6964: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6968: 0x278389a8  addiu       $v1, $gp, -0x7658
    ctx->pc = 0x1b6968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1b696c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b696cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6970: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1b6970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6974: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1b6974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1b6978: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1b6978u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b697c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b697cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6980: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b6980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6984: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B698Cu;
    // 0x1b698c: 0x0  nop
    ctx->pc = 0x1b698cu;
    // NOP
    ctx->pc = 0x1b6990u;
}
