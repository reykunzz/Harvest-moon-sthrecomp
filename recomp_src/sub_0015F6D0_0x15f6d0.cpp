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

// Function: sub_0015F6D0
// Address: 0x15f6d0 - 0x15fad0
void sub_0015F6D0_0x15f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F6D0_0x15f6d0");
#endif

    switch (ctx->pc) {
        case 0x15f740u: goto label_15f740;
        case 0x15f770u: goto label_15f770;
        case 0x15f7a4u: goto label_15f7a4;
        case 0x15f7d8u: goto label_15f7d8;
        case 0x15f80cu: goto label_15f80c;
        case 0x15f978u: goto label_15f978;
        case 0x15f9b8u: goto label_15f9b8;
        default: break;
    }

    ctx->pc = 0x15f6d0u;

    // 0x15f6d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x15f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x15f6d4: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x15f6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x15f6d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x15f6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x15f6dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15f6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x15f6e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15f6e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15f6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15f6e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15f6ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15f6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15f6f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15f6f4: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x15f6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x15f6f8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x15f6f8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f6fc: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x15f6fcu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f700: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x15f700u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f704: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x15f704u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f708: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15f708u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f70c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15f70cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f710: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x15f710u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15f714: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f718: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f71c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f724: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f728: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f72c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f734: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15f734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15f738: 0xc052330  jal         func_148CC0
    ctx->pc = 0x15F738u;
    SET_GPR_U32(ctx, 31, 0x15F740u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x15F738u, 0x15F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F740u;
label_15f740:
    // 0x15f740: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x15f740u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f744: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f748: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f74c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f750: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f754: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f758: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f75c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f764: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15f764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15f768: 0xc052344  jal         func_148D10
    ctx->pc = 0x15F768u;
    SET_GPR_U32(ctx, 31, 0x15F770u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15F768u, 0x15F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F770u;
label_15f770:
    // 0x15f770: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x15f770u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15f774: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x15f774u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x15f778: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f77c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f780: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f788: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f78c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f790: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f794: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f798: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15f798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15f79c: 0xc052344  jal         func_148D10
    ctx->pc = 0x15F79Cu;
    SET_GPR_U32(ctx, 31, 0x15F7A4u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15F79Cu, 0x15F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7A4u;
label_15f7a4:
    // 0x15f7a4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x15f7a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15f7a8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x15f7a8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x15f7ac: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f7acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f7b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f7b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f7b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f7bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f7c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f7c4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f7c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f7cc: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15f7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15f7d0: 0xc052344  jal         func_148D10
    ctx->pc = 0x15F7D0u;
    SET_GPR_U32(ctx, 31, 0x15F7D8u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15F7D0u, 0x15F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7D8u;
label_15f7d8:
    // 0x15f7d8: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x15f7d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15f7dc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x15f7dcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x15f7e0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f7e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f7e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f7e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f7ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f7f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f7f4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f7f8: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f7fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f800: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15f800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15f804: 0xc052344  jal         func_148D10
    ctx->pc = 0x15F804u;
    SET_GPR_U32(ctx, 31, 0x15F80Cu);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15F804u, 0x15F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F80Cu;
label_15f80c:
    // 0x15f80c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x15f80cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15f810: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x15f810u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x15f814: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x15f814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x15f818: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15f818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15f81c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15f820: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15f820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15f824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f828: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15f828u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f82c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15f82cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f830: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x15f830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x15f834: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15f834u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15f838: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x15f838u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15f83c: 0x14600098  bnez        $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x15F83Cu;
    {
        const bool branch_taken_0x15f83c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f83c) {
            ctx->pc = 0x15FAA0u;
            goto label_15faa0;
        }
    }
    ctx->pc = 0x15F844u;
    // 0x15f844: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x15f844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x15f848: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15f848u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15f84c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15f84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15f850: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15f850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15f854: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f858: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15f858u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f85c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15f85cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f860: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x15f860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x15f864: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15f864u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15f868: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x15f868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x15f86c: 0x1420008c  bnez        $at, . + 4 + (0x8C << 2)
    ctx->pc = 0x15F86Cu;
    {
        const bool branch_taken_0x15f86c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f86c) {
            ctx->pc = 0x15FAA0u;
            goto label_15faa0;
        }
    }
    ctx->pc = 0x15F874u;
    // 0x15f874: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x15f874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x15f878: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x15f878u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15f87c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f880: 0x1083004d  beq         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x15F880u;
    {
        const bool branch_taken_0x15f880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15f880) {
            ctx->pc = 0x15F9B8u;
            goto label_15f9b8;
        }
    }
    ctx->pc = 0x15F888u;
    // 0x15f888: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f88c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f890: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f894: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f898: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f89c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f8a0: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f8a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15f8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f8a8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x15f8a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f8ac: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x15f8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x15f8b0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x15f8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f8b4: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x15f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x15f8b8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15f8b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f8bc: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f8c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f8c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f8c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f8cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f8d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f8d4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f8d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f8dc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15f8dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15f8e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15f8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f8e4: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x15f8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x15f8e8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15f8ec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F8ECu;
    {
        const bool branch_taken_0x15f8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f8ec) {
            ctx->pc = 0x15F8FCu;
            goto label_15f8fc;
        }
    }
    ctx->pc = 0x15F8F4u;
    // 0x15f8f4: 0x36220020  ori         $v0, $s1, 0x20
    ctx->pc = 0x15f8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x15f8f8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15f8f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15f8fc:
    // 0x15f8fc: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f904: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f90c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f910: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f914: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f91c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15f91cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15f920: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15f920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15f924: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x15f924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x15f928: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x15f928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15f92c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F92Cu;
    {
        const bool branch_taken_0x15f92c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f92c) {
            ctx->pc = 0x15F93Cu;
            goto label_15f93c;
        }
    }
    ctx->pc = 0x15F934u;
    // 0x15f934: 0x36224000  ori         $v0, $s1, 0x4000
    ctx->pc = 0x15f934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x15f938: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15f938u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15f93c:
    // 0x15f93c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15f93cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f940: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f944: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f948: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f94c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15f950: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15f954: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15f958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f95c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x15f95cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15f960: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15f960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15f964: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x15f964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x15f968: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x15f968u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x15f96c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x15f96cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15f970: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x15F970u;
    SET_GPR_U32(ctx, 31, 0x15F978u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x15F970u, 0x15F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F978u;
label_15f978:
    // 0x15f978: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x15f978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x15f97c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x15f97cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15f980: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15f980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f984: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x15F984u;
    {
        const bool branch_taken_0x15f984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15f984) {
            ctx->pc = 0x15FAA0u;
            goto label_15faa0;
        }
    }
    ctx->pc = 0x15F98Cu;
    // 0x15f98c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15f98cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f990: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15f990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15f994: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15f998: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f99c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f99cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f9a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f9a4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f9a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f9ac: 0xa4700006  sh          $s0, 0x6($v1)
    ctx->pc = 0x15f9acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 16));
    // 0x15f9b0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x15F9B0u;
    {
        const bool branch_taken_0x15f9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f9b0) {
            ctx->pc = 0x15FAA0u;
            goto label_15faa0;
        }
    }
    ctx->pc = 0x15F9B8u;
label_15f9b8:
    // 0x15f9b8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x15f9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x15f9bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x15f9bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15f9c0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15f9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f9c4: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x15F9C4u;
    {
        const bool branch_taken_0x15f9c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15f9c4) {
            ctx->pc = 0x15FAA0u;
            goto label_15faa0;
        }
    }
    ctx->pc = 0x15F9CCu;
    // 0x15f9cc: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15f9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15f9d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15f9d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15f9d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15f9d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f9dc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f9e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f9e4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f9e8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15f9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f9ec: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x15f9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x15f9f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15f9f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15f9f4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f9f8: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x15f9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x15f9fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa00: 0x8c760000  lw          $s6, 0x0($v1)
    ctx->pc = 0x15fa00u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15fa04: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15fa04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fa08: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15fa08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15fa0c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15fa10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa14: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15fa14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15fa18: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15fa18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15fa1c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15fa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15fa20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa24: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x15fa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15fa28: 0x762821  addu        $a1, $v1, $s6
    ctx->pc = 0x15fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x15fa2c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15fa2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fa30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15fa30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15fa34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15fa38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa3c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15fa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15fa40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15fa44: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15fa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15fa48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa4c: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x15fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x15fa50: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x15fa50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15fa54: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15fa54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fa58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15fa58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15fa5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15fa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15fa60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15fa64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15fa68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15fa6c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15fa70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa74: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x15fa74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x15fa78: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x15fa78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15fa7c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15fa7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fa80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15fa80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15fa84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15fa84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15fa88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15fa90: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15fa94: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15fa94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15fa98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fa9c: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x15fa9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
label_15faa0:
    // 0x15faa0: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x15faa0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15faa4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x15faa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15faa8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x15faa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15faac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15faacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15fab0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15fab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15fab4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15fab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15fab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15fab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fabc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15fabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fac0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x15fac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x15fac4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FACCu;
    // 0x15facc: 0x0  nop
    ctx->pc = 0x15faccu;
    // NOP
    ctx->pc = 0x15fad0u;
}
