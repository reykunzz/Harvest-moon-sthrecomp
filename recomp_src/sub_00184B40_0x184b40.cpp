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

// Function: sub_00184B40
// Address: 0x184b40 - 0x184c30
void sub_00184B40_0x184b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184B40_0x184b40");
#endif

    switch (ctx->pc) {
        case 0x184bf4u: goto label_184bf4;
        default: break;
    }

    ctx->pc = 0x184b40u;

    // 0x184b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x184b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x184b44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x184b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x184b48: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x184b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x184b4c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x184b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x184b50: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x184b50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x184b54: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x184b54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184b58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184b58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184b5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184b60: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184b64: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x184b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184b68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184b6c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184b6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184b70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184b74: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x184b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x184b78: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x184B78u;
    {
        const bool branch_taken_0x184b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184b78) {
            ctx->pc = 0x184C18u;
            goto label_184c18;
        }
    }
    ctx->pc = 0x184B80u;
    // 0x184b80: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x184b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184b84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184b88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184b8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184b90: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x184b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184b98: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x184b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x184b9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x184b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184ba0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x184ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x184ba4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184ba8: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x184BA8u;
    {
        const bool branch_taken_0x184ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184ba8) {
            ctx->pc = 0x184C18u;
            goto label_184c18;
        }
    }
    ctx->pc = 0x184BB0u;
    // 0x184bb0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x184bb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184bb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184bb8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184bbc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184bc0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x184bc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184bc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184bc8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184bcc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x184bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x184bd0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x184bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x184bd4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x184bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x184bd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184bdc: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x184bdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x184be0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184be4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x184be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x184be8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x184be8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184bec: 0xc04e648  jal         func_139920
    ctx->pc = 0x184BECu;
    SET_GPR_U32(ctx, 31, 0x184BF4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x184BECu, 0x184BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184BF4u;
label_184bf4:
    // 0x184bf4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x184bf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184bf8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184bfc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184c00: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184c04: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x184c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184c08: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184c0c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x184c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x184c10: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x184c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x184c14: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x184c14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_184c18:
    // 0x184c18: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x184c18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184c1c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x184c1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x184c20: 0x3e00008  jr          $ra
    ctx->pc = 0x184C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184C28u;
    // 0x184c28: 0x0  nop
    ctx->pc = 0x184c28u;
    // NOP
    // 0x184c2c: 0x0  nop
    ctx->pc = 0x184c2cu;
    // NOP
    ctx->pc = 0x184c30u;
}
