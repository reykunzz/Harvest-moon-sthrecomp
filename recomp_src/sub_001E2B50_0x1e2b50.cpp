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

// Function: sub_001E2B50
// Address: 0x1e2b50 - 0x1e2c50
void sub_001E2B50_0x1e2b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2B50_0x1e2b50");
#endif

    switch (ctx->pc) {
        case 0x1e2b80u: goto label_1e2b80;
        case 0x1e2bf4u: goto label_1e2bf4;
        case 0x1e2c08u: goto label_1e2c08;
        case 0x1e2c24u: goto label_1e2c24;
        case 0x1e2c30u: goto label_1e2c30;
        default: break;
    }

    ctx->pc = 0x1e2b50u;

    // 0x1e2b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2b54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e2b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e2b58: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e2b58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e2b5c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1e2b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e2b60: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e2b60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2b64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e2b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2b68: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2b6c: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E2B6Cu;
    {
        const bool branch_taken_0x1e2b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e2b6c) {
            ctx->pc = 0x1E2C30u;
            goto label_1e2c30;
        }
    }
    ctx->pc = 0x1E2B74u;
    // 0x1e2b74: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e2b74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2b78: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E2B78u;
    SET_GPR_U32(ctx, 31, 0x1E2B80u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E2B78u, 0x1E2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B80u;
label_1e2b80:
    // 0x1e2b80: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1e2b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2b84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2b88: 0x24430022  addiu       $v1, $v0, 0x22
    ctx->pc = 0x1e2b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 34));
    // 0x1e2b8c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e2b90: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1e2b90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e2b94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e2b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2b98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2b9c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1e2b9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2ba0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e2ba4: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1e2ba4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e2ba8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e2ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2bac: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1e2bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2bb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2bb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e2bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2bb8: 0x24420022  addiu       $v0, $v0, 0x22
    ctx->pc = 0x1e2bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 34));
    // 0x1e2bbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2bc0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1e2bc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2bc4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e2bc8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e2bcc: 0x24440054  addiu       $a0, $v0, 0x54
    ctx->pc = 0x1e2bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x1e2bd0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1e2bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2bd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e2bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2bd8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e2bdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2be0: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x1e2be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1e2be4: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x1e2be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e2be8: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e2be8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2bec: 0xc056738  jal         func_159CE0
    ctx->pc = 0x1E2BECu;
    SET_GPR_U32(ctx, 31, 0x1E2BF4u);
    ctx->pc = 0x159CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CE0u, 0x1E2BECu, 0x1E2BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2BF4u;
label_1e2bf4:
    // 0x1e2bf4: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e2bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e2bf8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2bf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2bfc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1e2bfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2c00: 0xc077f38  jal         func_1DFCE0
    ctx->pc = 0x1E2C00u;
    SET_GPR_U32(ctx, 31, 0x1E2C08u);
    ctx->pc = 0x1DFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCE0u, 0x1E2C00u, 0x1E2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C08u;
label_1e2c08:
    // 0x1e2c08: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e2c08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2c0c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1e2c0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2c10: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e2c10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2c14: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1e2c14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1e2c18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e2c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2c1c: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x1E2C1Cu;
    SET_GPR_U32(ctx, 31, 0x1E2C24u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x1E2C1Cu, 0x1E2C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C24u;
label_1e2c24:
    // 0x1e2c24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2c28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2C28u;
    {
        const bool branch_taken_0x1e2c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2c28) {
            ctx->pc = 0x1E2C34u;
            goto label_1e2c34;
        }
    }
    ctx->pc = 0x1E2C30u;
label_1e2c30:
    // 0x1e2c30: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e2c30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e2c34:
    // 0x1e2c34: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e2c34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2c38: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e2c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2C44u;
    // 0x1e2c44: 0x0  nop
    ctx->pc = 0x1e2c44u;
    // NOP
    // 0x1e2c48: 0x0  nop
    ctx->pc = 0x1e2c48u;
    // NOP
    // 0x1e2c4c: 0x0  nop
    ctx->pc = 0x1e2c4cu;
    // NOP
    ctx->pc = 0x1e2c50u;
}
