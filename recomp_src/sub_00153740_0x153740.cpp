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

// Function: sub_00153740
// Address: 0x153740 - 0x1537b0
void sub_00153740_0x153740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153740_0x153740");
#endif

    ctx->pc = 0x153740u;

    // 0x153740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153744: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x153744u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x153748: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x153748u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x15374c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15374cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153750: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x153750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x153754: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x153754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x153758: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x153758u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15375c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15375cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153760: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153764: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153768: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x153768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15376c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15376cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x153770: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x153770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x153774: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x153774u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x153778: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x153778u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15377c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15377cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153780: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x153780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x153784: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x153784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x153788: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x153788u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15378c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15378cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153790: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153794: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153798: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15379c: 0xa0650003  sb          $a1, 0x3($v1)
    ctx->pc = 0x15379cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x1537a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1537a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1537a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1537A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1537A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1537ACu;
    // 0x1537ac: 0x0  nop
    ctx->pc = 0x1537acu;
    // NOP
    ctx->pc = 0x1537b0u;
}
