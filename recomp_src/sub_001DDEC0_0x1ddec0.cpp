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

// Function: sub_001DDEC0
// Address: 0x1ddec0 - 0x1ddff0
void sub_001DDEC0_0x1ddec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDEC0_0x1ddec0");
#endif

    switch (ctx->pc) {
        case 0x1ddee4u: goto label_1ddee4;
        case 0x1ddf54u: goto label_1ddf54;
        case 0x1ddf60u: goto label_1ddf60;
        case 0x1ddfa0u: goto label_1ddfa0;
        default: break;
    }

    ctx->pc = 0x1ddec0u;

    // 0x1ddec0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ddec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ddec4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ddec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ddec8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddecc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dded0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x1dded0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dded4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1dded4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x1dded8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dded8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ddedc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1DDEDCu;
    {
        const bool branch_taken_0x1ddedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddedc) {
            ctx->pc = 0x1DDFB8u;
            goto label_1ddfb8;
        }
    }
    ctx->pc = 0x1DDEE4u;
label_1ddee4:
    // 0x1ddee4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ddee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddee8: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x1ddee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ddeec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ddeecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ddef0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ddef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ddef4: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DDEF4u;
    {
        const bool branch_taken_0x1ddef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddef4) {
            ctx->pc = 0x1DDFA0u;
            goto label_1ddfa0;
        }
    }
    ctx->pc = 0x1DDEFCu;
    // 0x1ddefc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ddefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf00: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ddf00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ddf04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ddf04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddf08: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ddf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ddf0c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ddf0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ddf10: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ddf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddf14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ddf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ddf18: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ddf18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddf1c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1ddf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf20: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1ddf20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf24: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1ddf24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf28: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1ddf28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf2c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ddf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf30: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ddf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf34: 0x94a50020  lhu         $a1, 0x20($a1)
    ctx->pc = 0x1ddf34u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddf38: 0x94c60022  lhu         $a2, 0x22($a2)
    ctx->pc = 0x1ddf38u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x1ddf3c: 0xc50c0010  lwc1        $f12, 0x10($t0)
    ctx->pc = 0x1ddf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ddf40: 0xc4ed0014  lwc1        $f13, 0x14($a3)
    ctx->pc = 0x1ddf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ddf44: 0xc46e0018  lwc1        $f14, 0x18($v1)
    ctx->pc = 0x1ddf44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ddf48: 0xc44f001c  lwc1        $f15, 0x1C($v0)
    ctx->pc = 0x1ddf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1ddf4c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1DDF4Cu;
    SET_GPR_U32(ctx, 31, 0x1DDF54u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1DDF4Cu, 0x1DDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF54u;
label_1ddf54:
    // 0x1ddf54: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1ddf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf58: 0xc077a78  jal         func_1DE9E0
    ctx->pc = 0x1DDF58u;
    SET_GPR_U32(ctx, 31, 0x1DDF60u);
    ctx->pc = 0x1DE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE9E0u, 0x1DDF58u, 0x1DDF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF60u;
label_1ddf60:
    // 0x1ddf60: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ddf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf64: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ddf64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ddf68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ddf68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddf6c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ddf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ddf70: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ddf70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ddf74: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ddf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddf78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ddf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ddf7c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ddf7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddf80: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1ddf80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf84: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ddf84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf88: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ddf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddf8c: 0xc4ac0004  lwc1        $f12, 0x4($a1)
    ctx->pc = 0x1ddf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ddf90: 0xc46d0008  lwc1        $f13, 0x8($v1)
    ctx->pc = 0x1ddf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ddf94: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x1ddf94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ddf98: 0xc057010  jal         func_15C040
    ctx->pc = 0x1DDF98u;
    SET_GPR_U32(ctx, 31, 0x1DDFA0u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1DDF98u, 0x1DDFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFA0u;
label_1ddfa0:
    // 0x1ddfa0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ddfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ddfa4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ddfa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ddfa8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ddfa8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ddfac: 0x8fb10038  lw          $s1, 0x38($sp)
    ctx->pc = 0x1ddfacu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ddfb0: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x1ddfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1ddfb4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1ddfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_1ddfb8:
    // 0x1ddfb8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ddfb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ddfbc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ddfbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ddfc0: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x1ddfc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ddfc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1ddfc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ddfc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ddfc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ddfcc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ddfccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ddfd0: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1DDFD0u;
    {
        const bool branch_taken_0x1ddfd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddfd0) {
            ctx->pc = 0x1DDEE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddee4;
        }
    }
    ctx->pc = 0x1DDFD8u;
    // 0x1ddfd8: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ddfd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddfdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ddfdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddfe0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddfe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddfe4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ddfe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ddfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDFF0u;
}
