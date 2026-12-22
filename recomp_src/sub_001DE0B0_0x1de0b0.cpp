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

// Function: sub_001DE0B0
// Address: 0x1de0b0 - 0x1de160
void sub_001DE0B0_0x1de0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE0B0_0x1de0b0");
#endif

    switch (ctx->pc) {
        case 0x1de114u: goto label_1de114;
        case 0x1de120u: goto label_1de120;
        case 0x1de148u: goto label_1de148;
        default: break;
    }

    ctx->pc = 0x1de0b0u;

    // 0x1de0b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1de0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1de0b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1de0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1de0b8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1de0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1de0bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1de0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0c0: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1de0c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1de0c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1de0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de0c8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1de0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1de0cc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1de0ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1de0d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1de0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de0d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de0d8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de0d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de0dc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1de0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0e0: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1de0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0e4: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x1de0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0e8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1de0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0ec: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1de0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0f0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1de0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de0f4: 0x94a50020  lhu         $a1, 0x20($a1)
    ctx->pc = 0x1de0f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1de0f8: 0x94c60022  lhu         $a2, 0x22($a2)
    ctx->pc = 0x1de0f8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x1de0fc: 0xc50c0010  lwc1        $f12, 0x10($t0)
    ctx->pc = 0x1de0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1de100: 0xc4ed0014  lwc1        $f13, 0x14($a3)
    ctx->pc = 0x1de100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1de104: 0xc46e0018  lwc1        $f14, 0x18($v1)
    ctx->pc = 0x1de104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1de108: 0xc44f001c  lwc1        $f15, 0x1C($v0)
    ctx->pc = 0x1de108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1de10c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1DE10Cu;
    SET_GPR_U32(ctx, 31, 0x1DE114u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1DE10Cu, 0x1DE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE114u;
label_1de114:
    // 0x1de114: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1de114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de118: 0xc077a78  jal         func_1DE9E0
    ctx->pc = 0x1DE118u;
    SET_GPR_U32(ctx, 31, 0x1DE120u);
    ctx->pc = 0x1DE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE9E0u, 0x1DE118u, 0x1DE120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE120u;
label_1de120:
    // 0x1de120: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1de120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de124: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1de124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1de128: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1de128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de12c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1de12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1de130: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1de130u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1de134: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1de134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de138: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de13c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de13cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de140: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1DE140u;
    SET_GPR_U32(ctx, 31, 0x1DE148u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1DE140u, 0x1DE148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE148u;
label_1de148:
    // 0x1de148: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1de148u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de14c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1de14cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de150: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE158u;
    // 0x1de158: 0x0  nop
    ctx->pc = 0x1de158u;
    // NOP
    // 0x1de15c: 0x0  nop
    ctx->pc = 0x1de15cu;
    // NOP
    ctx->pc = 0x1de160u;
}
