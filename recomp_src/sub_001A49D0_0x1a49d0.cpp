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

// Function: sub_001A49D0
// Address: 0x1a49d0 - 0x1a4af0
void sub_001A49D0_0x1a49d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A49D0_0x1a49d0");
#endif

    switch (ctx->pc) {
        case 0x1a49f0u: goto label_1a49f0;
        case 0x1a4a18u: goto label_1a4a18;
        case 0x1a4a2cu: goto label_1a4a2c;
        case 0x1a4a4cu: goto label_1a4a4c;
        case 0x1a4a60u: goto label_1a4a60;
        case 0x1a4a80u: goto label_1a4a80;
        case 0x1a4a8cu: goto label_1a4a8c;
        case 0x1a4a98u: goto label_1a4a98;
        case 0x1a4aa4u: goto label_1a4aa4;
        case 0x1a4ab0u: goto label_1a4ab0;
        case 0x1a4abcu: goto label_1a4abc;
        case 0x1a4ac8u: goto label_1a4ac8;
        case 0x1a4ad4u: goto label_1a4ad4;
        default: break;
    }

    ctx->pc = 0x1a49d0u;

    // 0x1a49d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a49d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a49d4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1a49d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1a49d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a49d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a49dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a49dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a49e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a49e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a49e4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a49e4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a49e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1A49E8u;
    {
        const bool branch_taken_0x1a49e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a49e8) {
            ctx->pc = 0x1A4A68u;
            goto label_1a4a68;
        }
    }
    ctx->pc = 0x1A49F0u;
label_1a49f0:
    // 0x1a49f0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1a49f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1a49f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a49f8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a49fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a4a00: 0x24420120  addiu       $v0, $v0, 0x120
    ctx->pc = 0x1a4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1a4a04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4a08: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a4a08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4a0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a4a0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4a10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4A10u;
    {
        const bool branch_taken_0x1a4a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4a10) {
            ctx->pc = 0x1A4A30u;
            goto label_1a4a30;
        }
    }
    ctx->pc = 0x1A4A18u;
label_1a4a18:
    // 0x1a4a18: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1a4a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a4a1c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1a4a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a4a20: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a4a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4a24: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1A4A24u;
    SET_GPR_U32(ctx, 31, 0x1A4A2Cu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A4A24u, 0x1A4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A2Cu;
label_1a4a2c:
    // 0x1a4a2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a4a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a4a30:
    // 0x1a4a30: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x1a4a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1a4a34: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A4A34u;
    {
        const bool branch_taken_0x1a4a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4a34) {
            ctx->pc = 0x1A4A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4a18;
        }
    }
    ctx->pc = 0x1A4A3Cu;
    // 0x1a4a3c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1a4a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1a4a40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4a44: 0xc055120  jal         func_154480
    ctx->pc = 0x1A4A44u;
    SET_GPR_U32(ctx, 31, 0x1A4A4Cu);
    ctx->pc = 0x154480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154480u, 0x1A4A44u, 0x1A4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A4Cu;
label_1a4a4c:
    // 0x1a4a4c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1a4a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1a4a50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a4a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4a54: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4a54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4a58: 0xc055120  jal         func_154480
    ctx->pc = 0x1A4A58u;
    SET_GPR_U32(ctx, 31, 0x1A4A60u);
    ctx->pc = 0x154480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154480u, 0x1A4A58u, 0x1A4A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A60u;
label_1a4a60:
    // 0x1a4a60: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a4a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a4a64: 0x0  nop
    ctx->pc = 0x1a4a64u;
    // NOP
label_1a4a68:
    // 0x1a4a68: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x1a4a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a4a6c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1A4A6Cu;
    {
        const bool branch_taken_0x1a4a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4a6c) {
            ctx->pc = 0x1A49F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a49f0;
        }
    }
    ctx->pc = 0x1A4A74u;
    // 0x1a4a74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a4a78: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A4A78u;
    SET_GPR_U32(ctx, 31, 0x1A4A80u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A4A78u, 0x1A4A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A80u;
label_1a4a80:
    // 0x1a4a80: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a4a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a4a84: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A4A84u;
    SET_GPR_U32(ctx, 31, 0x1A4A8Cu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A4A84u, 0x1A4A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A8Cu;
label_1a4a8c:
    // 0x1a4a8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4a8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4a90: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A4A90u;
    SET_GPR_U32(ctx, 31, 0x1A4A98u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A4A90u, 0x1A4A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A98u;
label_1a4a98:
    // 0x1a4a98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4a98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4a9c: 0xc0567f8  jal         func_159FE0
    ctx->pc = 0x1A4A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A4AA4u);
    ctx->pc = 0x159FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159FE0u, 0x1A4A9Cu, 0x1A4AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AA4u;
label_1a4aa4:
    // 0x1a4aa4: 0x24040114  addiu       $a0, $zero, 0x114
    ctx->pc = 0x1a4aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1a4aa8: 0xc07341c  jal         func_1CD070
    ctx->pc = 0x1A4AA8u;
    SET_GPR_U32(ctx, 31, 0x1A4AB0u);
    ctx->pc = 0x1CD070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD070u, 0x1A4AA8u, 0x1A4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AB0u;
label_1a4ab0:
    // 0x1a4ab0: 0x24040114  addiu       $a0, $zero, 0x114
    ctx->pc = 0x1a4ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1a4ab4: 0xc073428  jal         func_1CD0A0
    ctx->pc = 0x1A4AB4u;
    SET_GPR_U32(ctx, 31, 0x1A4ABCu);
    ctx->pc = 0x1CD0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD0A0u, 0x1A4AB4u, 0x1A4ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4ABCu;
label_1a4abc:
    // 0x1a4abc: 0x2404011d  addiu       $a0, $zero, 0x11D
    ctx->pc = 0x1a4abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x1a4ac0: 0xc073394  jal         func_1CCE50
    ctx->pc = 0x1A4AC0u;
    SET_GPR_U32(ctx, 31, 0x1A4AC8u);
    ctx->pc = 0x1CCE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCE50u, 0x1A4AC0u, 0x1A4AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AC8u;
label_1a4ac8:
    // 0x1a4ac8: 0x2404011d  addiu       $a0, $zero, 0x11D
    ctx->pc = 0x1a4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x1a4acc: 0xc0733a0  jal         func_1CCE80
    ctx->pc = 0x1A4ACCu;
    SET_GPR_U32(ctx, 31, 0x1A4AD4u);
    ctx->pc = 0x1CCE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCE80u, 0x1A4ACCu, 0x1A4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AD4u;
label_1a4ad4:
    // 0x1a4ad4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1a4ad4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4ad8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4ad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4adc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4ae0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4ae4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1a4ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a4ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4AF0u;
}
