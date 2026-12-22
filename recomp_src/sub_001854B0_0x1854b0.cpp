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

// Function: sub_001854B0
// Address: 0x1854b0 - 0x1855e0
void sub_001854B0_0x1854b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001854B0_0x1854b0");
#endif

    switch (ctx->pc) {
        case 0x185538u: goto label_185538;
        case 0x185548u: goto label_185548;
        case 0x185558u: goto label_185558;
        case 0x185568u: goto label_185568;
        case 0x185578u: goto label_185578;
        case 0x185588u: goto label_185588;
        case 0x185598u: goto label_185598;
        case 0x1855a8u: goto label_1855a8;
        case 0x1855b8u: goto label_1855b8;
        default: break;
    }

    ctx->pc = 0x1854b0u;

    // 0x1854b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1854b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1854b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1854b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1854b8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1854b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1854bc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1854bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1854c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1854c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1854c4: 0x2402006d  addiu       $v0, $zero, 0x6D
    ctx->pc = 0x1854c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x1854c8: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1854C8u;
    {
        const bool branch_taken_0x1854c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1854c8) {
            ctx->pc = 0x1855B8u;
            goto label_1855b8;
        }
    }
    ctx->pc = 0x1854D0u;
    // 0x1854d0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1854d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1854d4: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1854D4u;
    {
        const bool branch_taken_0x1854d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1854d4) {
            ctx->pc = 0x1855A8u;
            goto label_1855a8;
        }
    }
    ctx->pc = 0x1854DCu;
    // 0x1854dc: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x1854dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1854e0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1854E0u;
    {
        const bool branch_taken_0x1854e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1854e0) {
            ctx->pc = 0x185598u;
            goto label_185598;
        }
    }
    ctx->pc = 0x1854E8u;
    // 0x1854e8: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x1854e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1854ec: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1854ECu;
    {
        const bool branch_taken_0x1854ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1854ec) {
            ctx->pc = 0x185588u;
            goto label_185588;
        }
    }
    ctx->pc = 0x1854F4u;
    // 0x1854f4: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x1854f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1854f8: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1854F8u;
    {
        const bool branch_taken_0x1854f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1854f8) {
            ctx->pc = 0x185578u;
            goto label_185578;
        }
    }
    ctx->pc = 0x185500u;
    // 0x185500: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x185500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x185504: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x185504u;
    {
        const bool branch_taken_0x185504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185504) {
            ctx->pc = 0x185568u;
            goto label_185568;
        }
    }
    ctx->pc = 0x18550Cu;
    // 0x18550c: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x18550cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x185510: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x185510u;
    {
        const bool branch_taken_0x185510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185510) {
            ctx->pc = 0x185558u;
            goto label_185558;
        }
    }
    ctx->pc = 0x185518u;
    // 0x185518: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x185518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x18551c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18551Cu;
    {
        const bool branch_taken_0x18551c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18551c) {
            ctx->pc = 0x185548u;
            goto label_185548;
        }
    }
    ctx->pc = 0x185524u;
    // 0x185524: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x185524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x185528: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x185528u;
    {
        const bool branch_taken_0x185528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185528) {
            ctx->pc = 0x185538u;
            goto label_185538;
        }
    }
    ctx->pc = 0x185530u;
    // 0x185530: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x185530u;
    {
        const bool branch_taken_0x185530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185530) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185538u;
label_185538:
    // 0x185538: 0x2402009d  addiu       $v0, $zero, 0x9D
    ctx->pc = 0x185538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x18553c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18553cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185540: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x185540u;
    {
        const bool branch_taken_0x185540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185540) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185548u;
label_185548:
    // 0x185548: 0x2402009b  addiu       $v0, $zero, 0x9B
    ctx->pc = 0x185548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x18554c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18554cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185550: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x185550u;
    {
        const bool branch_taken_0x185550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185550) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185558u;
label_185558:
    // 0x185558: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x185558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x18555c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18555cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185560: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x185560u;
    {
        const bool branch_taken_0x185560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185560) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185568u;
label_185568:
    // 0x185568: 0x2402009a  addiu       $v0, $zero, 0x9A
    ctx->pc = 0x185568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x18556c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18556cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185570: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x185570u;
    {
        const bool branch_taken_0x185570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185570) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185578u;
label_185578:
    // 0x185578: 0x24020097  addiu       $v0, $zero, 0x97
    ctx->pc = 0x185578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x18557c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18557cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185580: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x185580u;
    {
        const bool branch_taken_0x185580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185580) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185588u;
label_185588:
    // 0x185588: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x185588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x18558c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18558cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185590: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x185590u;
    {
        const bool branch_taken_0x185590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185590) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x185598u;
label_185598:
    // 0x185598: 0x24020098  addiu       $v0, $zero, 0x98
    ctx->pc = 0x185598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x18559c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18559cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1855a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1855A0u;
    {
        const bool branch_taken_0x1855a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1855a0) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x1855A8u;
label_1855a8:
    // 0x1855a8: 0x2402009c  addiu       $v0, $zero, 0x9C
    ctx->pc = 0x1855a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x1855ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1855acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1855b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1855B0u;
    {
        const bool branch_taken_0x1855b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1855b0) {
            ctx->pc = 0x1855C0u;
            goto label_1855c0;
        }
    }
    ctx->pc = 0x1855B8u;
label_1855b8:
    // 0x1855b8: 0x24020095  addiu       $v0, $zero, 0x95
    ctx->pc = 0x1855b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x1855bc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1855bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1855c0:
    // 0x1855c0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1855c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1855c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1855c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1855c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1855c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1855cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1855CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1855CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1855D4u;
    // 0x1855d4: 0x0  nop
    ctx->pc = 0x1855d4u;
    // NOP
    // 0x1855d8: 0x0  nop
    ctx->pc = 0x1855d8u;
    // NOP
    // 0x1855dc: 0x0  nop
    ctx->pc = 0x1855dcu;
    // NOP
    ctx->pc = 0x1855e0u;
}
