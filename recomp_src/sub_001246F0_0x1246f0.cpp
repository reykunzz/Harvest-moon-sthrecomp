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

// Function: sub_001246F0
// Address: 0x1246f0 - 0x124750
void sub_001246F0_0x1246f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001246F0_0x1246f0");
#endif

    ctx->pc = 0x1246f0u;

    // 0x1246f0: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x1246f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1246f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1246f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1246f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1246f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1246fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1246fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x124700: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x124700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x124704: 0x46006047  neg.s       $f1, $f12
    ctx->pc = 0x124704u;
    ctx->f[1] = FPU_NEG_S(ctx->f[12]);
    // 0x124708: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x124708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x12470c: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x12470cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x124710: 0xe4610070  swc1        $f1, 0x70($v1)
    ctx->pc = 0x124710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x124714: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124718: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12471c: 0xe4600074  swc1        $f0, 0x74($v1)
    ctx->pc = 0x12471cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 116), bits); }
    // 0x124720: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124724: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124728: 0xe46e0078  swc1        $f14, 0x78($v1)
    ctx->pc = 0x124728u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 120), bits); }
    // 0x12472c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12472cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124730: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124734: 0xac60007c  sw          $zero, 0x7C($v1)
    ctx->pc = 0x124734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 0));
    // 0x124738: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12473c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12473cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124740: 0x3e00008  jr          $ra
    ctx->pc = 0x124740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124740u;
        // 0x124744: 0xa46501ac  sh          $a1, 0x1AC($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 428), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124748u;
    // 0x124748: 0x0  nop
    ctx->pc = 0x124748u;
    // NOP
    // 0x12474c: 0x0  nop
    ctx->pc = 0x12474cu;
    // NOP
    ctx->pc = 0x124750u;
}
