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

// Function: sub_0014F4C0
// Address: 0x14f4c0 - 0x14f5b0
void sub_0014F4C0_0x14f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4C0_0x14f4c0");
#endif

    switch (ctx->pc) {
        case 0x14f4e8u: goto label_14f4e8;
        case 0x14f4f8u: goto label_14f4f8;
        case 0x14f518u: goto label_14f518;
        case 0x14f544u: goto label_14f544;
        case 0x14f570u: goto label_14f570;
        default: break;
    }

    ctx->pc = 0x14f4c0u;

    // 0x14f4c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14f4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14f4c4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x14f4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x14f4c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14f4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14f4cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14f4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14f4d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14f4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14f4d4: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x14f4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x14f4d8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14f4d8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f4dc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14f4dcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f4e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x14F4E0u;
    {
        const bool branch_taken_0x14f4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f4e0) {
            ctx->pc = 0x14F578u;
            goto label_14f578;
        }
    }
    ctx->pc = 0x14F4E8u;
label_14f4e8:
    // 0x14f4e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14f4e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f4ec: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x14f4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14f4f0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x14F4F0u;
    SET_GPR_U32(ctx, 31, 0x14F4F8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x14F4F0u, 0x14F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F4F8u;
label_14f4f8:
    // 0x14f4f8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f4fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f4fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f500: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f500u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f504: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f504u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14f508: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14f508u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f50c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x14f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14f510: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x14F510u;
    SET_GPR_U32(ctx, 31, 0x14F518u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x14F510u, 0x14F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F518u;
label_14f518:
    // 0x14f518: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f51c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f51cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f520: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f520u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f524: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f524u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14f528: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x14f528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14f52c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x14f52cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14f530: 0x27a6004d  addiu       $a2, $sp, 0x4D
    ctx->pc = 0x14f530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    // 0x14f534: 0x27a7004e  addiu       $a3, $sp, 0x4E
    ctx->pc = 0x14f534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x14f538: 0x27a8004f  addiu       $t0, $sp, 0x4F
    ctx->pc = 0x14f538u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x14f53c: 0xc061b84  jal         func_186E10
    ctx->pc = 0x14F53Cu;
    SET_GPR_U32(ctx, 31, 0x14F544u);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x14F53Cu, 0x14F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F544u;
label_14f544:
    // 0x14f544: 0x93a2004e  lbu         $v0, 0x4E($sp)
    ctx->pc = 0x14f544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x14f548: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f54c: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x14F54Cu;
    {
        const bool branch_taken_0x14f54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f54c) {
            ctx->pc = 0x14F4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f4e8;
        }
    }
    ctx->pc = 0x14F554u;
    // 0x14f554: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x14f554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14f558: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x14f558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14f55c: 0x93a6004d  lbu         $a2, 0x4D($sp)
    ctx->pc = 0x14f55cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 77)));
    // 0x14f560: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x14f560u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f564: 0x93a8004f  lbu         $t0, 0x4F($sp)
    ctx->pc = 0x14f564u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x14f568: 0xc061b60  jal         func_186D80
    ctx->pc = 0x14F568u;
    SET_GPR_U32(ctx, 31, 0x14F570u);
    ctx->pc = 0x186D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D80u, 0x14F568u, 0x14F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F570u;
label_14f570:
    // 0x14f570: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14f570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14f574: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x14f574u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_14f578:
    // 0x14f578: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x14f578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x14f57c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x14f57cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14f580: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14f580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14f584: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x14f584u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14f588: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x14F588u;
    {
        const bool branch_taken_0x14f588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f588) {
            ctx->pc = 0x14F4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f4e8;
        }
    }
    ctx->pc = 0x14F590u;
    // 0x14f590: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x14f590u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14f594: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14f594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14f598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f59c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f5a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x14f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14f5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x14F5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F5ACu;
    // 0x14f5ac: 0x0  nop
    ctx->pc = 0x14f5acu;
    // NOP
    ctx->pc = 0x14f5b0u;
}
