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

// Function: sub_00149940
// Address: 0x149940 - 0x1499e0
void sub_00149940_0x149940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149940_0x149940");
#endif

    ctx->pc = 0x149940u;

    // 0x149940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x149940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x149944: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x149944u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x149948: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x149948u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14994c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14994cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x149950: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x149950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149954: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x149954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x149958: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149958u;
    {
        const bool branch_taken_0x149958 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x149958) {
            ctx->pc = 0x14996Cu;
            goto label_14996c;
        }
    }
    ctx->pc = 0x149960u;
    // 0x149960: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149960u;
    {
        const bool branch_taken_0x149960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149960) {
            ctx->pc = 0x14996Cu;
            goto label_14996c;
        }
    }
    ctx->pc = 0x149968u;
    // 0x149968: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x149968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_14996c:
    // 0x14996c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14996cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149970: 0x622004  sllv        $a0, $v0, $v1
    ctx->pc = 0x149970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x149974: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x149974u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x149978: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x149978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14997c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x14997cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149980: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x149980u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x149984: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x149984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x149988: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x149988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x14998c: 0x2442d980  addiu       $v0, $v0, -0x2680
    ctx->pc = 0x14998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957440));
    // 0x149990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x149990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x149994: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x149994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x149998: 0x822824  and         $a1, $a0, $v0
    ctx->pc = 0x149998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x14999c: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x14999cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1499a0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1499a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1499a4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1499a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1499a8: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x1499a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x1499ac: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1499ACu;
    {
        const bool branch_taken_0x1499ac = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1499ac) {
            ctx->pc = 0x1499C0u;
            goto label_1499c0;
        }
    }
    ctx->pc = 0x1499B4u;
    // 0x1499b4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1499B4u;
    {
        const bool branch_taken_0x1499b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1499b4) {
            ctx->pc = 0x1499C0u;
            goto label_1499c0;
        }
    }
    ctx->pc = 0x1499BCu;
    // 0x1499bc: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x1499bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_1499c0:
    // 0x1499c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1499c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1499c4: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1499c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1499c8: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x1499c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x1499cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1499ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1499d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1499d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1499d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1499d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1499d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1499D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1499D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1499E0u;
}
