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

// Function: sub_001DC740
// Address: 0x1dc740 - 0x1dc7d0
void sub_001DC740_0x1dc740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC740_0x1dc740");
#endif

    switch (ctx->pc) {
        case 0x1dc7a0u: goto label_1dc7a0;
        case 0x1dc7a8u: goto label_1dc7a8;
        case 0x1dc7b0u: goto label_1dc7b0;
        default: break;
    }

    ctx->pc = 0x1dc740u;

    // 0x1dc740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dc740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dc744: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dc744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dc748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc74c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1dc74cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dc750: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x1dc750u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dc754: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1dc754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc758: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dc758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc75c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc764: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc764u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc768: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc76c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc76cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc770: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dc770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dc774: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dc774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc778: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc77c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc77cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc780: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1dc780u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dc784: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dc784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc788: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc78c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dc78cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dc790: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC790u;
    {
        const bool branch_taken_0x1dc790 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc790) {
            ctx->pc = 0x1DC7A8u;
            goto label_1dc7a8;
        }
    }
    ctx->pc = 0x1DC798u;
    // 0x1dc798: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1DC798u;
    SET_GPR_U32(ctx, 31, 0x1DC7A0u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1DC798u, 0x1DC7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7A0u;
label_1dc7a0:
    // 0x1dc7a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC7A0u;
    {
        const bool branch_taken_0x1dc7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc7a0) {
            ctx->pc = 0x1DC7B0u;
            goto label_1dc7b0;
        }
    }
    ctx->pc = 0x1DC7A8u;
label_1dc7a8:
    // 0x1dc7a8: 0xc077dbc  jal         func_1DF6F0
    ctx->pc = 0x1DC7A8u;
    SET_GPR_U32(ctx, 31, 0x1DC7B0u);
    ctx->pc = 0x1DF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6F0u, 0x1DC7A8u, 0x1DC7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7B0u;
label_1dc7b0:
    // 0x1dc7b0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dc7b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc7b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc7b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dc7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dc7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC7C4u;
    // 0x1dc7c4: 0x0  nop
    ctx->pc = 0x1dc7c4u;
    // NOP
    // 0x1dc7c8: 0x0  nop
    ctx->pc = 0x1dc7c8u;
    // NOP
    // 0x1dc7cc: 0x0  nop
    ctx->pc = 0x1dc7ccu;
    // NOP
    ctx->pc = 0x1dc7d0u;
}
