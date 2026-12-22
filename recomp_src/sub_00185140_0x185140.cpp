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

// Function: sub_00185140
// Address: 0x185140 - 0x185200
void sub_00185140_0x185140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185140_0x185140");
#endif

    switch (ctx->pc) {
        case 0x1851c4u: goto label_1851c4;
        default: break;
    }

    ctx->pc = 0x185140u;

    // 0x185140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x185144: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185148: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18514c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x18514cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x185150: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x185150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x185154: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x185154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x185158: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x185158u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18515c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x18515cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185160: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185164: 0x2842002d  slti        $v0, $v0, 0x2D
    ctx->pc = 0x185164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x185168: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x185168u;
    {
        const bool branch_taken_0x185168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185168) {
            ctx->pc = 0x1851E0u;
            goto label_1851e0;
        }
    }
    ctx->pc = 0x185170u;
    // 0x185170: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x185170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185174: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185178: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x185178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x18517c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18517cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185180: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x185180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185184: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x185184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x185188: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x185188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18518c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18518cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185190: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x185190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x185194: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x185194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x185198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18519c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18519cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1851a0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1851a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1851a4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1851a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1851a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1851a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1851ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1851acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1851b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1851b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1851b4: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x1851b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x1851b8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1851b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1851bc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1851bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1851c0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1851c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1851c4:
    // 0x1851c4: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1851c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1851c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1851c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1851cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1851ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1851d0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1851d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1851d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1851d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1851d8: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1851D8u;
    {
        const bool branch_taken_0x1851d8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1851d8) {
            ctx->pc = 0x1851C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1851c4;
        }
    }
    ctx->pc = 0x1851E0u;
label_1851e0:
    // 0x1851e0: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x1851e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1851e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1851e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1851e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1851e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1851ec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1851ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1851f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1851F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1851F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1851F8u;
    // 0x1851f8: 0x0  nop
    ctx->pc = 0x1851f8u;
    // NOP
    // 0x1851fc: 0x0  nop
    ctx->pc = 0x1851fcu;
    // NOP
    ctx->pc = 0x185200u;
}
