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

// Function: sub_0012FFA0
// Address: 0x12ffa0 - 0x130070
void sub_0012FFA0_0x12ffa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FFA0_0x12ffa0");
#endif

    switch (ctx->pc) {
        case 0x130060u: goto label_130060;
        default: break;
    }

    ctx->pc = 0x12ffa0u;

    // 0x12ffa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ffa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ffa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ffa8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12ffa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12ffac: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12ffacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12ffb0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x12ffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12ffb4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ffb8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ffbc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ffc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ffc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ffc8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12ffc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12ffcc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ffccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ffd0: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x12ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12ffd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ffd8: 0xa0441ce1  sb          $a0, 0x1CE1($v0)
    ctx->pc = 0x12ffd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7393), (uint8_t)GPR_U32(ctx, 4));
    // 0x12ffdc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12ffdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ffe0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ffe4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ffe8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ffec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12fff0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12fff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12fff4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fff8: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x12fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12fffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130000: 0xa0401ce2  sb          $zero, 0x1CE2($v0)
    ctx->pc = 0x130000u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x130004: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x130004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130008: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13000c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13000cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130010: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130018: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13001c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x13001cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130020: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130028: 0xa0401ce0  sb          $zero, 0x1CE0($v0)
    ctx->pc = 0x130028u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x13002c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x13002cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130030: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130034: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130034u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130038: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13003c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13003cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130040: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130044: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130048: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x13004c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130050: 0x24441ca0  addiu       $a0, $v0, 0x1CA0
    ctx->pc = 0x130050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x130054: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x130054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130058: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x130058u;
    SET_GPR_U32(ctx, 31, 0x130060u);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x130058u, 0x130060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130060u;
label_130060:
    // 0x130060: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x130060u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130064: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x130064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x130068: 0x3e00008  jr          $ra
    ctx->pc = 0x130068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130070u;
}
