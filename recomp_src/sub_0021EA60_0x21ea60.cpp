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

// Function: sub_0021EA60
// Address: 0x21ea60 - 0x21eb30
void sub_0021EA60_0x21ea60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EA60_0x21ea60");
#endif

    switch (ctx->pc) {
        case 0x21ea88u: goto label_21ea88;
        case 0x21ea90u: goto label_21ea90;
        case 0x21eaccu: goto label_21eacc;
        case 0x21eaecu: goto label_21eaec;
        case 0x21eafcu: goto label_21eafc;
        case 0x21eb0cu: goto label_21eb0c;
        case 0x21eb1cu: goto label_21eb1c;
        default: break;
    }

    ctx->pc = 0x21ea60u;

    // 0x21ea60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ea60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ea64: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21ea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21ea68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ea6c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ea70: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x21ea70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21ea74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21ea74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ea78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21ea78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ea7c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21ea7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ea80: 0xc058588  jal         func_161620
    ctx->pc = 0x21EA80u;
    SET_GPR_U32(ctx, 31, 0x21EA88u);
    ctx->pc = 0x161620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161620u, 0x21EA80u, 0x21EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA88u;
label_21ea88:
    // 0x21ea88: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x21EA88u;
    SET_GPR_U32(ctx, 31, 0x21EA90u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x21EA88u, 0x21EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA90u;
label_21ea90:
    // 0x21ea90: 0x3c02c2b8  lui         $v0, 0xC2B8
    ctx->pc = 0x21ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49848 << 16));
    // 0x21ea94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21ea94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21ea98: 0x0  nop
    ctx->pc = 0x21ea98u;
    // NOP
    // 0x21ea9c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x21ea9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x21eaa0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21eaa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21eaa4: 0x0  nop
    ctx->pc = 0x21eaa4u;
    // NOP
    // 0x21eaa8: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x21eaa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x21eaac: 0x3c0243e5  lui         $v0, 0x43E5
    ctx->pc = 0x21eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17381 << 16));
    // 0x21eab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21eab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21eab4: 0x0  nop
    ctx->pc = 0x21eab4u;
    // NOP
    // 0x21eab8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x21eab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x21eabc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21eabcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21eac0: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x21eac0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21eac4: 0xc0885fc  jal         func_2217F0
    ctx->pc = 0x21EAC4u;
    SET_GPR_U32(ctx, 31, 0x21EACCu);
    ctx->pc = 0x2217F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2217F0u, 0x21EAC4u, 0x21EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EACCu;
label_21eacc:
    // 0x21eacc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21eaccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21ead0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ead4: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21ead4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21ead8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21ead8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21eadc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21eadcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21eae0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21eae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21eae4: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x21EAE4u;
    SET_GPR_U32(ctx, 31, 0x21EAECu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x21EAE4u, 0x21EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EAECu;
label_21eaec:
    // 0x21eaec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21eaf0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21eaf0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21eaf4: 0xc048e54  jal         func_123950
    ctx->pc = 0x21EAF4u;
    SET_GPR_U32(ctx, 31, 0x21EAFCu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21EAF4u, 0x21EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EAFCu;
label_21eafc:
    // 0x21eafc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x21eafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21eb00: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21eb00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21eb04: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21EB04u;
    SET_GPR_U32(ctx, 31, 0x21EB0Cu);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21EB04u, 0x21EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB0Cu;
label_21eb0c:
    // 0x21eb0c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21eb10: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21eb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21eb14: 0xc088210  jal         func_220840
    ctx->pc = 0x21EB14u;
    SET_GPR_U32(ctx, 31, 0x21EB1Cu);
    ctx->pc = 0x220840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220840u, 0x21EB14u, 0x21EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB1Cu;
label_21eb1c:
    // 0x21eb1c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21eb1cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21eb20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21eb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eb24: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21eb24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21eb28: 0x3e00008  jr          $ra
    ctx->pc = 0x21EB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EB30u;
}
