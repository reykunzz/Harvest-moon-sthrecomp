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

// Function: sub_001EF640
// Address: 0x1ef640 - 0x1ef6b0
void sub_001EF640_0x1ef640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF640_0x1ef640");
#endif

    ctx->pc = 0x1ef640u;

    // 0x1ef640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef644: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x1ef644u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef648: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1ef648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1ef64c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1ef64cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef650: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef654: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef658: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef65c: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef664: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1ef664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ef668: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1ef668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ef66c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef670: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF670u;
    {
        const bool branch_taken_0x1ef670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef670) {
            ctx->pc = 0x1EF69Cu;
            goto label_1ef69c;
        }
    }
    ctx->pc = 0x1EF678u;
    // 0x1ef678: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1ef678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef67c: 0x24650060  addiu       $a1, $v1, 0x60
    ctx->pc = 0x1ef67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1ef680: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1ef680u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef684: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef688: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef68c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef690: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef694: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef698: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1ef698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1ef69c:
    // 0x1ef69c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef69cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF6A8u;
    // 0x1ef6a8: 0x0  nop
    ctx->pc = 0x1ef6a8u;
    // NOP
    // 0x1ef6ac: 0x0  nop
    ctx->pc = 0x1ef6acu;
    // NOP
    ctx->pc = 0x1ef6b0u;
}
