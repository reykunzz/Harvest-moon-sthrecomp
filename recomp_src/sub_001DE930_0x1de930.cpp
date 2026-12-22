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

// Function: sub_001DE930
// Address: 0x1de930 - 0x1de9e0
void sub_001DE930_0x1de930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE930_0x1de930");
#endif

    switch (ctx->pc) {
        case 0x1de950u: goto label_1de950;
        case 0x1de974u: goto label_1de974;
        case 0x1de998u: goto label_1de998;
        default: break;
    }

    ctx->pc = 0x1de930u;

    // 0x1de930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de934: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1de934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1de938: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de93c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x1de93cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de940: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1de940u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1de944: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1de944u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de948: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1DE948u;
    {
        const bool branch_taken_0x1de948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de948) {
            ctx->pc = 0x1DE9A8u;
            goto label_1de9a8;
        }
    }
    ctx->pc = 0x1DE950u;
label_1de950:
    // 0x1de950: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x1de950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de954: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1de954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1de958: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de95c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1de95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1de960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1de964: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de968: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1de968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de96c: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DE96Cu;
    SET_GPR_U32(ctx, 31, 0x1DE974u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DE96Cu, 0x1DE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE974u;
label_1de974:
    // 0x1de974: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x1de974u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de978: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1de978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1de97c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de97cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de980: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1de980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de984: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1de984u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1de988: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de98c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1de98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de990: 0xc0567f8  jal         func_159FE0
    ctx->pc = 0x1DE990u;
    SET_GPR_U32(ctx, 31, 0x1DE998u);
    ctx->pc = 0x159FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159FE0u, 0x1DE990u, 0x1DE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE998u;
label_1de998:
    // 0x1de998: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1de998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1de99c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1de99cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de9a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1de9a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1de9a4: 0x0  nop
    ctx->pc = 0x1de9a4u;
    // NOP
label_1de9a8:
    // 0x1de9a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1de9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de9ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1de9acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1de9b0: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x1de9b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de9b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1de9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de9b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de9b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de9bc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1de9bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de9c0: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1DE9C0u;
    {
        const bool branch_taken_0x1de9c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de9c0) {
            ctx->pc = 0x1DE950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de950;
        }
    }
    ctx->pc = 0x1DE9C8u;
    // 0x1de9c8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1de9c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de9cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de9d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1de9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE9DCu;
    // 0x1de9dc: 0x0  nop
    ctx->pc = 0x1de9dcu;
    // NOP
    ctx->pc = 0x1de9e0u;
}
