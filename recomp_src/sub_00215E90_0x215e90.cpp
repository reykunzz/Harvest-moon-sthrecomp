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

// Function: sub_00215E90
// Address: 0x215e90 - 0x215f20
void sub_00215E90_0x215e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215E90_0x215e90");
#endif

    ctx->pc = 0x215e90u;

    // 0x215e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215e94: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x215e94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x215e98: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x215e98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x215e9c: 0xa3a60010  sb          $a2, 0x10($sp)
    ctx->pc = 0x215e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x215ea0: 0xa3a70018  sb          $a3, 0x18($sp)
    ctx->pc = 0x215ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x215ea4: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x215ea4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x215ea8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x215ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215eac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x215eacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x215eb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215eb4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x215eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215eb8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x215eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x215ebc: 0x24639c10  addiu       $v1, $v1, -0x63F0
    ctx->pc = 0x215ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941712));
    // 0x215ec0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215ec4: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x215ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x215ec8: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x215ec8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215ecc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x215eccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215ed0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x215ed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x215ed4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215ed8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x215ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215edc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x215edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x215ee0: 0x24639c10  addiu       $v1, $v1, -0x63F0
    ctx->pc = 0x215ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941712));
    // 0x215ee4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215ee8: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x215ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x215eec: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x215eecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215ef0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x215ef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215ef4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x215ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x215ef8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215efc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x215efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215f00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x215f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x215f04: 0x24639c10  addiu       $v1, $v1, -0x63F0
    ctx->pc = 0x215f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941712));
    // 0x215f08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215f0c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x215f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x215f10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x215f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x215f14: 0x3e00008  jr          $ra
    ctx->pc = 0x215F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215F1Cu;
    // 0x215f1c: 0x0  nop
    ctx->pc = 0x215f1cu;
    // NOP
    ctx->pc = 0x215f20u;
}
