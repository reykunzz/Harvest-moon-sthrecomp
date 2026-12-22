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

// Function: sub_00161110
// Address: 0x161110 - 0x1611c0
void sub_00161110_0x161110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161110_0x161110");
#endif

    switch (ctx->pc) {
        case 0x161128u: goto label_161128;
        case 0x16118cu: goto label_16118c;
        case 0x161198u: goto label_161198;
        case 0x1611a4u: goto label_1611a4;
        default: break;
    }

    ctx->pc = 0x161110u;

    // 0x161110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161114: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x161114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x161118: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x161118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x16111c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16111cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161120: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x161120u;
    SET_GPR_U32(ctx, 31, 0x161128u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x161120u, 0x161128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161128u;
label_161128:
    // 0x161128: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x161128u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16112c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16112cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161130: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x161130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161138: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x161138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16113c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x16113cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x161140: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x161140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x161144: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x161144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161148: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x161148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16114c: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x16114cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x161150: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x161150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x161154: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x161154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161158: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16115c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x16115cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161160: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161164: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x161164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x161168: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x161168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x16116c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x16116cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x161170: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x161170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161174: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x161174u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x161178: 0x3042feff  andi        $v0, $v0, 0xFEFF
    ctx->pc = 0x161178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65279);
    // 0x16117c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16117cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x161180: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x161180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161184: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x161184u;
    SET_GPR_U32(ctx, 31, 0x16118Cu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x161184u, 0x16118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16118Cu;
label_16118c:
    // 0x16118c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161190: 0xc054800  jal         func_152000
    ctx->pc = 0x161190u;
    SET_GPR_U32(ctx, 31, 0x161198u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x161190u, 0x161198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161198u;
label_161198:
    // 0x161198: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x161198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16119c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x16119Cu;
    SET_GPR_U32(ctx, 31, 0x1611A4u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x16119Cu, 0x1611A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611A4u;
label_1611a4:
    // 0x1611a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1611a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1611a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1611a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1611ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1611ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1611ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1611B4u;
    // 0x1611b4: 0x0  nop
    ctx->pc = 0x1611b4u;
    // NOP
    // 0x1611b8: 0x0  nop
    ctx->pc = 0x1611b8u;
    // NOP
    // 0x1611bc: 0x0  nop
    ctx->pc = 0x1611bcu;
    // NOP
    ctx->pc = 0x1611c0u;
}
