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

// Function: sub_001DBB00
// Address: 0x1dbb00 - 0x1dbc70
void sub_001DBB00_0x1dbb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBB00_0x1dbb00");
#endif

    switch (ctx->pc) {
        case 0x1dbb38u: goto label_1dbb38;
        case 0x1dbb40u: goto label_1dbb40;
        case 0x1dbb94u: goto label_1dbb94;
        case 0x1dbba0u: goto label_1dbba0;
        case 0x1dbbfcu: goto label_1dbbfc;
        case 0x1dbc2cu: goto label_1dbc2c;
        case 0x1dbc3cu: goto label_1dbc3c;
        case 0x1dbc58u: goto label_1dbc58;
        default: break;
    }

    ctx->pc = 0x1dbb00u;

    // 0x1dbb00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1dbb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1dbb04: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1dbb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1dbb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dbb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dbb0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dbb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dbb10: 0xa3a40080  sb          $a0, 0x80($sp)
    ctx->pc = 0x1dbb10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbb14: 0xa3a50088  sb          $a1, 0x88($sp)
    ctx->pc = 0x1dbb14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dbb18: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1dbb18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dbb1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbb20: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DBB20u;
    {
        const bool branch_taken_0x1dbb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbb20) {
            ctx->pc = 0x1DBB40u;
            goto label_1dbb40;
        }
    }
    ctx->pc = 0x1DBB28u;
    // 0x1dbb28: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dbb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dbb2c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1dbb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dbb30: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1DBB30u;
    SET_GPR_U32(ctx, 31, 0x1DBB38u);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1DBB30u, 0x1DBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB38u;
label_1dbb38:
    // 0x1dbb38: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1DBB38u;
    {
        const bool branch_taken_0x1dbb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbb38) {
            ctx->pc = 0x1DBC58u;
            goto label_1dbc58;
        }
    }
    ctx->pc = 0x1DBB40u;
label_1dbb40:
    // 0x1dbb40: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dbb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbb44: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x1dbb44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x1dbb48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbb4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dbb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dbb50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dbb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dbb54: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dbb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dbb58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dbb58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dbb5c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1dbb5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dbb60: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1dbb60u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1dbb64: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1dbb64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1dbb68: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dbb68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbb6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1dbb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dbb70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dbb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dbb74: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dbb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dbb78: 0x2447490c  addiu       $a3, $v0, 0x490C
    ctx->pc = 0x1dbb78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 18700));
    // 0x1dbb7c: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1dbb7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1dbb80: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x1dbb80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1dbb84: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1dbb84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dbb88: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1dbb88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1dbb8c: 0xc0730c4  jal         func_1CC310
    ctx->pc = 0x1DBB8Cu;
    SET_GPR_U32(ctx, 31, 0x1DBB94u);
    ctx->pc = 0x1CC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC310u, 0x1DBB8Cu, 0x1DBB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB94u;
label_1dbb94:
    // 0x1dbb94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dbb94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dbb98: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1DBB98u;
    {
        const bool branch_taken_0x1dbb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbb98) {
            ctx->pc = 0x1DBC08u;
            goto label_1dbc08;
        }
    }
    ctx->pc = 0x1DBBA0u;
label_1dbba0:
    // 0x1dbba0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1dbba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dbba4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dbba4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dbba8: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x1dbba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1dbbac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1dbbacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1dbbb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbbb4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dbbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbbb8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dbbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dbbbc: 0x244248d0  addiu       $v0, $v0, 0x48D0
    ctx->pc = 0x1dbbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18640));
    // 0x1dbbc0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1dbbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbbc4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1dbbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dbbc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dbbc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dbbcc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1dbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1dbbd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbbd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dbbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbbd8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1dbbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dbbdc: 0x24450030  addiu       $a1, $v0, 0x30
    ctx->pc = 0x1dbbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1dbbe0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1dbbe0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dbbe4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1dbbe4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dbbe8: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x1dbbe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1dbbec: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1dbbecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1dbbf0: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1dbbf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1dbbf4: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1DBBF4u;
    SET_GPR_U32(ctx, 31, 0x1DBBFCu);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1DBBF4u, 0x1DBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBBFCu;
label_1dbbfc:
    // 0x1dbbfc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1dbbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dbc00: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dbc00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dbc04: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dbc04u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1dbc08:
    // 0x1dbc08: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1dbc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dbc0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dbc0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dbc10: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1dbc10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dbc14: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1DBC14u;
    {
        const bool branch_taken_0x1dbc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbc14) {
            ctx->pc = 0x1DBBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbba0;
        }
    }
    ctx->pc = 0x1DBC1Cu;
    // 0x1dbc1c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dbc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dbc20: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1dbc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dbc24: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1DBC24u;
    SET_GPR_U32(ctx, 31, 0x1DBC2Cu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1DBC24u, 0x1DBC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC2Cu;
label_1dbc2c:
    // 0x1dbc2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dbc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dbc30: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1dbc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dbc34: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1DBC34u;
    SET_GPR_U32(ctx, 31, 0x1DBC3Cu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1DBC34u, 0x1DBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC3Cu;
label_1dbc3c:
    // 0x1dbc3c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dbc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dbc40: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dbc40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dbc44: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dbc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbc48: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1dbc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1dbc4c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dbc4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbc50: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1DBC50u;
    SET_GPR_U32(ctx, 31, 0x1DBC58u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1DBC50u, 0x1DBC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC58u;
label_1dbc58:
    // 0x1dbc58: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1dbc58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbc5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dbc5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbc60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dbc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbc64: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1dbc64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dbc68: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBC70u;
}
