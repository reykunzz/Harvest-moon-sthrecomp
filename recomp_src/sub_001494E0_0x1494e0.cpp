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

// Function: sub_001494E0
// Address: 0x1494e0 - 0x1495a0
void sub_001494E0_0x1494e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001494E0_0x1494e0");
#endif

    switch (ctx->pc) {
        case 0x149514u: goto label_149514;
        default: break;
    }

    ctx->pc = 0x1494e0u;

    // 0x1494e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1494e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1494e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1494e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1494e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1494e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1494ec: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1494ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1494f0: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1494f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1494f4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1494f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1494f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1494f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1494fc: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x1494fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x149500: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x149500u;
    {
        const bool branch_taken_0x149500 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149500) {
            ctx->pc = 0x149584u;
            goto label_149584;
        }
    }
    ctx->pc = 0x149508u;
    // 0x149508: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x149508u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14950c: 0xc050610  jal         func_141840
    ctx->pc = 0x14950Cu;
    SET_GPR_U32(ctx, 31, 0x149514u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x14950Cu, 0x149514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149514u;
label_149514:
    // 0x149514: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x149514u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x149518: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x149518u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14951c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x14951cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149520: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x149520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149524: 0x30a4001f  andi        $a0, $a1, 0x1F
    ctx->pc = 0x149524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x149528: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149528u;
    {
        const bool branch_taken_0x149528 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x149528) {
            ctx->pc = 0x14953Cu;
            goto label_14953c;
        }
    }
    ctx->pc = 0x149530u;
    // 0x149530: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x149530u;
    {
        const bool branch_taken_0x149530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x149530) {
            ctx->pc = 0x14953Cu;
            goto label_14953c;
        }
    }
    ctx->pc = 0x149538u;
    // 0x149538: 0x2484ffe0  addiu       $a0, $a0, -0x20
    ctx->pc = 0x149538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
label_14953c:
    // 0x14953c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14953cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149540: 0x833004  sllv        $a2, $v1, $a0
    ctx->pc = 0x149540u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x149544: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x149544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x149548: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x149548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14954c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x14954cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149550: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x149550u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x149554: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x149554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x149558: 0x2463da10  addiu       $v1, $v1, -0x25F0
    ctx->pc = 0x149558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957584));
    // 0x14955c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x14955cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149560: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x149560u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149564: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149564u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149568: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x149568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x14956c: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x14956cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x149570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x149570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x149574: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x149574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x149578: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x149578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14957c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x14957cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x149580: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x149580u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_149584:
    // 0x149584: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x149584u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14958c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14958cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x149590: 0x3e00008  jr          $ra
    ctx->pc = 0x149590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149598u;
    // 0x149598: 0x0  nop
    ctx->pc = 0x149598u;
    // NOP
    // 0x14959c: 0x0  nop
    ctx->pc = 0x14959cu;
    // NOP
    ctx->pc = 0x1495a0u;
}
