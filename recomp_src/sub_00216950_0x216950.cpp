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

// Function: sub_00216950
// Address: 0x216950 - 0x216a20
void sub_00216950_0x216950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216950_0x216950");
#endif

    switch (ctx->pc) {
        case 0x216974u: goto label_216974;
        case 0x216980u: goto label_216980;
        case 0x2169a0u: goto label_2169a0;
        case 0x2169b8u: goto label_2169b8;
        default: break;
    }

    ctx->pc = 0x216950u;

    // 0x216950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216954: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x216954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x216958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21695c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216960: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x216960u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x216964: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x216964u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x216968: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x216968u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21696c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21696Cu;
    {
        const bool branch_taken_0x21696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21696c) {
            ctx->pc = 0x2169E8u;
            goto label_2169e8;
        }
    }
    ctx->pc = 0x216974u;
label_216974:
    // 0x216974: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x216974u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216978: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x216978u;
    {
        const bool branch_taken_0x216978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216978) {
            ctx->pc = 0x2169C8u;
            goto label_2169c8;
        }
    }
    ctx->pc = 0x216980u;
label_216980:
    // 0x216980: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x216980u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216984: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x216984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216988: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216988u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21698c: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x21698cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x216990: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x216990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216994: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x216994u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x216998: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x216998u;
    SET_GPR_U32(ctx, 31, 0x2169A0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x216998u, 0x2169A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169A0u;
label_2169a0:
    // 0x2169a0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2169a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2169a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2169a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2169a8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x2169a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x2169ac: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x2169acu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x2169b0: 0xc085a88  jal         func_216A20
    ctx->pc = 0x2169B0u;
    SET_GPR_U32(ctx, 31, 0x2169B8u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x2169B0u, 0x2169B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169B8u;
label_2169b8:
    // 0x2169b8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2169b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2169bc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2169bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2169c0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2169c0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2169c4: 0x0  nop
    ctx->pc = 0x2169c4u;
    // NOP
label_2169c8:
    // 0x2169c8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2169c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2169cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2169ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2169d0: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x2169d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2169d4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2169D4u;
    {
        const bool branch_taken_0x2169d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2169d4) {
            ctx->pc = 0x216980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216980;
        }
    }
    ctx->pc = 0x2169DCu;
    // 0x2169dc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2169dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2169e0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x2169e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2169e4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2169e4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2169e8:
    // 0x2169e8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2169e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2169ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2169ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2169f0: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x2169f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2169f4: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2169F4u;
    {
        const bool branch_taken_0x2169f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2169f4) {
            ctx->pc = 0x216974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216974;
        }
    }
    ctx->pc = 0x2169FCu;
    // 0x2169fc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x2169fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216a00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216a04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216a08: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x216a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x216A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A14u;
    // 0x216a14: 0x0  nop
    ctx->pc = 0x216a14u;
    // NOP
    // 0x216a18: 0x0  nop
    ctx->pc = 0x216a18u;
    // NOP
    // 0x216a1c: 0x0  nop
    ctx->pc = 0x216a1cu;
    // NOP
    ctx->pc = 0x216a20u;
}
