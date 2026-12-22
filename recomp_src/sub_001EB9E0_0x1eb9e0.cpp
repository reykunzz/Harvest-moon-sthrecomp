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

// Function: sub_001EB9E0
// Address: 0x1eb9e0 - 0x1ebb00
void sub_001EB9E0_0x1eb9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB9E0_0x1eb9e0");
#endif

    switch (ctx->pc) {
        case 0x1eb9f4u: goto label_1eb9f4;
        case 0x1eba40u: goto label_1eba40;
        case 0x1eba98u: goto label_1eba98;
        case 0x1ebab8u: goto label_1ebab8;
        case 0x1ebad0u: goto label_1ebad0;
        case 0x1ebae4u: goto label_1ebae4;
        case 0x1ebaecu: goto label_1ebaec;
        default: break;
    }

    ctx->pc = 0x1eb9e0u;

    // 0x1eb9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eb9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eb9e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb9e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb9e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb9ec: 0xc04e328  jal         func_138CA0
    ctx->pc = 0x1EB9ECu;
    SET_GPR_U32(ctx, 31, 0x1EB9F4u);
    ctx->pc = 0x138CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CA0u, 0x1EB9ECu, 0x1EB9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9F4u;
label_1eb9f4:
    // 0x1eb9f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EB9F4u;
    {
        const bool branch_taken_0x1eb9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb9f4) {
            ctx->pc = 0x1EBA18u;
            goto label_1eba18;
        }
    }
    ctx->pc = 0x1EB9FCu;
    // 0x1eb9fc: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eba00: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x1eba00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x1eba04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1eba04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eba08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eba08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eba0c: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1eba0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1eba10: 0x14200034  bnez        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x1EBA10u;
    {
        const bool branch_taken_0x1eba10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eba10) {
            ctx->pc = 0x1EBAE4u;
            goto label_1ebae4;
        }
    }
    ctx->pc = 0x1EBA18u;
label_1eba18:
    // 0x1eba18: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1eba18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1eba1c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1eba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1eba20: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1eba20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1eba24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1eba24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1eba28: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1eba28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1eba2c: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1eba2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x1eba30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eba30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eba34: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1eba34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eba38: 0xc04e648  jal         func_139920
    ctx->pc = 0x1EBA38u;
    SET_GPR_U32(ctx, 31, 0x1EBA40u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1EBA38u, 0x1EBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA40u;
label_1eba40:
    // 0x1eba40: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eba40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eba44: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1eba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1eba48: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1eba48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eba4c: 0x3c0242b8  lui         $v0, 0x42B8
    ctx->pc = 0x1eba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17080 << 16));
    // 0x1eba50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eba50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eba54: 0x0  nop
    ctx->pc = 0x1eba54u;
    // NOP
    // 0x1eba58: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1eba58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1eba5c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1eba5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1eba60: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eba60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eba64: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1eba64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1eba68: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1eba68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eba6c: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x1eba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x1eba70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eba70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eba74: 0x0  nop
    ctx->pc = 0x1eba74u;
    // NOP
    // 0x1eba78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1eba78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1eba7c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1eba7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1eba80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1eba80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eba84: 0x0  nop
    ctx->pc = 0x1eba84u;
    // NOP
    // 0x1eba88: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1eba88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1eba8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1eba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eba90: 0xc04a240  jal         func_128900
    ctx->pc = 0x1EBA90u;
    SET_GPR_U32(ctx, 31, 0x1EBA98u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1EBA90u, 0x1EBA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA98u;
label_1eba98:
    // 0x1eba98: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eba98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eba9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eba9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebaa0: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1ebaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1ebaa4: 0x34458800  ori         $a1, $v0, 0x8800
    ctx->pc = 0x1ebaa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x1ebaa8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ebaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ebaac: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x1ebaacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1ebab0: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x1EBAB0u;
    SET_GPR_U32(ctx, 31, 0x1EBAB8u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x1EBAB0u, 0x1EBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAB8u;
label_1ebab8:
    // 0x1ebab8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1ebab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1ebabc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ebabcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ebac0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebac0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebac4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ebac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebac8: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1EBAC8u;
    SET_GPR_U32(ctx, 31, 0x1EBAD0u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1EBAC8u, 0x1EBAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAD0u;
label_1ebad0:
    // 0x1ebad0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ebad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebad4: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebad8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ebad8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ebadc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBADCu;
    {
        const bool branch_taken_0x1ebadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebadc) {
            ctx->pc = 0x1EBAECu;
            goto label_1ebaec;
        }
    }
    ctx->pc = 0x1EBAE4u;
label_1ebae4:
    // 0x1ebae4: 0xc07b4a0  jal         func_1ED280
    ctx->pc = 0x1EBAE4u;
    SET_GPR_U32(ctx, 31, 0x1EBAECu);
    ctx->pc = 0x1ED280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED280u, 0x1EBAE4u, 0x1EBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAECu;
label_1ebaec:
    // 0x1ebaec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebaecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebaf0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ebaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ebaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBAFCu;
    // 0x1ebafc: 0x0  nop
    ctx->pc = 0x1ebafcu;
    // NOP
    ctx->pc = 0x1ebb00u;
}
