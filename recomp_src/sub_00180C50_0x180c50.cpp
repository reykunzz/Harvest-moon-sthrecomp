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

// Function: sub_00180C50
// Address: 0x180c50 - 0x180d30
void sub_00180C50_0x180c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180C50_0x180c50");
#endif

    switch (ctx->pc) {
        case 0x180c70u: goto label_180c70;
        case 0x180cc0u: goto label_180cc0;
        case 0x180cdcu: goto label_180cdc;
        case 0x180ce4u: goto label_180ce4;
        case 0x180d04u: goto label_180d04;
        case 0x180d20u: goto label_180d20;
        default: break;
    }

    ctx->pc = 0x180c50u;

    // 0x180c50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x180c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x180c54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180c58: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x180c58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x180c5c: 0xa3a50030  sb          $a1, 0x30($sp)
    ctx->pc = 0x180c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x180c60: 0xa3a60038  sb          $a2, 0x38($sp)
    ctx->pc = 0x180c60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x180c64: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x180c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x180c68: 0xc04a21c  jal         func_128870
    ctx->pc = 0x180C68u;
    SET_GPR_U32(ctx, 31, 0x180C70u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x180C68u, 0x180C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C70u;
label_180c70:
    // 0x180c70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x180c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x180c74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x180c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x180c78: 0x0  nop
    ctx->pc = 0x180c78u;
    // NOP
    // 0x180c7c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x180c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x180c80: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x180c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180c84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180c88: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x180c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x180c8c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x180C8Cu;
    {
        const bool branch_taken_0x180c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180c8c) {
            ctx->pc = 0x180CE4u;
            goto label_180ce4;
        }
    }
    ctx->pc = 0x180C94u;
    // 0x180c94: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x180c94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180c98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180c9c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x180c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x180ca0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x180ca0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180ca4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180ca8: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x180ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x180cac: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x180cacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180cb0: 0x93a70030  lbu         $a3, 0x30($sp)
    ctx->pc = 0x180cb0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180cb4: 0x93a80038  lbu         $t0, 0x38($sp)
    ctx->pc = 0x180cb4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x180cb8: 0xc061198  jal         func_184660
    ctx->pc = 0x180CB8u;
    SET_GPR_U32(ctx, 31, 0x180CC0u);
    ctx->pc = 0x184660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184660u, 0x180CB8u, 0x180CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CC0u;
label_180cc0:
    // 0x180cc0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x180cc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180cc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180cc8: 0x2442002d  addiu       $v0, $v0, 0x2D
    ctx->pc = 0x180cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 45));
    // 0x180ccc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x180cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180cd0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x180cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x180cd4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x180CD4u;
    SET_GPR_U32(ctx, 31, 0x180CDCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x180CD4u, 0x180CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CDCu;
label_180cdc:
    // 0x180cdc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x180CDCu;
    {
        const bool branch_taken_0x180cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180cdc) {
            ctx->pc = 0x180D20u;
            goto label_180d20;
        }
    }
    ctx->pc = 0x180CE4u;
label_180ce4:
    // 0x180ce4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x180ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x180ce8: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x180ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x180cec: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x180cecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180cf0: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x180cf0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180cf4: 0x93a70030  lbu         $a3, 0x30($sp)
    ctx->pc = 0x180cf4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180cf8: 0x93a80038  lbu         $t0, 0x38($sp)
    ctx->pc = 0x180cf8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x180cfc: 0xc061198  jal         func_184660
    ctx->pc = 0x180CFCu;
    SET_GPR_U32(ctx, 31, 0x180D04u);
    ctx->pc = 0x184660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184660u, 0x180CFCu, 0x180D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D04u;
label_180d04:
    // 0x180d04: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x180d04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180d08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180d0c: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x180d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x180d10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x180d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180d14: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x180d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x180d18: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x180D18u;
    SET_GPR_U32(ctx, 31, 0x180D20u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x180D18u, 0x180D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D20u;
label_180d20:
    // 0x180d20: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180d20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180d24: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x180d24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x180d28: 0x3e00008  jr          $ra
    ctx->pc = 0x180D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180D30u;
}
