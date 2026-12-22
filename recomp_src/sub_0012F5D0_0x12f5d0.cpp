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

// Function: sub_0012F5D0
// Address: 0x12f5d0 - 0x12f670
void sub_0012F5D0_0x12f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F5D0_0x12f5d0");
#endif

    switch (ctx->pc) {
        case 0x12f5e8u: goto label_12f5e8;
        case 0x12f620u: goto label_12f620;
        default: break;
    }

    ctx->pc = 0x12f5d0u;

    // 0x12f5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f5d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f5d8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12f5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12f5dc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12f5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f5e0: 0xc04b98c  jal         func_12E630
    ctx->pc = 0x12F5E0u;
    SET_GPR_U32(ctx, 31, 0x12F5E8u);
    ctx->pc = 0x12E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E630u, 0x12F5E0u, 0x12F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5E8u;
label_12f5e8:
    // 0x12f5e8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12f5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f5ec: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f5f0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f5f4: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f5f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f5fc: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x12f5fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12f600: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x12f600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x12f604: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x12f604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x12f608: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12f608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12f60c: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12F60Cu;
    {
        const bool branch_taken_0x12f60c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12f60c) {
            ctx->pc = 0x12F640u;
            goto label_12f640;
        }
    }
    ctx->pc = 0x12F614u;
    // 0x12f614: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12f614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f618: 0xc04bbd0  jal         func_12EF40
    ctx->pc = 0x12F618u;
    SET_GPR_U32(ctx, 31, 0x12F620u);
    ctx->pc = 0x12EF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EF40u, 0x12F618u, 0x12F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F620u;
label_12f620:
    // 0x12f620: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12f620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f624: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f628: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f62c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f630: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12f630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f634: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x12f634u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12f638: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x12f638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x12f63c: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x12f63cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
label_12f640:
    // 0x12f640: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12f640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f644: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f648: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f64c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f650: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12f650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f654: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x12f654u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12f658: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x12f658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x12f65c: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x12f65cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x12f660: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f660u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f664: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f668: 0x3e00008  jr          $ra
    ctx->pc = 0x12F668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F670u;
}
