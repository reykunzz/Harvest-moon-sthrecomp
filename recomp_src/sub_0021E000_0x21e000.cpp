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

// Function: sub_0021E000
// Address: 0x21e000 - 0x21e1a0
void sub_0021E000_0x21e000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E000_0x21e000");
#endif

    switch (ctx->pc) {
        case 0x21e030u: goto label_21e030;
        case 0x21e064u: goto label_21e064;
        case 0x21e0d0u: goto label_21e0d0;
        case 0x21e124u: goto label_21e124;
        case 0x21e15cu: goto label_21e15c;
        default: break;
    }

    ctx->pc = 0x21e000u;

    // 0x21e000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e004: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21e004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21e008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21e008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21e00c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e010: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21e010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21e014: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21e014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21e018: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x21e018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e01c: 0x10830059  beq         $a0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x21E01Cu;
    {
        const bool branch_taken_0x21e01c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e01c) {
            ctx->pc = 0x21E184u;
            goto label_21e184;
        }
    }
    ctx->pc = 0x21E024u;
    // 0x21e024: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21e024u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e028: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x21E028u;
    {
        const bool branch_taken_0x21e028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e028) {
            ctx->pc = 0x21E170u;
            goto label_21e170;
        }
    }
    ctx->pc = 0x21E030u;
label_21e030:
    // 0x21e030: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e034: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e034u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e038: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e03c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e040: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x21e040u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x21e044: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21e044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e048: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21e048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21e04c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21e050: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21e050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21e054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e058: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x21e058u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21e05c: 0xc048f58  jal         func_123D60
    ctx->pc = 0x21E05Cu;
    SET_GPR_U32(ctx, 31, 0x21E064u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x21E05Cu, 0x21E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E064u;
label_21e064:
    // 0x21e064: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x21E064u;
    {
        const bool branch_taken_0x21e064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e064) {
            ctx->pc = 0x21E160u;
            goto label_21e160;
        }
    }
    ctx->pc = 0x21E06Cu;
    // 0x21e06c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21e06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e070: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e070u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e074: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21e074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21e078: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e07c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e080: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x21e080u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x21e084: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21e084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21e088: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e088u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e08c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21e08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21e090: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21E090u;
    {
        const bool branch_taken_0x21e090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e090) {
            ctx->pc = 0x21E124u;
            goto label_21e124;
        }
    }
    ctx->pc = 0x21E098u;
    // 0x21e098: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e09c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e09cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e0a0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e0a4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21e0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e0a8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21e0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e0ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e0acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e0b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21e0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21e0b4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e0b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e0bc: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x21e0bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x21e0c0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21e0c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e0c4: 0x9084000e  lbu         $a0, 0xE($a0)
    ctx->pc = 0x21e0c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21e0c8: 0xc04e648  jal         func_139920
    ctx->pc = 0x21E0C8u;
    SET_GPR_U32(ctx, 31, 0x21E0D0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x21E0C8u, 0x21E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0D0u;
label_21e0d0:
    // 0x21e0d0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e0d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e0d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e0d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21e0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21e0dc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e0e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21e0e4: 0x84650012  lh          $a1, 0x12($v1)
    ctx->pc = 0x21e0e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x21e0e8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e0ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e0ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e0f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21e0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21e0f4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21e0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e0f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21e0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21e0fc: 0xa4650010  sh          $a1, 0x10($v1)
    ctx->pc = 0x21e0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x21e100: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x21e100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21e104: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e108: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e108u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e10c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21e10cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21e110: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21e110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e114: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21e114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21e118: 0xa4650012  sh          $a1, 0x12($v1)
    ctx->pc = 0x21e118u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x21e11c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21E11Cu;
    {
        const bool branch_taken_0x21e11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e11c) {
            ctx->pc = 0x21E160u;
            goto label_21e160;
        }
    }
    ctx->pc = 0x21E124u;
label_21e124:
    // 0x21e124: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e128: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e128u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e12c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e130: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21e130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e134: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21e134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e138: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21e138u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21e13c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21e140: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e148: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x21e148u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x21e14c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21e14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e150: 0x9084000e  lbu         $a0, 0xE($a0)
    ctx->pc = 0x21e150u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21e154: 0xc04e648  jal         func_139920
    ctx->pc = 0x21E154u;
    SET_GPR_U32(ctx, 31, 0x21E15Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x21E154u, 0x21E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E15Cu;
label_21e15c:
    // 0x21e15c: 0x0  nop
    ctx->pc = 0x21e15cu;
    // NOP
label_21e160:
    // 0x21e160: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21e160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21e164: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21e164u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21e168: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21e168u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21e16c: 0x0  nop
    ctx->pc = 0x21e16cu;
    // NOP
label_21e170:
    // 0x21e170: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21e170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21e174: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21e174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21e178: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x21e178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x21e17c: 0x1460ffac  bnez        $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x21E17Cu;
    {
        const bool branch_taken_0x21e17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e17c) {
            ctx->pc = 0x21E030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21e030;
        }
    }
    ctx->pc = 0x21E184u;
label_21e184:
    // 0x21e184: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21e184u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e188: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e18c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21e18cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21e190: 0x3e00008  jr          $ra
    ctx->pc = 0x21E190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E198u;
    // 0x21e198: 0x0  nop
    ctx->pc = 0x21e198u;
    // NOP
    // 0x21e19c: 0x0  nop
    ctx->pc = 0x21e19cu;
    // NOP
    ctx->pc = 0x21e1a0u;
}
