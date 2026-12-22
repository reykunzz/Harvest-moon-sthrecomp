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

// Function: sub_001E0E10
// Address: 0x1e0e10 - 0x1e0ee0
void sub_001E0E10_0x1e0e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0E10_0x1e0e10");
#endif

    switch (ctx->pc) {
        case 0x1e0e20u: goto label_1e0e20;
        case 0x1e0e3cu: goto label_1e0e3c;
        case 0x1e0e50u: goto label_1e0e50;
        case 0x1e0e58u: goto label_1e0e58;
        case 0x1e0e6cu: goto label_1e0e6c;
        case 0x1e0e7cu: goto label_1e0e7c;
        case 0x1e0e90u: goto label_1e0e90;
        default: break;
    }

    ctx->pc = 0x1e0e10u;

    // 0x1e0e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e0e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e0e14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e0e18: 0xc0783b8  jal         func_1E0EE0
    ctx->pc = 0x1E0E18u;
    SET_GPR_U32(ctx, 31, 0x1E0E20u);
    ctx->pc = 0x1E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EE0u, 0x1E0E18u, 0x1E0E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E20u;
label_1e0e20:
    // 0x1e0e20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e0e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0e24: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1E0E24u;
    {
        const bool branch_taken_0x1e0e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0e24) {
            ctx->pc = 0x1E0ECCu;
            goto label_1e0ecc;
        }
    }
    ctx->pc = 0x1E0E2Cu;
    // 0x1e0e2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0e2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0e30: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e0e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e0e34: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E0E34u;
    SET_GPR_U32(ctx, 31, 0x1E0E3Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E0E34u, 0x1E0E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E3Cu;
label_1e0e3c:
    // 0x1e0e3c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E0E3Cu;
    {
        const bool branch_taken_0x1e0e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0e3c) {
            ctx->pc = 0x1E0E6Cu;
            goto label_1e0e6c;
        }
    }
    ctx->pc = 0x1E0E44u;
    // 0x1e0e44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e0e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0e48: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E0E48u;
    SET_GPR_U32(ctx, 31, 0x1E0E50u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E0E48u, 0x1E0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E50u;
label_1e0e50:
    // 0x1e0e50: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1E0E50u;
    SET_GPR_U32(ctx, 31, 0x1E0E58u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1E0E50u, 0x1E0E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E58u;
label_1e0e58:
    // 0x1e0e58: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e0e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e0e5c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0e60: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e0e60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e0e64: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E0E64u;
    {
        const bool branch_taken_0x1e0e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0e64) {
            ctx->pc = 0x1E0ECCu;
            goto label_1e0ecc;
        }
    }
    ctx->pc = 0x1E0E6Cu;
label_1e0e6c:
    // 0x1e0e6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0e6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0e70: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e0e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e0e74: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E0E74u;
    SET_GPR_U32(ctx, 31, 0x1E0E7Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E0E74u, 0x1E0E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E7Cu;
label_1e0e7c:
    // 0x1e0e7c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E0E7Cu;
    {
        const bool branch_taken_0x1e0e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0e7c) {
            ctx->pc = 0x1E0ECCu;
            goto label_1e0ecc;
        }
    }
    ctx->pc = 0x1E0E84u;
    // 0x1e0e84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0e84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0e88: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E0E88u;
    SET_GPR_U32(ctx, 31, 0x1E0E90u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E0E88u, 0x1E0E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E90u;
label_1e0e90:
    // 0x1e0e90: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e0e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e0e94: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0e98: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1e0e98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e0e9c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1e0e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e0ea0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0ea0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e0ea4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ea8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e0ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e0eac: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0eb0: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x1e0eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e0eb4: 0x263c  dsll32      $a0, $zero, 24
    ctx->pc = 0x1e0eb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 24));
    // 0x1e0eb8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e0eb8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e0ebc: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ec0: 0xa0640008  sb          $a0, 0x8($v1)
    ctx->pc = 0x1e0ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e0ec4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ec8: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x1e0ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
label_1e0ecc:
    // 0x1e0ecc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e0eccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0ed0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e0ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0EDCu;
    // 0x1e0edc: 0x0  nop
    ctx->pc = 0x1e0edcu;
    // NOP
    ctx->pc = 0x1e0ee0u;
}
