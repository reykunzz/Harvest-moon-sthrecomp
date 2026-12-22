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

// Function: sub_0013FFC0
// Address: 0x13ffc0 - 0x140040
void sub_0013FFC0_0x13ffc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FFC0_0x13ffc0");
#endif

    ctx->pc = 0x13ffc0u;

    // 0x13ffc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ffc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ffc4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x13ffc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x13ffc8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13ffc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ffcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ffccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ffd0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ffd4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ffd8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ffdc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13ffdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ffe0: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13ffe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13ffe4: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x13ffe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x13ffe8: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13ffe8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13ffec: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13ffecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13fff0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13fff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13fff4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fff8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fffc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140000: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140004: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140008: 0xa46500da  sh          $a1, 0xDA($v1)
    ctx->pc = 0x140008u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 218), (uint16_t)GPR_U32(ctx, 5));
    // 0x14000c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x14000cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x140010: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x140010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x140014: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140018: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140018u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14001c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14001cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140020: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140024: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140028: 0xa46500de  sh          $a1, 0xDE($v1)
    ctx->pc = 0x140028u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 222), (uint16_t)GPR_U32(ctx, 5));
    // 0x14002c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14002cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x140030: 0x3e00008  jr          $ra
    ctx->pc = 0x140030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140038u;
    // 0x140038: 0x0  nop
    ctx->pc = 0x140038u;
    // NOP
    // 0x14003c: 0x0  nop
    ctx->pc = 0x14003cu;
    // NOP
    ctx->pc = 0x140040u;
}
