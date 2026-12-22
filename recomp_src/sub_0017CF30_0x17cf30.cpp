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

// Function: sub_0017CF30
// Address: 0x17cf30 - 0x17cfe0
void sub_0017CF30_0x17cf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CF30_0x17cf30");
#endif

    switch (ctx->pc) {
        case 0x17cf48u: goto label_17cf48;
        case 0x17cf64u: goto label_17cf64;
        case 0x17cfa4u: goto label_17cfa4;
        case 0x17cfb8u: goto label_17cfb8;
        default: break;
    }

    ctx->pc = 0x17cf30u;

    // 0x17cf30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17cf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17cf34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x17cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x17cf38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17cf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17cf3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x17cf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17cf40: 0xc04a21c  jal         func_128870
    ctx->pc = 0x17CF40u;
    SET_GPR_U32(ctx, 31, 0x17CF48u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x17CF40u, 0x17CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF48u;
label_17cf48:
    // 0x17cf48: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17cf48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17cf4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17cf4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17cf50: 0x0  nop
    ctx->pc = 0x17cf50u;
    // NOP
    // 0x17cf54: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x17cf54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x17cf58: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17cf58u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17cf5c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x17CF5Cu;
    {
        const bool branch_taken_0x17cf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cf5c) {
            ctx->pc = 0x17CFC0u;
            goto label_17cfc0;
        }
    }
    ctx->pc = 0x17CF64u;
label_17cf64:
    // 0x17cf64: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17cf64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17cf68: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17cf68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17cf6c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x17cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x17cf70: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x17cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x17cf74: 0x24423c60  addiu       $v0, $v0, 0x3C60
    ctx->pc = 0x17cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15456));
    // 0x17cf78: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x17cf78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17cf7c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x17cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x17cf80: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x17cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x17cf84: 0x24423c60  addiu       $v0, $v0, 0x3C60
    ctx->pc = 0x17cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15456));
    // 0x17cf88: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17cf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17cf8c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17cf90: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x17cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x17cf94: 0x90e70000  lbu         $a3, 0x0($a3)
    ctx->pc = 0x17cf94u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17cf98: 0x90680001  lbu         $t0, 0x1($v1)
    ctx->pc = 0x17cf98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x17cf9c: 0xc05f594  jal         func_17D650
    ctx->pc = 0x17CF9Cu;
    SET_GPR_U32(ctx, 31, 0x17CFA4u);
    ctx->pc = 0x17D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D650u, 0x17CF9Cu, 0x17CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CFA4u;
label_17cfa4:
    // 0x17cfa4: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x17cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x17cfa8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17cfa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17cfac: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x17cfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17cfb0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17CFB0u;
    SET_GPR_U32(ctx, 31, 0x17CFB8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17CFB0u, 0x17CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CFB8u;
label_17cfb8:
    // 0x17cfb8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17cfb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17cfbc: 0x0  nop
    ctx->pc = 0x17cfbcu;
    // NOP
label_17cfc0:
    // 0x17cfc0: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x17cfc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x17cfc4: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x17CFC4u;
    {
        const bool branch_taken_0x17cfc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cfc4) {
            ctx->pc = 0x17CF64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cf64;
        }
    }
    ctx->pc = 0x17CFCCu;
    // 0x17cfcc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x17cfccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17cfd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17cfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cfd4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17cfd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17cfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x17CFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CFE0u;
}
