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

// Function: sub_0013E530
// Address: 0x13e530 - 0x13e5a0
void sub_0013E530_0x13e530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E530_0x13e530");
#endif

    ctx->pc = 0x13e530u;

    // 0x13e530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e534: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x13e534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e538: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x13e538u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e53c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e540: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e544: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e544u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e548: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e54c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e554: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13e554u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13e558: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13e558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13e55c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13e55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13e560: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13E560u;
    {
        const bool branch_taken_0x13e560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e560) {
            ctx->pc = 0x13E588u;
            goto label_13e588;
        }
    }
    ctx->pc = 0x13E568u;
    // 0x13e568: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x13e568u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e56c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e56cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e570: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e574: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e578: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e57c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e580: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e584: 0xa0650055  sb          $a1, 0x55($v1)
    ctx->pc = 0x13e584u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 5));
label_13e588:
    // 0x13e588: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x13e588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e58c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E594u;
    // 0x13e594: 0x0  nop
    ctx->pc = 0x13e594u;
    // NOP
    // 0x13e598: 0x0  nop
    ctx->pc = 0x13e598u;
    // NOP
    // 0x13e59c: 0x0  nop
    ctx->pc = 0x13e59cu;
    // NOP
    ctx->pc = 0x13e5a0u;
}
