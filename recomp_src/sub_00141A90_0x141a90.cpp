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

// Function: sub_00141A90
// Address: 0x141a90 - 0x141cb0
void sub_00141A90_0x141a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141A90_0x141a90");
#endif

    switch (ctx->pc) {
        case 0x141b1cu: goto label_141b1c;
        case 0x141b68u: goto label_141b68;
        case 0x141bc8u: goto label_141bc8;
        case 0x141bfcu: goto label_141bfc;
        case 0x141c44u: goto label_141c44;
        case 0x141c4cu: goto label_141c4c;
        case 0x141c70u: goto label_141c70;
        case 0x141c78u: goto label_141c78;
        case 0x141c9cu: goto label_141c9c;
        default: break;
    }

    ctx->pc = 0x141a90u;

    // 0x141a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141a94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x141a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x141a98: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x141a98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x141a9c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x141a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x141aa0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x141aa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141aa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141aa8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141aac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141ab0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141ab4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x141ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141ab8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x141ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x141abc: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x141abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x141ac0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x141ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x141ac4: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x141ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x141ac8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x141ac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141acc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x141accu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141ad0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141ad4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141ad8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141adc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141ae0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x141ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141ae4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x141ae8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141aec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141af0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141af4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141af8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141afc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141afcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141b00: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141b00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141b04: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x141b04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x141b08: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x141b08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141b0c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x141b0cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141b10: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x141b10u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141b14: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x141B14u;
    SET_GPR_U32(ctx, 31, 0x141B1Cu);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x141B14u, 0x141B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141B1Cu;
label_141b1c:
    // 0x141b1c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141b1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141b20: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x141b20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141b24: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141b24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141b28: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x141b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141b2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141b30: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141b34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141b38: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141b3c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x141b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141b40: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141b40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x141b44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141b48: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141b4c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141b50: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141b54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141b58: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x141b58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x141b5c: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x141b5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141b60: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x141B60u;
    SET_GPR_U32(ctx, 31, 0x141B68u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x141B60u, 0x141B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141B68u;
label_141b68:
    // 0x141b68: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x141b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141b6c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x141b6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141b70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141b74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141b78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141b7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141b80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141b84: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x141b84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141b88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141b8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x141b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x141b90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x141b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141b94: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x141b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141b98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141b9c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141ba0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141ba4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141bac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141bacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141bb0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141bb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141bb4: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x141bb4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141bb8: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x141bb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141bbc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x141bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x141bc0: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x141BC0u;
    SET_GPR_U32(ctx, 31, 0x141BC8u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x141BC0u, 0x141BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141BC8u;
label_141bc8:
    // 0x141bc8: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x141bc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141bcc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141bccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x141bd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141bd4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141bd8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141bdc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141be4: 0xa0440050  sb          $a0, 0x50($v0)
    ctx->pc = 0x141be4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x141be8: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x141be8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141bec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x141becu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141bf0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x141bf0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141bf4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x141BF4u;
    SET_GPR_U32(ctx, 31, 0x141BFCu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x141BF4u, 0x141BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141BFCu;
label_141bfc:
    // 0x141bfc: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x141bfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141c04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141c04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141c08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141c0c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141c10: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x141c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141c14: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x141c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x141c18: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x141c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x141c1c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x141c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x141c20: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x141c20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x141c24: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x141c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141c2c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x141C2Cu;
    {
        const bool branch_taken_0x141c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x141c2c) {
            ctx->pc = 0x141C4Cu;
            goto label_141c4c;
        }
    }
    ctx->pc = 0x141C34u;
    // 0x141c34: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x141c34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c38: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x141c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x141c3c: 0xc04e648  jal         func_139920
    ctx->pc = 0x141C3Cu;
    SET_GPR_U32(ctx, 31, 0x141C44u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x141C3Cu, 0x141C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141C44u;
label_141c44:
    // 0x141c44: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x141C44u;
    {
        const bool branch_taken_0x141c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141c44) {
            ctx->pc = 0x141C9Cu;
            goto label_141c9c;
        }
    }
    ctx->pc = 0x141C4Cu;
label_141c4c:
    // 0x141c4c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x141c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141c54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x141c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x141c58: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x141C58u;
    {
        const bool branch_taken_0x141c58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141c58) {
            ctx->pc = 0x141C78u;
            goto label_141c78;
        }
    }
    ctx->pc = 0x141C60u;
    // 0x141c60: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x141c60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c64: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x141c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x141c68: 0xc04e648  jal         func_139920
    ctx->pc = 0x141C68u;
    SET_GPR_U32(ctx, 31, 0x141C70u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x141C68u, 0x141C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141C70u;
label_141c70:
    // 0x141c70: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x141C70u;
    {
        const bool branch_taken_0x141c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141c70) {
            ctx->pc = 0x141C9Cu;
            goto label_141c9c;
        }
    }
    ctx->pc = 0x141C78u;
label_141c78:
    // 0x141c78: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x141c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141c80: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x141c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x141c84: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x141C84u;
    {
        const bool branch_taken_0x141c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141c84) {
            ctx->pc = 0x141C9Cu;
            goto label_141c9c;
        }
    }
    ctx->pc = 0x141C8Cu;
    // 0x141c8c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x141c8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c90: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x141c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x141c94: 0xc04e648  jal         func_139920
    ctx->pc = 0x141C94u;
    SET_GPR_U32(ctx, 31, 0x141C9Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x141C94u, 0x141C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141C9Cu;
label_141c9c:
    // 0x141c9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x141c9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141ca0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x141ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x141CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141CACu;
    // 0x141cac: 0x0  nop
    ctx->pc = 0x141cacu;
    // NOP
    ctx->pc = 0x141cb0u;
}
