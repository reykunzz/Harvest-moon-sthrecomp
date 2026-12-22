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

// Function: sub_001C2A90
// Address: 0x1c2a90 - 0x1c2c20
void sub_001C2A90_0x1c2a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2A90_0x1c2a90");
#endif

    switch (ctx->pc) {
        case 0x1c2ac0u: goto label_1c2ac0;
        case 0x1c2aecu: goto label_1c2aec;
        case 0x1c2af8u: goto label_1c2af8;
        case 0x1c2b18u: goto label_1c2b18;
        case 0x1c2b20u: goto label_1c2b20;
        case 0x1c2b30u: goto label_1c2b30;
        case 0x1c2b5cu: goto label_1c2b5c;
        case 0x1c2b68u: goto label_1c2b68;
        case 0x1c2b88u: goto label_1c2b88;
        case 0x1c2b9cu: goto label_1c2b9c;
        default: break;
    }

    ctx->pc = 0x1c2a90u;

    // 0x1c2a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c2a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c2a94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c2a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c2a98: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c2a98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c2a9c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c2a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2aa0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2aa4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2aa8: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C2AA8u;
    {
        const bool branch_taken_0x1c2aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2aa8) {
            ctx->pc = 0x1C2B20u;
            goto label_1c2b20;
        }
    }
    ctx->pc = 0x1C2AB0u;
    // 0x1c2ab0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c2ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2ab4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c2ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c2ab8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C2AB8u;
    SET_GPR_U32(ctx, 31, 0x1C2AC0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C2AB8u, 0x1C2AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AC0u;
label_1c2ac0:
    // 0x1c2ac0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1c2ac4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c2ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c2ac8: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1c2ac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c2acc: 0x3c024370  lui         $v0, 0x4370
    ctx->pc = 0x1c2accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17264 << 16));
    // 0x1c2ad0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2ad4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1c2ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1c2ad8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c2ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c2adc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c2adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2ae0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c2ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c2ae4: 0xc04ec44  jal         func_13B110
    ctx->pc = 0x1C2AE4u;
    SET_GPR_U32(ctx, 31, 0x1C2AECu);
    ctx->pc = 0x13B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B110u, 0x1C2AE4u, 0x1C2AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AECu;
label_1c2aec:
    // 0x1c2aec: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c2aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2af0: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x1C2AF0u;
    SET_GPR_U32(ctx, 31, 0x1C2AF8u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x1C2AF0u, 0x1C2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AF8u;
label_1c2af8:
    // 0x1c2af8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c2af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2afc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1c2afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c2b00: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c2b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2b04: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1c2b04u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2b08: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1c2b08u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2b0c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1c2b0cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2b10: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x1C2B10u;
    SET_GPR_U32(ctx, 31, 0x1C2B18u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1C2B10u, 0x1C2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B18u;
label_1c2b18:
    // 0x1c2b18: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1C2B18u;
    {
        const bool branch_taken_0x1c2b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2b18) {
            ctx->pc = 0x1C2B88u;
            goto label_1c2b88;
        }
    }
    ctx->pc = 0x1C2B20u;
label_1c2b20:
    // 0x1c2b20: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2b24: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c2b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c2b28: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C2B28u;
    SET_GPR_U32(ctx, 31, 0x1C2B30u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C2B28u, 0x1C2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B30u;
label_1c2b30:
    // 0x1c2b30: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1c2b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1c2b34: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c2b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c2b38: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c2b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c2b3c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c2b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c2b40: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1c2b40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c2b44: 0x3c0243aa  lui         $v0, 0x43AA
    ctx->pc = 0x1c2b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17322 << 16));
    // 0x1c2b48: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2b4c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2b50: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c2b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c2b54: 0xc04ec44  jal         func_13B110
    ctx->pc = 0x1C2B54u;
    SET_GPR_U32(ctx, 31, 0x1C2B5Cu);
    ctx->pc = 0x13B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B110u, 0x1C2B54u, 0x1C2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B5Cu;
label_1c2b5c:
    // 0x1c2b5c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2b60: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x1C2B60u;
    SET_GPR_U32(ctx, 31, 0x1C2B68u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x1C2B60u, 0x1C2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B68u;
label_1c2b68:
    // 0x1c2b68: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2b6c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1c2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c2b70: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c2b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2b74: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1c2b74u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2b78: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1c2b78u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2b7c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1c2b7cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2b80: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x1C2B80u;
    SET_GPR_U32(ctx, 31, 0x1C2B88u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1C2B80u, 0x1C2B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B88u;
label_1c2b88:
    // 0x1c2b88: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c2b88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2b8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c2b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2b90: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c2b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2b94: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C2B94u;
    SET_GPR_U32(ctx, 31, 0x1C2B9Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C2B94u, 0x1C2B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B9Cu;
label_1c2b9c:
    // 0x1c2b9c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c2b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2ba0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c2ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c2ba4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c2ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c2ba8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c2ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c2bac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c2bb0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1c2bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c2bb4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c2bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c2bb8: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x1c2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1c2bbc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c2bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c2bc0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1c2bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1c2bc4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c2bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2bc8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c2bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c2bcc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c2bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c2bd0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c2bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c2bd4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c2bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c2bd8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c2bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c2bdc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2be0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c2be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c2be4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c2be4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1c2be8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c2be8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2bec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c2becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c2bf0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c2bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c2bf4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c2bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c2bf8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c2bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c2bfc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c2bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c2c00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2c04: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1c2c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1c2c08: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c2c08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1c2c0c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c2c0cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2c10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c2c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2c14: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2C1Cu;
    // 0x1c2c1c: 0x0  nop
    ctx->pc = 0x1c2c1cu;
    // NOP
    ctx->pc = 0x1c2c20u;
}
