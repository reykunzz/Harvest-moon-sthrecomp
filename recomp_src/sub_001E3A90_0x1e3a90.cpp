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

// Function: sub_001E3A90
// Address: 0x1e3a90 - 0x1e3c00
void sub_001E3A90_0x1e3a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3A90_0x1e3a90");
#endif

    switch (ctx->pc) {
        case 0x1e3aa0u: goto label_1e3aa0;
        case 0x1e3ae4u: goto label_1e3ae4;
        case 0x1e3b0cu: goto label_1e3b0c;
        case 0x1e3b28u: goto label_1e3b28;
        case 0x1e3b50u: goto label_1e3b50;
        case 0x1e3b78u: goto label_1e3b78;
        case 0x1e3b98u: goto label_1e3b98;
        case 0x1e3ba4u: goto label_1e3ba4;
        case 0x1e3bdcu: goto label_1e3bdc;
        case 0x1e3becu: goto label_1e3bec;
        default: break;
    }

    ctx->pc = 0x1e3a90u;

    // 0x1e3a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e3a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e3a94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e3a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e3a98: 0xc078e5c  jal         func_1E3970
    ctx->pc = 0x1E3A98u;
    SET_GPR_U32(ctx, 31, 0x1E3AA0u);
    ctx->pc = 0x1E3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3970u, 0x1E3A98u, 0x1E3AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3AA0u;
label_1e3aa0:
    // 0x1e3aa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3aa4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3aa8: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x1e3aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3aac: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ab0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x1e3ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e3ab4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ab8: 0xa4400058  sh          $zero, 0x58($v0)
    ctx->pc = 0x1e3ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e3abc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ac0: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e3ac4: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x1e3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x1e3ac8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3acc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ad0: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e3ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e3ad4: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e3ad8: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e3ad8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e3adc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E3ADCu;
    SET_GPR_U32(ctx, 31, 0x1E3AE4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E3ADCu, 0x1E3AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3AE4u;
label_1e3ae4:
    // 0x1e3ae4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ae8: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e3ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e3aec: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x1e3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1e3af0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3af0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3af4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3af8: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e3af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e3afc: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e3b00: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e3b00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e3b04: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E3B04u;
    SET_GPR_U32(ctx, 31, 0x1E3B0Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E3B04u, 0x1E3B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B0Cu;
label_1e3b0c:
    // 0x1e3b0c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e3b10: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1e3b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e3b14: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e3b18: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e3b18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e3b1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e3b1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3b20: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1E3B20u;
    SET_GPR_U32(ctx, 31, 0x1E3B28u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1E3B20u, 0x1E3B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B28u;
label_1e3b28:
    // 0x1e3b28: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3b2c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e3b30: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1e3b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1e3b34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3b38: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3b3c: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e3b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e3b40: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e3b44: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e3b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e3b48: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E3B48u;
    SET_GPR_U32(ctx, 31, 0x1E3B50u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E3B48u, 0x1E3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B50u;
label_1e3b50:
    // 0x1e3b50: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3b54: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e3b58: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x1e3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x1e3b5c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3b60: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3b64: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e3b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e3b68: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e3b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e3b6c: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1e3b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1e3b70: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E3B70u;
    SET_GPR_U32(ctx, 31, 0x1E3B78u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E3B70u, 0x1E3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B78u;
label_1e3b78:
    // 0x1e3b78: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e3b7c: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1e3b7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1e3b80: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e3b84: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1e3b84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e3b88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e3b88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3b8c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e3b8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3b90: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x1E3B90u;
    SET_GPR_U32(ctx, 31, 0x1E3B98u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1E3B90u, 0x1E3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B98u;
label_1e3b98:
    // 0x1e3b98: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e3b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e3b9c: 0xc050610  jal         func_141840
    ctx->pc = 0x1E3B9Cu;
    SET_GPR_U32(ctx, 31, 0x1E3BA4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1E3B9Cu, 0x1E3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BA4u;
label_1e3ba4:
    // 0x1e3ba4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e3ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3ba8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3bac: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1e3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1e3bb0: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x1e3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x1e3bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3bb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e3bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3bbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e3bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e3bc0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3BC0u;
    {
        const bool branch_taken_0x1e3bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e3bc0) {
            ctx->pc = 0x1E3BDCu;
            goto label_1e3bdc;
        }
    }
    ctx->pc = 0x1E3BC8u;
    // 0x1e3bc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3bcc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3bd0: 0xa043005a  sb          $v1, 0x5A($v0)
    ctx->pc = 0x1e3bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3bd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3BD4u;
    {
        const bool branch_taken_0x1e3bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3bd4) {
            ctx->pc = 0x1E3BE4u;
            goto label_1e3be4;
        }
    }
    ctx->pc = 0x1E3BDCu;
label_1e3bdc:
    // 0x1e3bdc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3be0: 0xa040005a  sb          $zero, 0x5A($v0)
    ctx->pc = 0x1e3be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 0));
label_1e3be4:
    // 0x1e3be4: 0xc059718  jal         func_165C60
    ctx->pc = 0x1E3BE4u;
    SET_GPR_U32(ctx, 31, 0x1E3BECu);
    ctx->pc = 0x165C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C60u, 0x1E3BE4u, 0x1E3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BECu;
label_1e3bec:
    // 0x1e3bec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e3becu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3bf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e3bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e3bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3BFCu;
    // 0x1e3bfc: 0x0  nop
    ctx->pc = 0x1e3bfcu;
    // NOP
    ctx->pc = 0x1e3c00u;
}
