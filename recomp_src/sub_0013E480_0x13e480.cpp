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

// Function: sub_0013E480
// Address: 0x13e480 - 0x13e530
void sub_0013E480_0x13e480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E480_0x13e480");
#endif

    ctx->pc = 0x13e480u;

    // 0x13e480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e484: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x13e484u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e488: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x13e488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e48c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e48cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e490: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e494: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e494u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e498: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e49c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e4a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e4a4: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13e4a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13e4a8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13e4a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13e4ac: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13e4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13e4b0: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13E4B0u;
    {
        const bool branch_taken_0x13e4b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e4b0) {
            ctx->pc = 0x13E520u;
            goto label_13e520;
        }
    }
    ctx->pc = 0x13E4B8u;
    // 0x13e4b8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e4b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e4bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e4c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e4c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e4c8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e4cc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e4d0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e4d4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x13e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x13e4d8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13e4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13e4dc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e4e0: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x13e4e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e4e4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e4e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e4e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e4e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e4ec: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e4f0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e4f4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e4f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e4fc: 0xa0650054  sb          $a1, 0x54($v1)
    ctx->pc = 0x13e4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 84), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13e500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e504: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e508: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e50c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e50cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e510: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e514: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e518: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e51c: 0xa0650055  sb          $a1, 0x55($v1)
    ctx->pc = 0x13e51cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 5));
label_13e520:
    // 0x13e520: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x13e520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e524: 0x3e00008  jr          $ra
    ctx->pc = 0x13E524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E52Cu;
    // 0x13e52c: 0x0  nop
    ctx->pc = 0x13e52cu;
    // NOP
    ctx->pc = 0x13e530u;
}
