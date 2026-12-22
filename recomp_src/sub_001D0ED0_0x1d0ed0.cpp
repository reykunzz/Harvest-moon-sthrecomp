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

// Function: sub_001D0ED0
// Address: 0x1d0ed0 - 0x1d1000
void sub_001D0ED0_0x1d0ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0ED0_0x1d0ed0");
#endif

    switch (ctx->pc) {
        case 0x1d0ee8u: goto label_1d0ee8;
        case 0x1d0ef8u: goto label_1d0ef8;
        case 0x1d0f00u: goto label_1d0f00;
        case 0x1d0f10u: goto label_1d0f10;
        case 0x1d0f24u: goto label_1d0f24;
        case 0x1d0f34u: goto label_1d0f34;
        case 0x1d0f78u: goto label_1d0f78;
        case 0x1d0f88u: goto label_1d0f88;
        case 0x1d0f98u: goto label_1d0f98;
        case 0x1d0facu: goto label_1d0fac;
        case 0x1d0fb8u: goto label_1d0fb8;
        case 0x1d0fc0u: goto label_1d0fc0;
        case 0x1d0fd0u: goto label_1d0fd0;
        default: break;
    }

    ctx->pc = 0x1d0ed0u;

    // 0x1d0ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0ed4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d0ed8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0ed8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0edc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d0edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d0ee0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D0EE0u;
    SET_GPR_U32(ctx, 31, 0x1D0EE8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D0EE0u, 0x1D0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EE8u;
label_1d0ee8:
    // 0x1d0ee8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0EE8u;
    {
        const bool branch_taken_0x1d0ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ee8) {
            ctx->pc = 0x1D0F24u;
            goto label_1d0f24;
        }
    }
    ctx->pc = 0x1D0EF0u;
    // 0x1d0ef0: 0xc0745e4  jal         func_1D1790
    ctx->pc = 0x1D0EF0u;
    SET_GPR_U32(ctx, 31, 0x1D0EF8u);
    ctx->pc = 0x1D1790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1790u, 0x1D0EF0u, 0x1D0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EF8u;
label_1d0ef8:
    // 0x1d0ef8: 0xc074590  jal         func_1D1640
    ctx->pc = 0x1D0EF8u;
    SET_GPR_U32(ctx, 31, 0x1D0F00u);
    ctx->pc = 0x1D1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1640u, 0x1D0EF8u, 0x1D0F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F00u;
label_1d0f00:
    // 0x1d0f00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0f00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0f04: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d0f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d0f08: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D0F08u;
    SET_GPR_U32(ctx, 31, 0x1D0F10u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D0F08u, 0x1D0F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F10u;
label_1d0f10:
    // 0x1d0f10: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1d0f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d0f14: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0f18: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0f18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d0f1c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1D0F1Cu;
    {
        const bool branch_taken_0x1d0f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f1c) {
            ctx->pc = 0x1D0FF0u;
            goto label_1d0ff0;
        }
    }
    ctx->pc = 0x1D0F24u;
label_1d0f24:
    // 0x1d0f24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0f24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0f28: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1d0f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d0f2c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D0F2Cu;
    SET_GPR_U32(ctx, 31, 0x1D0F34u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D0F2Cu, 0x1D0F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F34u;
label_1d0f34:
    // 0x1d0f34: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D0F34u;
    {
        const bool branch_taken_0x1d0f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f34) {
            ctx->pc = 0x1D0FC0u;
            goto label_1d0fc0;
        }
    }
    ctx->pc = 0x1D0F3Cu;
    // 0x1d0f3c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0f40: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d0f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d0f44: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d0f44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0f48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d0f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0f4c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1d0f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1d0f50: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1d0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1d0f54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d0f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0f58: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d0f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0f5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d0f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0f60: 0x28410063  slti        $at, $v0, 0x63
    ctx->pc = 0x1d0f60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x1d0f64: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0F64u;
    {
        const bool branch_taken_0x1d0f64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f64) {
            ctx->pc = 0x1D0FACu;
            goto label_1d0fac;
        }
    }
    ctx->pc = 0x1D0F6Cu;
    // 0x1d0f6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0f6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0f70: 0xc04f504  jal         func_13D410
    ctx->pc = 0x1D0F70u;
    SET_GPR_U32(ctx, 31, 0x1D0F78u);
    ctx->pc = 0x13D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D410u, 0x1D0F70u, 0x1D0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F78u;
label_1d0f78:
    // 0x1d0f78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0f78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0f7c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1d0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d0f80: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D0F80u;
    SET_GPR_U32(ctx, 31, 0x1D0F88u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D0F80u, 0x1D0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F88u;
label_1d0f88:
    // 0x1d0f88: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x1d0f88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1d0f8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d0f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0f90: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x1D0F90u;
    SET_GPR_U32(ctx, 31, 0x1D0F98u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1D0F90u, 0x1D0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F98u;
label_1d0f98:
    // 0x1d0f98: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1d0f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1d0f9c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0fa0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d0fa4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D0FA4u;
    {
        const bool branch_taken_0x1d0fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0fa4) {
            ctx->pc = 0x1D0FF0u;
            goto label_1d0ff0;
        }
    }
    ctx->pc = 0x1D0FACu;
label_1d0fac:
    // 0x1d0fac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1d0facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d0fb0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1D0FB0u;
    SET_GPR_U32(ctx, 31, 0x1D0FB8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D0FB0u, 0x1D0FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FB8u;
label_1d0fb8:
    // 0x1d0fb8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D0FB8u;
    {
        const bool branch_taken_0x1d0fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0fb8) {
            ctx->pc = 0x1D0FF0u;
            goto label_1d0ff0;
        }
    }
    ctx->pc = 0x1D0FC0u;
label_1d0fc0:
    // 0x1d0fc0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0fc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0fc4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1d0fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d0fc8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D0FC8u;
    SET_GPR_U32(ctx, 31, 0x1D0FD0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D0FC8u, 0x1D0FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FD0u;
label_1d0fd0:
    // 0x1d0fd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0FD0u;
    {
        const bool branch_taken_0x1d0fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0fd0) {
            ctx->pc = 0x1D0FF0u;
            goto label_1d0ff0;
        }
    }
    ctx->pc = 0x1D0FD8u;
    // 0x1d0fd8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1d0fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d0fdc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0fe0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d0fe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d0fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0fe8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0fec: 0xa06401a9  sb          $a0, 0x1A9($v1)
    ctx->pc = 0x1d0fecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 425), (uint8_t)GPR_U32(ctx, 4));
label_1d0ff0:
    // 0x1d0ff0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d0ff0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0ff4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d0ff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d0ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1000u;
}
