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

// Function: sub_001E0EE0
// Address: 0x1e0ee0 - 0x1e0ff0
void sub_001E0EE0_0x1e0ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0EE0_0x1e0ee0");
#endif

    switch (ctx->pc) {
        case 0x1e0f38u: goto label_1e0f38;
        case 0x1e0f50u: goto label_1e0f50;
        case 0x1e0f90u: goto label_1e0f90;
        case 0x1e0fc0u: goto label_1e0fc0;
        case 0x1e0fccu: goto label_1e0fcc;
        default: break;
    }

    ctx->pc = 0x1e0ee0u;

    // 0x1e0ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e0ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e0ee4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e0ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e0ee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e0ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e0eec: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0ef0: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e0ef0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0ef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0ef8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e0ef8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0efc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0f00: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e0f00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e0f04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0f08: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1e0f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1e0f0c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0F0Cu;
    {
        const bool branch_taken_0x1e0f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0f0c) {
            ctx->pc = 0x1E0F50u;
            goto label_1e0f50;
        }
    }
    ctx->pc = 0x1E0F14u;
    // 0x1e0f14: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0f18: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e0f18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0f1c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e0f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e0f20: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e0f20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e0f24: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E0F24u;
    {
        const bool branch_taken_0x1e0f24 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e0f24) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F2Cu;
    // 0x1e0f2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e0f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e0f30: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E0F30u;
    SET_GPR_U32(ctx, 31, 0x1E0F38u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E0F30u, 0x1E0F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F38u;
label_1e0f38:
    // 0x1e0f38: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0f3c: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x1e0f3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e0f40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e0f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e0f44: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x1e0f44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e0f48: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E0F48u;
    {
        const bool branch_taken_0x1e0f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0f48) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F50u;
label_1e0f50:
    // 0x1e0f50: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0f54: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e0f54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e0f58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0f5c: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1e0f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1e0f60: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E0F60u;
    {
        const bool branch_taken_0x1e0f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0f60) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F68u;
    // 0x1e0f68: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0f6c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e0f6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0f70: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e0f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e0f74: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e0f74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e0f78: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1e0f78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e0f7c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0F7Cu;
    {
        const bool branch_taken_0x1e0f7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0f7c) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F84u;
    // 0x1e0f84: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e0f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e0f88: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E0F88u;
    SET_GPR_U32(ctx, 31, 0x1E0F90u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E0F88u, 0x1E0F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F90u;
label_1e0f90:
    // 0x1e0f90: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0f94: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x1e0f94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e0f98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e0f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e0f9c: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x1e0f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_1e0fa0:
    // 0x1e0fa0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0fa4: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e0fa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e0fa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0fac: 0x304200cc  andi        $v0, $v0, 0xCC
    ctx->pc = 0x1e0facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)204);
    // 0x1e0fb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0FB0u;
    {
        const bool branch_taken_0x1e0fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0fb0) {
            ctx->pc = 0x1E0FCCu;
            goto label_1e0fcc;
        }
    }
    ctx->pc = 0x1E0FB8u;
    // 0x1e0fb8: 0xc078780  jal         func_1E1E00
    ctx->pc = 0x1E0FB8u;
    SET_GPR_U32(ctx, 31, 0x1E0FC0u);
    ctx->pc = 0x1E1E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1E00u, 0x1E0FB8u, 0x1E0FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0FC0u;
label_1e0fc0:
    // 0x1e0fc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0fc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0FC4u;
    {
        const bool branch_taken_0x1e0fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0fc4) {
            ctx->pc = 0x1E0FD0u;
            goto label_1e0fd0;
        }
    }
    ctx->pc = 0x1E0FCCu;
label_1e0fcc:
    // 0x1e0fcc: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e0fccu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e0fd0:
    // 0x1e0fd0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e0fd0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0fd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e0fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0fd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e0fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0FE4u;
    // 0x1e0fe4: 0x0  nop
    ctx->pc = 0x1e0fe4u;
    // NOP
    // 0x1e0fe8: 0x0  nop
    ctx->pc = 0x1e0fe8u;
    // NOP
    // 0x1e0fec: 0x0  nop
    ctx->pc = 0x1e0fecu;
    // NOP
    ctx->pc = 0x1e0ff0u;
}
