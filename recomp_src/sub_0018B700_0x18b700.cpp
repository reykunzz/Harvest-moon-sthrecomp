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

// Function: sub_0018B700
// Address: 0x18b700 - 0x18b830
void sub_0018B700_0x18b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B700_0x18b700");
#endif

    switch (ctx->pc) {
        case 0x18b73cu: goto label_18b73c;
        case 0x18b748u: goto label_18b748;
        case 0x18b760u: goto label_18b760;
        case 0x18b778u: goto label_18b778;
        case 0x18b790u: goto label_18b790;
        case 0x18b7a8u: goto label_18b7a8;
        case 0x18b7c0u: goto label_18b7c0;
        case 0x18b7dcu: goto label_18b7dc;
        case 0x18b7fcu: goto label_18b7fc;
        case 0x18b810u: goto label_18b810;
        default: break;
    }

    ctx->pc = 0x18b700u;

    // 0x18b700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18b704: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18b704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18b708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b70c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x18b70cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b710: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x18b710u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x18b714: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x18b714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b718: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b71c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x18b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x18b720: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x18b720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x18b724: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x18b724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x18b728: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18b728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18b72c: 0x8c5000f0  lw          $s0, 0xF0($v0)
    ctx->pc = 0x18b72cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x18b730: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b730u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b734: 0xc049994  jal         func_126650
    ctx->pc = 0x18B734u;
    SET_GPR_U32(ctx, 31, 0x18B73Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x18B734u, 0x18B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B73Cu;
label_18b73c:
    // 0x18b73c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b73cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b740: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x18B740u;
    SET_GPR_U32(ctx, 31, 0x18B748u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x18B740u, 0x18B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B748u;
label_18b748:
    // 0x18b748: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x18b748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x18b74c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x18b74cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x18b750: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b750u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b754: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18b754u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18b758: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18B758u;
    SET_GPR_U32(ctx, 31, 0x18B760u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18B758u, 0x18B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B760u;
label_18b760:
    // 0x18b760: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x18b760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x18b764: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x18b764u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x18b768: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18b768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b76c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18b76cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18b770: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18B770u;
    SET_GPR_U32(ctx, 31, 0x18B778u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18B770u, 0x18B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B778u;
label_18b778:
    // 0x18b778: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x18b778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x18b77c: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x18b77cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x18b780: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18b780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b784: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18b784u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18b788: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18B788u;
    SET_GPR_U32(ctx, 31, 0x18B790u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18B788u, 0x18B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B790u;
label_18b790:
    // 0x18b790: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x18b790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x18b794: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x18b794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x18b798: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18b798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18b79c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18b79cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18b7a0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18B7A0u;
    SET_GPR_U32(ctx, 31, 0x18B7A8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18B7A0u, 0x18B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7A8u;
label_18b7a8:
    // 0x18b7a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18b7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18b7ac: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x18b7acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x18b7b0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x18b7b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b7b4: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x18b7b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b7b8: 0xc059fe0  jal         func_167F80
    ctx->pc = 0x18B7B8u;
    SET_GPR_U32(ctx, 31, 0x18B7C0u);
    ctx->pc = 0x167F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167F80u, 0x18B7B8u, 0x18B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7C0u;
label_18b7c0:
    // 0x18b7c0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x18b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x18b7c4: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x18b7c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x18b7c8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x18b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x18b7cc: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x18b7ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x18b7d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b7d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b7d4: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x18B7D4u;
    SET_GPR_U32(ctx, 31, 0x18B7DCu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x18B7D4u, 0x18B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7DCu;
label_18b7dc:
    // 0x18b7dc: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x18b7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x18b7e0: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x18b7e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x18b7e4: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x18b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x18b7e8: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x18b7e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x18b7ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b7ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b7f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18b7f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b7f4: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x18B7F4u;
    SET_GPR_U32(ctx, 31, 0x18B7FCu);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x18B7F4u, 0x18B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7FCu;
label_18b7fc:
    // 0x18b7fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b7fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b800: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x18b800u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18b804: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18b804u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b808: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x18B808u;
    SET_GPR_U32(ctx, 31, 0x18B810u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x18B808u, 0x18B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B810u;
label_18b810:
    // 0x18b810: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18b810u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b818: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x18b818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18b81c: 0x3e00008  jr          $ra
    ctx->pc = 0x18B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B824u;
    // 0x18b824: 0x0  nop
    ctx->pc = 0x18b824u;
    // NOP
    // 0x18b828: 0x0  nop
    ctx->pc = 0x18b828u;
    // NOP
    // 0x18b82c: 0x0  nop
    ctx->pc = 0x18b82cu;
    // NOP
    ctx->pc = 0x18b830u;
}
