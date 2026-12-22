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

// Function: sub_00139B60
// Address: 0x139b60 - 0x139c00
void sub_00139B60_0x139b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139B60_0x139b60");
#endif

    switch (ctx->pc) {
        case 0x139bbcu: goto label_139bbc;
        default: break;
    }

    ctx->pc = 0x139b60u;

    // 0x139b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139b64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x139b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x139b68: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x139b68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x139b6c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x139b6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139b70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139b74: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139b78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139b7c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139b80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139b84: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x139b84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x139b88: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x139b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139b8c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x139b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x139b90: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x139B90u;
    {
        const bool branch_taken_0x139b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139b90) {
            ctx->pc = 0x139BE8u;
            goto label_139be8;
        }
    }
    ctx->pc = 0x139B98u;
    // 0x139b98: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x139b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139b9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139ba0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x139ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x139ba4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x139ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x139ba8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x139ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x139bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139bb0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x139bb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x139bb4: 0xc048f2c  jal         func_123CB0
    ctx->pc = 0x139BB4u;
    SET_GPR_U32(ctx, 31, 0x139BBCu);
    ctx->pc = 0x123CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123CB0u, 0x139BB4u, 0x139BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139BBCu;
label_139bbc:
    // 0x139bbc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x139bbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139bc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139bc4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x139bc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x139bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139bcc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139bd0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x139bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139bd4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x139bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139bd8: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x139bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x139bdc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x139bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x139be0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x139be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139be4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x139be4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_139be8:
    // 0x139be8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x139be8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139bec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x139becu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x139BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139BF8u;
    // 0x139bf8: 0x0  nop
    ctx->pc = 0x139bf8u;
    // NOP
    // 0x139bfc: 0x0  nop
    ctx->pc = 0x139bfcu;
    // NOP
    ctx->pc = 0x139c00u;
}
