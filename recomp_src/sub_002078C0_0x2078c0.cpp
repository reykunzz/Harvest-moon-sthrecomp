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

// Function: sub_002078C0
// Address: 0x2078c0 - 0x207960
void sub_002078C0_0x2078c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002078C0_0x2078c0");
#endif

    switch (ctx->pc) {
        case 0x2078e8u: goto label_2078e8;
        case 0x207934u: goto label_207934;
        default: break;
    }

    ctx->pc = 0x2078c0u;

    // 0x2078c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2078c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2078c4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x2078c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x2078c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2078c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2078cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2078ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2078d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2078d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2078d4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2078d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2078d8: 0x24509970  addiu       $s0, $v0, -0x6690
    ctx->pc = 0x2078d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x2078dc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x2078dcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2078e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2078E0u;
    {
        const bool branch_taken_0x2078e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2078e0) {
            ctx->pc = 0x207910u;
            goto label_207910;
        }
    }
    ctx->pc = 0x2078E8u;
label_2078e8:
    // 0x2078e8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x2078e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2078ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2078ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2078f0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2078f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2078f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2078f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2078f8: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x2078f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2078fc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2078fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x207900: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x207900u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207904: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x207904u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x207908: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x207908u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x20790c: 0x26500005  addiu       $s0, $s2, 0x5
    ctx->pc = 0x20790cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
label_207910:
    // 0x207910: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x207910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x207914: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x207914u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x207918: 0x28420019  slti        $v0, $v0, 0x19
    ctx->pc = 0x207918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x20791c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x20791Cu;
    {
        const bool branch_taken_0x20791c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20791c) {
            ctx->pc = 0x2078E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2078e8;
        }
    }
    ctx->pc = 0x207924u;
    // 0x207924: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x207924u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207928: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x207928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20792c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x20792Cu;
    SET_GPR_U32(ctx, 31, 0x207934u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x20792Cu, 0x207934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207934u;
label_207934:
    // 0x207934: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207938: 0xa38388c0  sb          $v1, -0x7740($gp)
    ctx->pc = 0x207938u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936768), (uint8_t)GPR_U32(ctx, 3));
    // 0x20793c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x20793cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x207940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x207944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20794c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20794cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x207950: 0x3e00008  jr          $ra
    ctx->pc = 0x207950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207958u;
    // 0x207958: 0x0  nop
    ctx->pc = 0x207958u;
    // NOP
    // 0x20795c: 0x0  nop
    ctx->pc = 0x20795cu;
    // NOP
    ctx->pc = 0x207960u;
}
