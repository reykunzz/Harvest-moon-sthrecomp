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

// Function: sub_0011E0A0
// Address: 0x11e0a0 - 0x11e470
void sub_0011E0A0_0x11e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E0A0_0x11e0a0");
#endif

    switch (ctx->pc) {
        case 0x11e204u: goto label_11e204;
        case 0x11e228u: goto label_11e228;
        case 0x11e314u: goto label_11e314;
        case 0x11e358u: goto label_11e358;
        case 0x11e3a4u: goto label_11e3a4;
        case 0x11e3b0u: goto label_11e3b0;
        case 0x11e3ccu: goto label_11e3cc;
        default: break;
    }

    ctx->pc = 0x11e0a0u;

    // 0x11e0a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x11e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x11e0a4: 0x7fbf0080  sq          $ra, 0x80($sp)
    ctx->pc = 0x11e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 31));
    // 0x11e0a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x11e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x11e0ac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11e0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11e0b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11e0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11e0b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11e0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11e0b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11e0bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11e0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11e0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11e0c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11e0c8: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x11e0c8u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11e0cc: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x11e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x11e0d0: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e0d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11e0d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11e0d8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x11e0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11e0dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e0e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e0e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e0e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e0ec: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11e0ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11e0f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x11e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e0f4: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x11e0f4u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11e0f8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x11e0f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e0fc: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x11e0fcu;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e100: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x11e100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x11e104: 0x64110002  daddiu      $s1, $zero, 0x2
    ctx->pc = 0x11e104u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x11e108: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x11e108u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e10c: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x11e10cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e110: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E110u;
    {
        const bool branch_taken_0x11e110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E110u;
        // 0x11e114: 0x7000a628  paddub      $s4, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e110) {
            ctx->pc = 0x11E124u;
            goto label_11e124;
        }
    }
    ctx->pc = 0x11E118u;
    // 0x11e118: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x11e118u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x11e11c: 0x7200be28  paddub      $s7, $s0, $zero
    ctx->pc = 0x11e11cu;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11e120: 0x641400ff  daddiu      $s4, $zero, 0xFF
    ctx->pc = 0x11e120u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_11e124:
    // 0x11e124: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e128: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e12c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e130: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e130u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e134: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11e134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e138: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11e13c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e140: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11e140u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11e144: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x11e144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x11e148: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E148u;
    {
        const bool branch_taken_0x11e148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E148u;
        // 0x11e14c: 0x32a3ffff  andi        $v1, $s5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e148) {
            ctx->pc = 0x11E164u;
            goto label_11e164;
        }
    }
    ctx->pc = 0x11E150u;
    // 0x11e150: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x11e150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x11e154: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11e154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11e158: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x11e158u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e15c: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x11e15cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e160: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
label_11e164:
    // 0x11e164: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e168: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e168u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e16c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e170: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11e170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e178: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11e178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e17c: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x11e17cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x11e180: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E180u;
    {
        const bool branch_taken_0x11e180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e180) {
            ctx->pc = 0x11E1A0u;
            goto label_11e1a0;
        }
    }
    ctx->pc = 0x11E188u;
    // 0x11e188: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x11e188u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x11e18c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x11e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x11e190: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11e190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11e194: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x11e194u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e198: 0x64130002  daddiu      $s3, $zero, 0x2
    ctx->pc = 0x11e198u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x11e19c: 0x64110003  daddiu      $s1, $zero, 0x3
    ctx->pc = 0x11e19cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
label_11e1a0:
    // 0x11e1a0: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e1a4: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e1a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e1ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e1b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e1b4: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x11e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x11e1b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e1bc: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11e1bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11e1c0: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x11e1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x11e1c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11E1C4u;
    {
        const bool branch_taken_0x11e1c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E1C4u;
        // 0x11e1c8: 0x30c2ffff  andi        $v0, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e1c4) {
            ctx->pc = 0x11E1D4u;
            goto label_11e1d4;
        }
    }
    ctx->pc = 0x11E1CCu;
    // 0x11e1cc: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x11e1ccu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x11e1d0: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x11e1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_11e1d4:
    // 0x11e1d4: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x11e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x11e1d8: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x11e1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x11e1dc: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x11e1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x11e1e0: 0xe6c0000c  swc1        $f0, 0xC($s6)
    ctx->pc = 0x11e1e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 12), bits); }
    // 0x11e1e4: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e1e8: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e1ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e1f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e1f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e1f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e1fc: 0xc047acc  jal         func_11EB30
    ctx->pc = 0x11E1FCu;
    SET_GPR_U32(ctx, 31, 0x11E204u);
    ctx->pc = 0x11E200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E1FCu;
    // 0x11e200: 0x94440014  lhu         $a0, 0x14($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EB30u, 0x11E1FCu, 0x11E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E204u;
label_11e204:
    // 0x11e204: 0xfec20010  sd          $v0, 0x10($s6)
    ctx->pc = 0x11e204u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 16), GPR_U64(ctx, 2));
    // 0x11e208: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e20c: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e210: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e214: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e214u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e218: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11e218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e21c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e220: 0xc047aec  jal         func_11EBB0
    ctx->pc = 0x11E220u;
    SET_GPR_U32(ctx, 31, 0x11E228u);
    ctx->pc = 0x11E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E220u;
    // 0x11e224: 0x94440014  lhu         $a0, 0x14($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EBB0u, 0x11E220u, 0x11E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E228u;
label_11e228:
    // 0x11e228: 0xfec20018  sd          $v0, 0x18($s6)
    ctx->pc = 0x11e228u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 24), GPR_U64(ctx, 2));
    // 0x11e22c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x11e22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x11e230: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11e230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e234: 0xfec20020  sd          $v0, 0x20($s6)
    ctx->pc = 0x11e234u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 2));
    // 0x11e238: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x11e238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x11e23c: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x11e23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x11e240: 0x34430001  ori         $v1, $v0, 0x1
    ctx->pc = 0x11e240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x11e244: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x11e244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x11e248: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11e248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e24c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11e24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11e250: 0xfec20028  sd          $v0, 0x28($s6)
    ctx->pc = 0x11e250u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 40), GPR_U64(ctx, 2));
    // 0x11e254: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x11e254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11e258: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x11e258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x11e25c: 0xfec50030  sd          $a1, 0x30($s6)
    ctx->pc = 0x11e25cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 48), GPR_U64(ctx, 5));
    // 0x11e260: 0xfec30038  sd          $v1, 0x38($s6)
    ctx->pc = 0x11e260u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 56), GPR_U64(ctx, 3));
    // 0x11e264: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x11e264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x11e268: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x11e268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x11e26c: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x11e26cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x11e270: 0x34630804  ori         $v1, $v1, 0x804
    ctx->pc = 0x11e270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2052);
    // 0x11e274: 0x21478  dsll        $v0, $v0, 17
    ctx->pc = 0x11e274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 17);
    // 0x11e278: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x11e278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11e27c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11e27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11e280: 0xfec20040  sd          $v0, 0x40($s6)
    ctx->pc = 0x11e280u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 64), GPR_U64(ctx, 2));
    // 0x11e284: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e288: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e28c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e290: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x11e290u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e294: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11e294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e298: 0x26c30050  addiu       $v1, $s6, 0x50
    ctx->pc = 0x11e298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
    // 0x11e29c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e2a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e2a4: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x11e2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e2a8: 0xe6c00048  swc1        $f0, 0x48($s6)
    ctx->pc = 0x11e2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 72), bits); }
    // 0x11e2ac: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e2b0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x11e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11e2b4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x11e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x11e2b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e2bc: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x11e2bcu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e2c0: 0xd8470010  lqc2        $vf7, 0x10($v0)
    ctx->pc = 0x11e2c0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11e2c4: 0xd8480020  lqc2        $vf8, 0x20($v0)
    ctx->pc = 0x11e2c4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11e2c8: 0xd8490030  lqc2        $vf9, 0x30($v0)
    ctx->pc = 0x11e2c8u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11e2cc: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x11e2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x11e2d0: 0xf8670010  sqc2        $vf7, 0x10($v1)
    ctx->pc = 0x11e2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x11e2d4: 0xf8680020  sqc2        $vf8, 0x20($v1)
    ctx->pc = 0x11e2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x11e2d8: 0xf8690030  sqc2        $vf9, 0x30($v1)
    ctx->pc = 0x11e2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x11e2dc: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11e2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e2e0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11e2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e2e4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x11e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e2e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x11e2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11e2ec: 0x90820064  lbu         $v0, 0x64($a0)
    ctx->pc = 0x11e2ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x11e2f0: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x11E2F0u;
    {
        const bool branch_taken_0x11e2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x11e2f0) {
            ctx->pc = 0x11E358u;
            goto label_11e358;
        }
    }
    ctx->pc = 0x11E2F8u;
    // 0x11e2f8: 0x94a20016  lhu         $v0, 0x16($a1)
    ctx->pc = 0x11e2f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x11e2fc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x11e2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x11e300: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E300u;
    {
        const bool branch_taken_0x11e300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x11e300) {
            ctx->pc = 0x11E314u;
            goto label_11e314;
        }
    }
    ctx->pc = 0x11E308u;
    // 0x11e308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11e308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e30c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11E30Cu;
    {
        const bool branch_taken_0x11e30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E30Cu;
        // 0x11e310: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e30c) {
            ctx->pc = 0x11E318u;
            goto label_11e318;
        }
    }
    ctx->pc = 0x11E314u;
label_11e314:
    // 0x11e314: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x11e314u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_11e318:
    // 0x11e318: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e31c: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e320: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e324: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e324u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e328: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11e328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e32c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x11e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e330: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e334: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11e334u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11e338: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x11e338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x11e33c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E33Cu;
    {
        const bool branch_taken_0x11e33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E33Cu;
        // 0x11e340: 0x64020009  daddiu      $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e33c) {
            ctx->pc = 0x11E350u;
            goto label_11e350;
        }
    }
    ctx->pc = 0x11E344u;
    // 0x11e344: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11e344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11e348: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x11e348u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x11e34c: 0x64020009  daddiu      $v0, $zero, 0x9
    ctx->pc = 0x11e34cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
label_11e350:
    // 0x11e350: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x11E350u;
    {
        const bool branch_taken_0x11e350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E350u;
        // 0x11e354: 0x7bbf0080  lq          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e350) {
            ctx->pc = 0x11E440u;
            goto label_11e440;
        }
    }
    ctx->pc = 0x11E358u;
label_11e358:
    // 0x11e358: 0xc4810060  lwc1        $f1, 0x60($a0)
    ctx->pc = 0x11e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11e35c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x11e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x11e360: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11e360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11e364: 0x0  nop
    ctx->pc = 0x11e364u;
    // NOP
    // 0x11e368: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x11e368u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11e36c: 0x0  nop
    ctx->pc = 0x11e36cu;
    // NOP
    // 0x11e370: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x11E370u;
    {
        const bool branch_taken_0x11e370 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11e370) {
            ctx->pc = 0x11E3B0u;
            goto label_11e3b0;
        }
    }
    ctx->pc = 0x11E378u;
    // 0x11e378: 0x94a30016  lhu         $v1, 0x16($a1)
    ctx->pc = 0x11e378u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x11e37c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11e380: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x11e380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x11e384: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E384u;
    {
        const bool branch_taken_0x11e384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E384u;
        // 0x11e388: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e384) {
            ctx->pc = 0x11E39Cu;
            goto label_11e39c;
        }
    }
    ctx->pc = 0x11E38Cu;
    // 0x11e38c: 0x90820065  lbu         $v0, 0x65($a0)
    ctx->pc = 0x11e38cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 101)));
    // 0x11e390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E390u;
    {
        const bool branch_taken_0x11e390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E390u;
        // 0x11e394: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e390) {
            ctx->pc = 0x11E3A8u;
            goto label_11e3a8;
        }
    }
    ctx->pc = 0x11E398u;
    // 0x11e398: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x11e398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_11e39c:
    // 0x11e39c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11E39Cu;
    {
        const bool branch_taken_0x11e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E39Cu;
        // 0x11e3a0: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e39c) {
            ctx->pc = 0x11E3D0u;
            goto label_11e3d0;
        }
    }
    ctx->pc = 0x11E3A4u;
label_11e3a4:
    // 0x11e3a4: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x11e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_11e3a8:
    // 0x11e3a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x11E3A8u;
    {
        const bool branch_taken_0x11e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3A8u;
        // 0x11e3ac: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3a8) {
            ctx->pc = 0x11E3D0u;
            goto label_11e3d0;
        }
    }
    ctx->pc = 0x11E3B0u;
label_11e3b0:
    // 0x11e3b0: 0x94a20016  lhu         $v0, 0x16($a1)
    ctx->pc = 0x11e3b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x11e3b4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x11e3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x11e3b8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E3B8u;
    {
        const bool branch_taken_0x11e3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x11e3b8) {
            ctx->pc = 0x11E3CCu;
            goto label_11e3cc;
        }
    }
    ctx->pc = 0x11E3C0u;
    // 0x11e3c0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x11e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x11e3c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11E3C4u;
    {
        const bool branch_taken_0x11e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3C4u;
        // 0x11e3c8: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3c4) {
            ctx->pc = 0x11E3D0u;
            goto label_11e3d0;
        }
    }
    ctx->pc = 0x11E3CCu;
label_11e3cc:
    // 0x11e3cc: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x11e3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_11e3d0:
    // 0x11e3d0: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11e3d4: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x11e3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x11e3d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e3dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e3e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11e3e4: 0x26c50090  addiu       $a1, $s6, 0x90
    ctx->pc = 0x11e3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 144));
    // 0x11e3e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e3ec: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x11e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x11e3f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x11e3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x11e3f4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x11e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11e3f8: 0xd8660000  lqc2        $vf6, 0x0($v1)
    ctx->pc = 0x11e3f8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11e3fc: 0xd8670010  lqc2        $vf7, 0x10($v1)
    ctx->pc = 0x11e3fcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11e400: 0xd8680020  lqc2        $vf8, 0x20($v1)
    ctx->pc = 0x11e400u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x11e404: 0xd8690030  lqc2        $vf9, 0x30($v1)
    ctx->pc = 0x11e404u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x11e408: 0xd84a0000  lqc2        $vf10, 0x0($v0)
    ctx->pc = 0x11e408u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e40c: 0xd84b0010  lqc2        $vf11, 0x10($v0)
    ctx->pc = 0x11e40cu;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11e410: 0xd84c0020  lqc2        $vf12, 0x20($v0)
    ctx->pc = 0x11e410u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11e414: 0xd84d0030  lqc2        $vf13, 0x30($v0)
    ctx->pc = 0x11e414u;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11e418: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x11e418u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x11e41c: 0xf8a70010  sqc2        $vf7, 0x10($a1)
    ctx->pc = 0x11e41cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x11e420: 0xf8a80020  sqc2        $vf8, 0x20($a1)
    ctx->pc = 0x11e420u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x11e424: 0xf8a90030  sqc2        $vf9, 0x30($a1)
    ctx->pc = 0x11e424u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x11e428: 0xf8aa0040  sqc2        $vf10, 0x40($a1)
    ctx->pc = 0x11e428u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x11e42c: 0xf8ab0050  sqc2        $vf11, 0x50($a1)
    ctx->pc = 0x11e42cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x11e430: 0xf8ac0060  sqc2        $vf12, 0x60($a1)
    ctx->pc = 0x11e430u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 96), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x11e434: 0xf8ad0070  sqc2        $vf13, 0x70($a1)
    ctx->pc = 0x11e434u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 112), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x11e438: 0x64020011  daddiu      $v0, $zero, 0x11
    ctx->pc = 0x11e438u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)17);
    // 0x11e43c: 0x7bbf0080  lq          $ra, 0x80($sp)
    ctx->pc = 0x11e43cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_11e440:
    // 0x11e440: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x11e440u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11e444: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11e444u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11e448: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11e448u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11e44c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11e44cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11e450: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11e450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11e454: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11e454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11e458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e45c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e460: 0x3e00008  jr          $ra
    ctx->pc = 0x11E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E460u;
        // 0x11e464: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E468u;
    // 0x11e468: 0x0  nop
    ctx->pc = 0x11e468u;
    // NOP
    // 0x11e46c: 0x0  nop
    ctx->pc = 0x11e46cu;
    // NOP
    ctx->pc = 0x11e470u;
}
