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

// Function: sub_00130100
// Address: 0x130100 - 0x1301c0
void sub_00130100_0x130100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130100_0x130100");
#endif

    switch (ctx->pc) {
        case 0x1301a4u: goto label_1301a4;
        default: break;
    }

    ctx->pc = 0x130100u;

    // 0x130100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x130100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x130104: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x130104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x130108: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x130108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x13010c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x13010cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x130110: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x130110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x130114: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x130114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x130118: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x130118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13011c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13011cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130120: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130120u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130124: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13012c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13012cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130130: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130134: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13013c: 0xa0441ce1  sb          $a0, 0x1CE1($v0)
    ctx->pc = 0x13013cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7393), (uint8_t)GPR_U32(ctx, 4));
    // 0x130140: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x130140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130144: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130148: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130148u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13014c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13014cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130154: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130158: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13015c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130160: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130164: 0xa0401ce2  sb          $zero, 0x1CE2($v0)
    ctx->pc = 0x130164u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x130168: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x130168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13016c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13016cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130170: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130170u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130174: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130178: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13017c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13017cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130180: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130184: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13018c: 0xa0401ce0  sb          $zero, 0x1CE0($v0)
    ctx->pc = 0x13018cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x130190: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x130190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130194: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x130194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130198: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x130198u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13019c: 0xc04d840  jal         func_136100
    ctx->pc = 0x13019Cu;
    SET_GPR_U32(ctx, 31, 0x1301A4u);
    ctx->pc = 0x136100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136100u, 0x13019Cu, 0x1301A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1301A4u;
label_1301a4:
    // 0x1301a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1301a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1301a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1301a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1301ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1301ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1301ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1301B4u;
    // 0x1301b4: 0x0  nop
    ctx->pc = 0x1301b4u;
    // NOP
    // 0x1301b8: 0x0  nop
    ctx->pc = 0x1301b8u;
    // NOP
    // 0x1301bc: 0x0  nop
    ctx->pc = 0x1301bcu;
    // NOP
    ctx->pc = 0x1301c0u;
}
