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

// Function: sub_001D9E20
// Address: 0x1d9e20 - 0x1d9fb0
void sub_001D9E20_0x1d9e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9E20_0x1d9e20");
#endif

    switch (ctx->pc) {
        case 0x1d9e44u: goto label_1d9e44;
        case 0x1d9e7cu: goto label_1d9e7c;
        case 0x1d9eb0u: goto label_1d9eb0;
        case 0x1d9ec4u: goto label_1d9ec4;
        case 0x1d9f1cu: goto label_1d9f1c;
        case 0x1d9f4cu: goto label_1d9f4c;
        case 0x1d9f5cu: goto label_1d9f5c;
        case 0x1d9f78u: goto label_1d9f78;
        case 0x1d9f88u: goto label_1d9f88;
        case 0x1d9f98u: goto label_1d9f98;
        default: break;
    }

    ctx->pc = 0x1d9e20u;

    // 0x1d9e20: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1d9e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1d9e24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d9e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d9e28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d9e2c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x1d9e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x1d9e30: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1d9e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1d9e34: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1d9e34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1d9e38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d9e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9e3c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1D9E3Cu;
    SET_GPR_U32(ctx, 31, 0x1D9E44u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1D9E3Cu, 0x1D9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E44u;
label_1d9e44:
    // 0x1d9e44: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1d9e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1d9e48: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1d9e48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1d9e4c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1d9e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1d9e50: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1d9e50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d9e54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d9e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9e58: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1d9e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9e5c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1d9e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1d9e60: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1d9e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d9e64: 0x24470100  addiu       $a3, $v0, 0x100
    ctx->pc = 0x1d9e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1d9e68: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1d9e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1d9e6c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1d9e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d9e70: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x1d9e70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d9e74: 0xc052388  jal         func_148E20
    ctx->pc = 0x1D9E74u;
    SET_GPR_U32(ctx, 31, 0x1D9E7Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1D9E74u, 0x1D9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E7Cu;
label_1d9e7c:
    // 0x1d9e7c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1d9e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1d9e80: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1d9e80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d9e84: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d9e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9e88: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x1d9e88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d9e8c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d9e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d9e90: 0x244448d0  addiu       $a0, $v0, 0x48D0
    ctx->pc = 0x1d9e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 18640));
    // 0x1d9e94: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d9e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9e98: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d9e98u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9e9c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d9e9cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9ea0: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x1d9ea0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d9ea4: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1d9ea4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d9ea8: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1D9EA8u;
    SET_GPR_U32(ctx, 31, 0x1D9EB0u);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1D9EA8u, 0x1D9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9EB0u;
label_1d9eb0:
    // 0x1d9eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9eb4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d9eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9eb8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d9eb8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d9ebc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D9EBCu;
    {
        const bool branch_taken_0x1d9ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9ebc) {
            ctx->pc = 0x1D9F28u;
            goto label_1d9f28;
        }
    }
    ctx->pc = 0x1D9EC4u;
label_1d9ec4:
    // 0x1d9ec4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1d9ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9ec8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9ec8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9ecc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d9eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d9ed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9ed4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d9ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9ed8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d9ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d9edc: 0x244248d0  addiu       $v0, $v0, 0x48D0
    ctx->pc = 0x1d9edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18640));
    // 0x1d9ee0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1d9ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9ee4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1d9ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9ee8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9ee8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9eec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1d9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d9ef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9ef4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d9ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9ef8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d9ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d9efc: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x1d9efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1d9f00: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d9f00u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9f04: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d9f04u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9f08: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x1d9f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1d9f0c: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1d9f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d9f10: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1d9f10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d9f14: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1D9F14u;
    SET_GPR_U32(ctx, 31, 0x1D9F1Cu);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1D9F14u, 0x1D9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F1Cu;
label_1d9f1c:
    // 0x1d9f1c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1d9f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d9f20: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d9f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9f24: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d9f24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1d9f28:
    // 0x1d9f28: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d9f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9f2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d9f2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9f30: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x1d9f30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d9f34: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1D9F34u;
    {
        const bool branch_taken_0x1d9f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9f34) {
            ctx->pc = 0x1D9EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9ec4;
        }
    }
    ctx->pc = 0x1D9F3Cu;
    // 0x1d9f3c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1d9f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d9f40: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d9f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9f44: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1D9F44u;
    SET_GPR_U32(ctx, 31, 0x1D9F4Cu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1D9F44u, 0x1D9F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F4Cu;
label_1d9f4c:
    // 0x1d9f4c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1d9f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d9f50: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d9f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9f54: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1D9F54u;
    SET_GPR_U32(ctx, 31, 0x1D9F5Cu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1D9F54u, 0x1D9F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F5Cu;
label_1d9f5c:
    // 0x1d9f5c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1d9f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1d9f60: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1d9f60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d9f64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d9f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9f68: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1d9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1d9f6c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d9f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9f70: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1D9F70u;
    SET_GPR_U32(ctx, 31, 0x1D9F78u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1D9F70u, 0x1D9F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F78u;
label_1d9f78:
    // 0x1d9f78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9f78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9f7c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d9f7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9f80: 0xc076ec0  jal         func_1DBB00
    ctx->pc = 0x1D9F80u;
    SET_GPR_U32(ctx, 31, 0x1D9F88u);
    ctx->pc = 0x1DBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB00u, 0x1D9F80u, 0x1D9F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F88u;
label_1d9f88:
    // 0x1d9f88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d9f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9f8c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d9f8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9f90: 0xc076ff0  jal         func_1DBFC0
    ctx->pc = 0x1D9F90u;
    SET_GPR_U32(ctx, 31, 0x1D9F98u);
    ctx->pc = 0x1DBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBFC0u, 0x1D9F90u, 0x1D9F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F98u;
label_1d9f98:
    // 0x1d9f98: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d9f98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9f9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d9f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9fa0: 0x27bd0130  addiu       $sp, $sp, 0x130
    ctx->pc = 0x1d9fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1d9fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9FACu;
    // 0x1d9fac: 0x0  nop
    ctx->pc = 0x1d9facu;
    // NOP
    ctx->pc = 0x1d9fb0u;
}
