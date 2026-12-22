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

// Function: sub_001C9020
// Address: 0x1c9020 - 0x1c90f0
void sub_001C9020_0x1c9020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9020_0x1c9020");
#endif

    switch (ctx->pc) {
        case 0x1c904cu: goto label_1c904c;
        case 0x1c906cu: goto label_1c906c;
        case 0x1c9074u: goto label_1c9074;
        case 0x1c9088u: goto label_1c9088;
        case 0x1c909cu: goto label_1c909c;
        case 0x1c90ccu: goto label_1c90cc;
        default: break;
    }

    ctx->pc = 0x1c9020u;

    // 0x1c9020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c9024: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c9024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c9028: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c9028u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c902c: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c902cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c9030: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c9030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9034: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c9034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c9038: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C9038u;
    {
        const bool branch_taken_0x1c9038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9038) {
            ctx->pc = 0x1C90D4u;
            goto label_1c90d4;
        }
    }
    ctx->pc = 0x1C9040u;
    // 0x1c9040: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9044: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C9044u;
    SET_GPR_U32(ctx, 31, 0x1C904Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C9044u, 0x1C904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C904Cu;
label_1c904c:
    // 0x1c904c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c904cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c9050: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9050u;
    {
        const bool branch_taken_0x1c9050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9050) {
            ctx->pc = 0x1C9074u;
            goto label_1c9074;
        }
    }
    ctx->pc = 0x1C9058u;
    // 0x1c9058: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c9058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c905c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c905cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c9060: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c9060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c9064: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C9064u;
    SET_GPR_U32(ctx, 31, 0x1C906Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C9064u, 0x1C906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C906Cu;
label_1c906c:
    // 0x1c906c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C906Cu;
    {
        const bool branch_taken_0x1c906c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c906c) {
            ctx->pc = 0x1C9088u;
            goto label_1c9088;
        }
    }
    ctx->pc = 0x1C9074u;
label_1c9074:
    // 0x1c9074: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c9074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c9078: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c9078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c907c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c907cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c9080: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C9080u;
    SET_GPR_U32(ctx, 31, 0x1C9088u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C9080u, 0x1C9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9088u;
label_1c9088:
    // 0x1c9088: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c908c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c908cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9090: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c9090u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c9094: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C9094u;
    SET_GPR_U32(ctx, 31, 0x1C909Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C9094u, 0x1C909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C909Cu;
label_1c909c:
    // 0x1c909c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1c909cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c90a0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1c90a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1c90a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c90a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c90a8: 0x0  nop
    ctx->pc = 0x1c90a8u;
    // NOP
    // 0x1c90ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c90acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c90b0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c90b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c90b4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c90b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c90b8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c90b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c90bc: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1c90bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c90c0: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c90c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c90c4: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1C90C4u;
    SET_GPR_U32(ctx, 31, 0x1C90CCu);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1C90C4u, 0x1C90CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C90CCu;
label_1c90cc:
    // 0x1c90cc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c90ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c90d0: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1c90d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
label_1c90d4:
    // 0x1c90d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c90d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c90d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c90d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c90dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C90DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C90DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C90E4u;
    // 0x1c90e4: 0x0  nop
    ctx->pc = 0x1c90e4u;
    // NOP
    // 0x1c90e8: 0x0  nop
    ctx->pc = 0x1c90e8u;
    // NOP
    // 0x1c90ec: 0x0  nop
    ctx->pc = 0x1c90ecu;
    // NOP
    ctx->pc = 0x1c90f0u;
}
