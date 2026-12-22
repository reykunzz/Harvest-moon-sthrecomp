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

// Function: sub_0014D0A0
// Address: 0x14d0a0 - 0x14d170
void sub_0014D0A0_0x14d0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D0A0_0x14d0a0");
#endif

    switch (ctx->pc) {
        case 0x14d14cu: goto label_14d14c;
        default: break;
    }

    ctx->pc = 0x14d0a0u;

    // 0x14d0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14d0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14d0a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d0a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x14d0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14d0ac: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14d0acu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d0b0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14d0b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d0b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14d0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d0b8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x14d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x14d0bc: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x14D0BCu;
    {
        const bool branch_taken_0x14d0bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d0bc) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D0C4u;
    // 0x14d0c4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x14d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x14d0c8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x14D0C8u;
    {
        const bool branch_taken_0x14d0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d0c8) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D0D0u;
    // 0x14d0d0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14d0d4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x14D0D4u;
    {
        const bool branch_taken_0x14d0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d0d4) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D0DCu;
    // 0x14d0dc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x14d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x14d0e0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x14D0E0u;
    {
        const bool branch_taken_0x14d0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d0e0) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D0E8u;
    // 0x14d0e8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x14d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14d0ec: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x14D0ECu;
    {
        const bool branch_taken_0x14d0ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d0ec) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D0F4u;
    // 0x14d0f4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x14d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14d0f8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14D0F8u;
    {
        const bool branch_taken_0x14d0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d0f8) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D100u;
    // 0x14d100: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14d100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14d104: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14D104u;
    {
        const bool branch_taken_0x14d104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d104) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D10Cu;
    // 0x14d10c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x14d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14d110: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14D110u;
    {
        const bool branch_taken_0x14d110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d110) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D118u;
    // 0x14d118: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14d118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14d11c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14D11Cu;
    {
        const bool branch_taken_0x14d11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d11c) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D124u;
    // 0x14d124: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x14d124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14d128: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14D128u;
    {
        const bool branch_taken_0x14d128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d128) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D130u;
    // 0x14d130: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x14d130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14d134: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D134u;
    {
        const bool branch_taken_0x14d134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d134) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D13Cu;
    // 0x14d13c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D13Cu;
    {
        const bool branch_taken_0x14d13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d13c) {
            ctx->pc = 0x14D14Cu;
            goto label_14d14c;
        }
    }
    ctx->pc = 0x14D144u;
    // 0x14d144: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14D144u;
    {
        const bool branch_taken_0x14d144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d144) {
            ctx->pc = 0x14D154u;
            goto label_14d154;
        }
    }
    ctx->pc = 0x14D14Cu;
label_14d14c:
    // 0x14d14c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d150: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14d150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_14d154:
    // 0x14d154: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x14d154u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14d158: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d15c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14d15cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14d160: 0x3e00008  jr          $ra
    ctx->pc = 0x14D160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D168u;
    // 0x14d168: 0x0  nop
    ctx->pc = 0x14d168u;
    // NOP
    // 0x14d16c: 0x0  nop
    ctx->pc = 0x14d16cu;
    // NOP
    ctx->pc = 0x14d170u;
}
