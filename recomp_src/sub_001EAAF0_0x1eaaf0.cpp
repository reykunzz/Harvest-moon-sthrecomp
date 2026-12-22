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

// Function: sub_001EAAF0
// Address: 0x1eaaf0 - 0x1eac60
void sub_001EAAF0_0x1eaaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAAF0_0x1eaaf0");
#endif

    switch (ctx->pc) {
        case 0x1eab1cu: goto label_1eab1c;
        case 0x1eab3cu: goto label_1eab3c;
        case 0x1eabb0u: goto label_1eabb0;
        case 0x1eac40u: goto label_1eac40;
        default: break;
    }

    ctx->pc = 0x1eaaf0u;

    // 0x1eaaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eaaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eaaf4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1eaaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1eaaf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eaaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eaafc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eaafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eab00: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eab04: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1eab04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1eab08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eab08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eab0c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1eab0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eab10: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eab10u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1eab14: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1EAB14u;
    {
        const bool branch_taken_0x1eab14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eab14) {
            ctx->pc = 0x1EAB90u;
            goto label_1eab90;
        }
    }
    ctx->pc = 0x1EAB1Cu;
label_1eab1c:
    // 0x1eab1c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1eab1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eab20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1eab20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1eab24: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1eab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1eab28: 0x24424b10  addiu       $v0, $v0, 0x4B10
    ctx->pc = 0x1eab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19216));
    // 0x1eab2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eab30: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1eab30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eab34: 0xc078094  jal         func_1E0250
    ctx->pc = 0x1EAB34u;
    SET_GPR_U32(ctx, 31, 0x1EAB3Cu);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x1EAB34u, 0x1EAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB3Cu;
label_1eab3c:
    // 0x1eab3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eab3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eab40: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eab40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eab44: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x1eab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1eab48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eab48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eab4c: 0x90420078  lbu         $v0, 0x78($v0)
    ctx->pc = 0x1eab4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x1eab50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eab50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eab54: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x1eab54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1eab58: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EAB58u;
    {
        const bool branch_taken_0x1eab58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eab58) {
            ctx->pc = 0x1EAB80u;
            goto label_1eab80;
        }
    }
    ctx->pc = 0x1EAB60u;
    // 0x1eab60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1eab60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eab64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1eab64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1eab68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eab68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eab6c: 0x622004  sllv        $a0, $v0, $v1
    ctx->pc = 0x1eab6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1eab70: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eab70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eab74: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1eab74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1eab78: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1eab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1eab7c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1eab7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1eab80:
    // 0x1eab80: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1eab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eab84: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1eab84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eab88: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eab88u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1eab8c: 0x0  nop
    ctx->pc = 0x1eab8cu;
    // NOP
label_1eab90:
    // 0x1eab90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eab90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eab94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eab94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eab98: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x1eab98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1eab9c: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1EAB9Cu;
    {
        const bool branch_taken_0x1eab9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eab9c) {
            ctx->pc = 0x1EAB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eab1c;
        }
    }
    ctx->pc = 0x1EABA4u;
    // 0x1eaba4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1eaba4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaba8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1EABA8u;
    {
        const bool branch_taken_0x1eaba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaba8) {
            ctx->pc = 0x1EAC18u;
            goto label_1eac18;
        }
    }
    ctx->pc = 0x1EABB0u;
label_1eabb0:
    // 0x1eabb0: 0x8f848b18  lw          $a0, -0x74E8($gp)
    ctx->pc = 0x1eabb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eabb4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1eabb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eabb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1eabb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1eabbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eabbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eabc0: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x1eabc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1eabc4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1eabc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eabc8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1eabc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1eabcc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EABCCu;
    {
        const bool branch_taken_0x1eabcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eabcc) {
            ctx->pc = 0x1EAC08u;
            goto label_1eac08;
        }
    }
    ctx->pc = 0x1EABD4u;
    // 0x1eabd4: 0x8f848b18  lw          $a0, -0x74E8($gp)
    ctx->pc = 0x1eabd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eabd8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eabd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eabdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eabdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eabe0: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1eabe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1eabe4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eabe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eabe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eabe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eabec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eabecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eabf0: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x1eabf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1eabf4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1eabf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eabf8: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1eabf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1eabfc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1eabfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1eac00: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1eac00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eac04: 0x0  nop
    ctx->pc = 0x1eac04u;
    // NOP
label_1eac08:
    // 0x1eac08: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1eac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eac0c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1eac0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eac10: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eac10u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1eac14: 0x0  nop
    ctx->pc = 0x1eac14u;
    // NOP
label_1eac18:
    // 0x1eac18: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eac18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eac1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eac1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eac20: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x1eac20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1eac24: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1EAC24u;
    {
        const bool branch_taken_0x1eac24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eac24) {
            ctx->pc = 0x1EABB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eabb0;
        }
    }
    ctx->pc = 0x1EAC2Cu;
    // 0x1eac2c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eac2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eac30: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1eac30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1eac34: 0x8c450048  lw          $a1, 0x48($v0)
    ctx->pc = 0x1eac34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1eac38: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1EAC38u;
    SET_GPR_U32(ctx, 31, 0x1EAC40u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1EAC38u, 0x1EAC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC40u;
label_1eac40:
    // 0x1eac40: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1eac40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eac44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eac44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eac48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1eac48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eac4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAC54u;
    // 0x1eac54: 0x0  nop
    ctx->pc = 0x1eac54u;
    // NOP
    // 0x1eac58: 0x0  nop
    ctx->pc = 0x1eac58u;
    // NOP
    // 0x1eac5c: 0x0  nop
    ctx->pc = 0x1eac5cu;
    // NOP
    ctx->pc = 0x1eac60u;
}
