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

// Function: sub_001EF7F0
// Address: 0x1ef7f0 - 0x1ef860
void sub_001EF7F0_0x1ef7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF7F0_0x1ef7f0");
#endif

    ctx->pc = 0x1ef7f0u;

    // 0x1ef7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef7f4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ef7f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef7f8: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef7f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef7fc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef800: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef804: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef808: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef80c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef810: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1ef810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ef814: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1ef814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ef818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef81c: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF81Cu;
    {
        const bool branch_taken_0x1ef81c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ef81c) {
            ctx->pc = 0x1EF84Cu;
            goto label_1ef84c;
        }
    }
    ctx->pc = 0x1EF824u;
    // 0x1ef824: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef824u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef828: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef82c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef82cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef830: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef834: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef838: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1ef838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef83c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1ef83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1ef840: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1ef840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1ef844: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ef844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ef848: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x1ef848u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_1ef84c:
    // 0x1ef84c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef84cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef850: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF858u;
    // 0x1ef858: 0x0  nop
    ctx->pc = 0x1ef858u;
    // NOP
    // 0x1ef85c: 0x0  nop
    ctx->pc = 0x1ef85cu;
    // NOP
    ctx->pc = 0x1ef860u;
}
