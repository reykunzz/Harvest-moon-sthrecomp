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

// Function: sub_001E2F30
// Address: 0x1e2f30 - 0x1e3040
void sub_001E2F30_0x1e2f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2F30_0x1e2f30");
#endif

    switch (ctx->pc) {
        case 0x1e2f48u: goto label_1e2f48;
        case 0x1e2f54u: goto label_1e2f54;
        case 0x1e2facu: goto label_1e2fac;
        case 0x1e2fb8u: goto label_1e2fb8;
        case 0x1e2fd4u: goto label_1e2fd4;
        case 0x1e3018u: goto label_1e3018;
        case 0x1e3024u: goto label_1e3024;
        default: break;
    }

    ctx->pc = 0x1e2f30u;

    // 0x1e2f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e2f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e2f34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e2f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e2f38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2f3c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e2f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2f40: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1E2F40u;
    SET_GPR_U32(ctx, 31, 0x1E2F48u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1E2F40u, 0x1E2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2F48u;
label_1e2f48:
    // 0x1e2f48: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e2f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e2f4c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1E2F4Cu;
    SET_GPR_U32(ctx, 31, 0x1E2F54u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1E2F4Cu, 0x1E2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2F54u;
label_1e2f54:
    // 0x1e2f54: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e2f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2f58: 0x80630004  lb          $v1, 0x4($v1)
    ctx->pc = 0x1e2f58u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e2f5c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e2f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e2f60: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e2f60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e2f64: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E2F64u;
    {
        const bool branch_taken_0x1e2f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f64) {
            ctx->pc = 0x1E3024u;
            goto label_1e3024;
        }
    }
    ctx->pc = 0x1E2F6Cu;
    // 0x1e2f6c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2f70: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e2f70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e2f74: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2f78: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2f78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2f7c: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E2F7Cu;
    {
        const bool branch_taken_0x1e2f7c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e2f7c) {
            ctx->pc = 0x1E2FB8u;
            goto label_1e2fb8;
        }
    }
    ctx->pc = 0x1E2F84u;
    // 0x1e2f84: 0x3c0242b0  lui         $v0, 0x42B0
    ctx->pc = 0x1e2f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17072 << 16));
    // 0x1e2f88: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e2f88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e2f8c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e2f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e2f90: 0x34425080  ori         $v0, $v0, 0x5080
    ctx->pc = 0x1e2f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20608);
    // 0x1e2f94: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e2f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e2f98: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x1e2f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x1e2f9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2f9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2fa0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e2fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2fa4: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1E2FA4u;
    SET_GPR_U32(ctx, 31, 0x1E2FACu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1E2FA4u, 0x1E2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2FACu;
label_1e2fac:
    // 0x1e2fac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e2facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2fb0: 0xc057460  jal         func_15D180
    ctx->pc = 0x1E2FB0u;
    SET_GPR_U32(ctx, 31, 0x1E2FB8u);
    ctx->pc = 0x15D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D180u, 0x1E2FB0u, 0x1E2FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2FB8u;
label_1e2fb8:
    // 0x1e2fb8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2fbc: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e2fbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e2fc0: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1e2fc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2fc4: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1e2fc4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1e2fc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e2fc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2fcc: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1E2FCCu;
    SET_GPR_U32(ctx, 31, 0x1E2FD4u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1E2FCCu, 0x1E2FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2FD4u;
label_1e2fd4:
    // 0x1e2fd4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e2fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2fd8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e2fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e2fdc: 0x41883  sra         $v1, $a0, 2
    ctx->pc = 0x1e2fdcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
    // 0x1e2fe0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1e2fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1e2fe4: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x1e2fe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e2fe8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E2FE8u;
    {
        const bool branch_taken_0x1e2fe8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2fe8) {
            ctx->pc = 0x1E3024u;
            goto label_1e3024;
        }
    }
    ctx->pc = 0x1E2FF0u;
    // 0x1e2ff0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e2ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e2ff4: 0x34425080  ori         $v0, $v0, 0x5080
    ctx->pc = 0x1e2ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20608);
    // 0x1e2ff8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e2ff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e2ffc: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x1e2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x1e3000: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e3000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e3004: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x1e3004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x1e3008: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e3008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e300c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e300cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3010: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1E3010u;
    SET_GPR_U32(ctx, 31, 0x1E3018u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1E3010u, 0x1E3018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3018u;
label_1e3018:
    // 0x1e3018: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e3018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e301c: 0xc057460  jal         func_15D180
    ctx->pc = 0x1E301Cu;
    SET_GPR_U32(ctx, 31, 0x1E3024u);
    ctx->pc = 0x15D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D180u, 0x1E301Cu, 0x1E3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3024u;
label_1e3024:
    // 0x1e3024: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e3024u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3028: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e302c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e302cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e3030: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3038u;
    // 0x1e3038: 0x0  nop
    ctx->pc = 0x1e3038u;
    // NOP
    // 0x1e303c: 0x0  nop
    ctx->pc = 0x1e303cu;
    // NOP
    ctx->pc = 0x1e3040u;
}
