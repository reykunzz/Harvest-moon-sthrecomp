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

// Function: sub_0021A8B0
// Address: 0x21a8b0 - 0x21a960
void sub_0021A8B0_0x21a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A8B0_0x21a8b0");
#endif

    switch (ctx->pc) {
        case 0x21a900u: goto label_21a900;
        case 0x21a90cu: goto label_21a90c;
        case 0x21a91cu: goto label_21a91c;
        case 0x21a92cu: goto label_21a92c;
        case 0x21a93cu: goto label_21a93c;
        default: break;
    }

    ctx->pc = 0x21a8b0u;

    // 0x21a8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a8b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a8b8: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x21a8b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x21a8bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21a8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a8c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a8c4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21A8C4u;
    {
        const bool branch_taken_0x21a8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a8c4) {
            ctx->pc = 0x21A93Cu;
            goto label_21a93c;
        }
    }
    ctx->pc = 0x21A8CCu;
    // 0x21a8cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21a8d0: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21A8D0u;
    {
        const bool branch_taken_0x21a8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a8d0) {
            ctx->pc = 0x21A92Cu;
            goto label_21a92c;
        }
    }
    ctx->pc = 0x21A8D8u;
    // 0x21a8d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a8dc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A8DCu;
    {
        const bool branch_taken_0x21a8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a8dc) {
            ctx->pc = 0x21A91Cu;
            goto label_21a91c;
        }
    }
    ctx->pc = 0x21A8E4u;
    // 0x21a8e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a8e8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A8E8u;
    {
        const bool branch_taken_0x21a8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a8e8) {
            ctx->pc = 0x21A90Cu;
            goto label_21a90c;
        }
    }
    ctx->pc = 0x21A8F0u;
    // 0x21a8f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A8F0u;
    {
        const bool branch_taken_0x21a8f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a8f0) {
            ctx->pc = 0x21A900u;
            goto label_21a900;
        }
    }
    ctx->pc = 0x21A8F8u;
    // 0x21a8f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21A8F8u;
    {
        const bool branch_taken_0x21a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a8f8) {
            ctx->pc = 0x21A940u;
            goto label_21a940;
        }
    }
    ctx->pc = 0x21A900u;
label_21a900:
    // 0x21a900: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21a900u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a904: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21A904u;
    {
        const bool branch_taken_0x21a904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a904) {
            ctx->pc = 0x21A940u;
            goto label_21a940;
        }
    }
    ctx->pc = 0x21A90Cu;
label_21a90c:
    // 0x21a90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a910: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a910u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a914: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21A914u;
    {
        const bool branch_taken_0x21a914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a914) {
            ctx->pc = 0x21A940u;
            goto label_21a940;
        }
    }
    ctx->pc = 0x21A91Cu;
label_21a91c:
    // 0x21a91c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a920: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a920u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a924: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21A924u;
    {
        const bool branch_taken_0x21a924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a924) {
            ctx->pc = 0x21A940u;
            goto label_21a940;
        }
    }
    ctx->pc = 0x21A92Cu;
label_21a92c:
    // 0x21a92c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21a930: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a930u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a934: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21A934u;
    {
        const bool branch_taken_0x21a934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a934) {
            ctx->pc = 0x21A940u;
            goto label_21a940;
        }
    }
    ctx->pc = 0x21A93Cu;
label_21a93c:
    // 0x21a93c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21a93cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21a940:
    // 0x21a940: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21a940u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a948: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21a948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a94c: 0x3e00008  jr          $ra
    ctx->pc = 0x21A94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A954u;
    // 0x21a954: 0x0  nop
    ctx->pc = 0x21a954u;
    // NOP
    // 0x21a958: 0x0  nop
    ctx->pc = 0x21a958u;
    // NOP
    // 0x21a95c: 0x0  nop
    ctx->pc = 0x21a95cu;
    // NOP
    ctx->pc = 0x21a960u;
}
