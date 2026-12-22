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

// Function: sub_001CBBE0
// Address: 0x1cbbe0 - 0x1cbcf0
void sub_001CBBE0_0x1cbbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBBE0_0x1cbbe0");
#endif

    switch (ctx->pc) {
        case 0x1cbc28u: goto label_1cbc28;
        case 0x1cbc34u: goto label_1cbc34;
        case 0x1cbc8cu: goto label_1cbc8c;
        case 0x1cbcbcu: goto label_1cbcbc;
        case 0x1cbcccu: goto label_1cbccc;
        default: break;
    }

    ctx->pc = 0x1cbbe0u;

    // 0x1cbbe0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1cbbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1cbbe4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1cbbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1cbbe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cbbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cbbec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cbbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cbbf0: 0xa3a40150  sb          $a0, 0x150($sp)
    ctx->pc = 0x1cbbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 336), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cbbf4: 0xa3a50158  sb          $a1, 0x158($sp)
    ctx->pc = 0x1cbbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 344), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cbbf8: 0x8f918974  lw          $s1, -0x768C($gp)
    ctx->pc = 0x1cbbf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x1cbbfc: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1cbbfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cbc00: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1cbc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cbc04: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1cbc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cbc08: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cbc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cbc0c: 0x2447452c  addiu       $a3, $v0, 0x452C
    ctx->pc = 0x1cbc0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17708));
    // 0x1cbc10: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1cbc10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1cbc14: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x1cbc14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cbc18: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1cbc18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cbc1c: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1cbc1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cbc20: 0xc0730c4  jal         func_1CC310
    ctx->pc = 0x1CBC20u;
    SET_GPR_U32(ctx, 31, 0x1CBC28u);
    ctx->pc = 0x1CC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC310u, 0x1CBC20u, 0x1CBC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC28u;
label_1cbc28:
    // 0x1cbc28: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cbc28u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cbc2c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CBC2Cu;
    {
        const bool branch_taken_0x1cbc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc2c) {
            ctx->pc = 0x1CBC98u;
            goto label_1cbc98;
        }
    }
    ctx->pc = 0x1CBC34u;
label_1cbc34:
    // 0x1cbc34: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cbc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbc38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cbc38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cbc3c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1cbc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1cbc40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cbc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbc44: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1cbc44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbc48: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cbc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cbc4c: 0x24424520  addiu       $v0, $v0, 0x4520
    ctx->pc = 0x1cbc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17696));
    // 0x1cbc50: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1cbc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbc54: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cbc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbc58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cbc58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cbc5c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1cbc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cbc60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cbc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbc64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbc68: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cbc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cbc6c: 0x24450030  addiu       $a1, $v0, 0x30
    ctx->pc = 0x1cbc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1cbc70: 0x93a60158  lbu         $a2, 0x158($sp)
    ctx->pc = 0x1cbc70u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1cbc74: 0x83a70150  lb          $a3, 0x150($sp)
    ctx->pc = 0x1cbc74u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1cbc78: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x1cbc78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cbc7c: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1cbc7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cbc80: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1cbc80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cbc84: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1CBC84u;
    SET_GPR_U32(ctx, 31, 0x1CBC8Cu);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1CBC84u, 0x1CBC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC8Cu;
label_1cbc8c:
    // 0x1cbc8c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cbc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cbc90: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cbc90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbc94: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cbc94u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1cbc98:
    // 0x1cbc98: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cbc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbc9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cbc9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cbca0: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x1cbca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1cbca4: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1CBCA4u;
    {
        const bool branch_taken_0x1cbca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbca4) {
            ctx->pc = 0x1CBC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbc34;
        }
    }
    ctx->pc = 0x1CBCACu;
    // 0x1cbcac: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1cbcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cbcb0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1cbcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cbcb4: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1CBCB4u;
    SET_GPR_U32(ctx, 31, 0x1CBCBCu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1CBCB4u, 0x1CBCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCBCu;
label_1cbcbc:
    // 0x1cbcbc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1cbcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cbcc0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1cbcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cbcc4: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1CBCC4u;
    SET_GPR_U32(ctx, 31, 0x1CBCCCu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1CBCC4u, 0x1CBCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCCCu;
label_1cbccc:
    // 0x1cbccc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1cbcccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbcd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cbcd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cbcd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cbcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cbcd8: 0x27bd0160  addiu       $sp, $sp, 0x160
    ctx->pc = 0x1cbcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1cbcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBCE4u;
    // 0x1cbce4: 0x0  nop
    ctx->pc = 0x1cbce4u;
    // NOP
    // 0x1cbce8: 0x0  nop
    ctx->pc = 0x1cbce8u;
    // NOP
    // 0x1cbcec: 0x0  nop
    ctx->pc = 0x1cbcecu;
    // NOP
    ctx->pc = 0x1cbcf0u;
}
