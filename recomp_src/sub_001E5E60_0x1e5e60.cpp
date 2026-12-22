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

// Function: sub_001E5E60
// Address: 0x1e5e60 - 0x1e6080
void sub_001E5E60_0x1e5e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5E60_0x1e5e60");
#endif

    switch (ctx->pc) {
        case 0x1e5e70u: goto label_1e5e70;
        case 0x1e5ec0u: goto label_1e5ec0;
        case 0x1e5ed0u: goto label_1e5ed0;
        case 0x1e5ef0u: goto label_1e5ef0;
        case 0x1e5f60u: goto label_1e5f60;
        case 0x1e5f68u: goto label_1e5f68;
        case 0x1e5f90u: goto label_1e5f90;
        case 0x1e5fa0u: goto label_1e5fa0;
        case 0x1e5fa8u: goto label_1e5fa8;
        case 0x1e5fb8u: goto label_1e5fb8;
        case 0x1e5fd8u: goto label_1e5fd8;
        case 0x1e5fecu: goto label_1e5fec;
        case 0x1e5ff4u: goto label_1e5ff4;
        case 0x1e601cu: goto label_1e601c;
        case 0x1e602cu: goto label_1e602c;
        case 0x1e6048u: goto label_1e6048;
        case 0x1e6054u: goto label_1e6054;
        case 0x1e605cu: goto label_1e605c;
        case 0x1e6064u: goto label_1e6064;
        case 0x1e6070u: goto label_1e6070;
        default: break;
    }

    ctx->pc = 0x1e5e60u;

    // 0x1e5e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5e64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5e68: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5E68u;
    SET_GPR_U32(ctx, 31, 0x1E5E70u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5E68u, 0x1E5E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E70u;
label_1e5e70:
    // 0x1e5e70: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e5e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e5e74: 0x10430074  beq         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x1E5E74u;
    {
        const bool branch_taken_0x1e5e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5e74) {
            ctx->pc = 0x1E6048u;
            goto label_1e6048;
        }
    }
    ctx->pc = 0x1E5E7Cu;
    // 0x1e5e7c: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e5e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e5e80: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1E5E80u;
    {
        const bool branch_taken_0x1e5e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5e80) {
            ctx->pc = 0x1E5FF4u;
            goto label_1e5ff4;
        }
    }
    ctx->pc = 0x1E5E88u;
    // 0x1e5e88: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e5e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e5e8c: 0x10430046  beq         $v0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1E5E8Cu;
    {
        const bool branch_taken_0x1e5e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5e8c) {
            ctx->pc = 0x1E5FA8u;
            goto label_1e5fa8;
        }
    }
    ctx->pc = 0x1E5E94u;
    // 0x1e5e94: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e5e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e5e98: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1E5E98u;
    {
        const bool branch_taken_0x1e5e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5e98) {
            ctx->pc = 0x1E5FA8u;
            goto label_1e5fa8;
        }
    }
    ctx->pc = 0x1E5EA0u;
    // 0x1e5ea0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e5ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e5ea4: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E5EA4u;
    {
        const bool branch_taken_0x1e5ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5ea4) {
            ctx->pc = 0x1E5F68u;
            goto label_1e5f68;
        }
    }
    ctx->pc = 0x1E5EACu;
    // 0x1e5eac: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e5eb0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5EB0u;
    {
        const bool branch_taken_0x1e5eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5eb0) {
            ctx->pc = 0x1E5EC0u;
            goto label_1e5ec0;
        }
    }
    ctx->pc = 0x1E5EB8u;
    // 0x1e5eb8: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1E5EB8u;
    {
        const bool branch_taken_0x1e5eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5eb8) {
            ctx->pc = 0x1E605Cu;
            goto label_1e605c;
        }
    }
    ctx->pc = 0x1E5EC0u;
label_1e5ec0:
    // 0x1e5ec0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1e5ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e5ec4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5ec8: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5EC8u;
    SET_GPR_U32(ctx, 31, 0x1E5ED0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5EC8u, 0x1E5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5ED0u;
label_1e5ed0:
    // 0x1e5ed0: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x1e5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1e5ed4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5ed8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e5edc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5ee0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5ee4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5ee8: 0xc079f38  jal         func_1E7CE0
    ctx->pc = 0x1E5EE8u;
    SET_GPR_U32(ctx, 31, 0x1E5EF0u);
    ctx->pc = 0x1E7CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7CE0u, 0x1E5EE8u, 0x1E5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5EF0u;
label_1e5ef0:
    // 0x1e5ef0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5ef4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5ef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5ef8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5efc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5f00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5f04: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5f08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5f0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5f10: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5f14: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e5f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5f18: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5f1c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5f20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5f24: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5f28: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5f2c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5f30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5f34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5f38: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5f3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5f40: 0x244300d8  addiu       $v1, $v0, 0xD8
    ctx->pc = 0x1e5f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e5f44: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5f48: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e5f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e5f4c: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e5f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e5f50: 0x248400d8  addiu       $a0, $a0, 0xD8
    ctx->pc = 0x1e5f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x1e5f54: 0x24050ef8  addiu       $a1, $zero, 0xEF8
    ctx->pc = 0x1e5f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e5f58: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1E5F58u;
    SET_GPR_U32(ctx, 31, 0x1E5F60u);
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1E5F58u, 0x1E5F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F60u;
label_1e5f60:
    // 0x1e5f60: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1E5F60u;
    {
        const bool branch_taken_0x1e5f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f60) {
            ctx->pc = 0x1E6070u;
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E5F68u;
label_1e5f68:
    // 0x1e5f68: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1e5f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1e5f6c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5f70: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5f70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e5f74: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5f78: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5f78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5f7c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e5f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5f80: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e5f80u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e5f84: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e5f84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5f88: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E5F88u;
    SET_GPR_U32(ctx, 31, 0x1E5F90u);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E5F88u, 0x1E5F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F90u;
label_1e5f90:
    // 0x1e5f90: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e5f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e5f94: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e5f94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5f98: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5F98u;
    SET_GPR_U32(ctx, 31, 0x1E5FA0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5F98u, 0x1E5FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FA0u;
label_1e5fa0:
    // 0x1e5fa0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1E5FA0u;
    {
        const bool branch_taken_0x1e5fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5fa0) {
            ctx->pc = 0x1E6070u;
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E5FA8u;
label_1e5fa8:
    // 0x1e5fa8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1e5fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e5fac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5fb0: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5FB0u;
    SET_GPR_U32(ctx, 31, 0x1E5FB8u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5FB0u, 0x1E5FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FB8u;
label_1e5fb8:
    // 0x1e5fb8: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1e5fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1e5fbc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5fc0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e5fc4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5fc8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5fc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5fcc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5fd0: 0xc079fd0  jal         func_1E7F40
    ctx->pc = 0x1E5FD0u;
    SET_GPR_U32(ctx, 31, 0x1E5FD8u);
    ctx->pc = 0x1E7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F40u, 0x1E5FD0u, 0x1E5FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FD8u;
label_1e5fd8:
    // 0x1e5fd8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5fdc: 0x244400c8  addiu       $a0, $v0, 0xC8
    ctx->pc = 0x1e5fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e5fe0: 0x24053bf0  addiu       $a1, $zero, 0x3BF0
    ctx->pc = 0x1e5fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15344));
    // 0x1e5fe4: 0xc07f6b0  jal         func_1FDAC0
    ctx->pc = 0x1E5FE4u;
    SET_GPR_U32(ctx, 31, 0x1E5FECu);
    ctx->pc = 0x1FDAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDAC0u, 0x1E5FE4u, 0x1E5FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FECu;
label_1e5fec:
    // 0x1e5fec: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E5FECu;
    {
        const bool branch_taken_0x1e5fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5fec) {
            ctx->pc = 0x1E6070u;
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E5FF4u;
label_1e5ff4:
    // 0x1e5ff4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1e5ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1e5ff8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5ffc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6000: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6004: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e6004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6008: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e6008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e600c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e600cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e6010: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e6010u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6014: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E6014u;
    SET_GPR_U32(ctx, 31, 0x1E601Cu);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E6014u, 0x1E601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E601Cu;
label_1e601c:
    // 0x1e601c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1e601cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e6020: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e6020u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6024: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E6024u;
    SET_GPR_U32(ctx, 31, 0x1E602Cu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E6024u, 0x1E602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E602Cu;
label_1e602c:
    // 0x1e602c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1e602cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1e6030: 0x94233de0  lhu         $v1, 0x3DE0($at)
    ctx->pc = 0x1e6030u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x833DE0u));
    // 0x1e6034: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1e6034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1e6038: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1e6038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1e603c: 0xa4233de0  sh          $v1, 0x3DE0($at)
    ctx->pc = 0x1e603cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x833DE0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833DE0u, _value); } while (0);
    // 0x1e6040: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E6040u;
    {
        const bool branch_taken_0x1e6040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6040) {
            ctx->pc = 0x1E6070u;
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E6048u;
label_1e6048:
    // 0x1e6048: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1e6048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e604c: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E604Cu;
    SET_GPR_U32(ctx, 31, 0x1E6054u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E604Cu, 0x1E6054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6054u;
label_1e6054:
    // 0x1e6054: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6054u;
    {
        const bool branch_taken_0x1e6054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6054) {
            ctx->pc = 0x1E6070u;
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E605Cu;
label_1e605c:
    // 0x1e605c: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E605Cu;
    SET_GPR_U32(ctx, 31, 0x1E6064u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E605Cu, 0x1E6064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6064u;
label_1e6064:
    // 0x1e6064: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6068: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E6068u;
    SET_GPR_U32(ctx, 31, 0x1E6070u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E6068u, 0x1E6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6070u;
label_1e6070:
    // 0x1e6070: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e6070u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6074: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6078: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6080u;
}
