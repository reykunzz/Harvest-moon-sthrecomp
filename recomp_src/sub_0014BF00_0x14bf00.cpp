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

// Function: sub_0014BF00
// Address: 0x14bf00 - 0x14c0c0
void sub_0014BF00_0x14bf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BF00_0x14bf00");
#endif

    switch (ctx->pc) {
        case 0x14bf14u: goto label_14bf14;
        case 0x14bf48u: goto label_14bf48;
        case 0x14bf80u: goto label_14bf80;
        case 0x14bf90u: goto label_14bf90;
        case 0x14bfa0u: goto label_14bfa0;
        case 0x14bfccu: goto label_14bfcc;
        case 0x14bff4u: goto label_14bff4;
        case 0x14bffcu: goto label_14bffc;
        case 0x14c024u: goto label_14c024;
        case 0x14c02cu: goto label_14c02c;
        case 0x14c054u: goto label_14c054;
        case 0x14c068u: goto label_14c068;
        case 0x14c08cu: goto label_14c08c;
        default: break;
    }

    ctx->pc = 0x14bf00u;

    // 0x14bf00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14bf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14bf04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14bf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14bf08: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x14bf08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x14bf0c: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x14BF0Cu;
    SET_GPR_U32(ctx, 31, 0x14BF14u);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x14BF0Cu, 0x14BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF14u;
label_14bf14:
    // 0x14bf14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14bf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bf18: 0xa3828874  sb          $v0, -0x778C($gp)
    ctx->pc = 0x14bf18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936692), (uint8_t)GPR_U32(ctx, 2));
    // 0x14bf1c: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x14bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x14bf20: 0x34459280  ori         $a1, $v0, 0x9280
    ctx->pc = 0x14bf20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37504);
    // 0x14bf24: 0x93828858  lbu         $v0, -0x77A8($gp)
    ctx->pc = 0x14bf24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936664)));
    // 0x14bf28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14bf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bf2c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x14bf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14bf30: 0x27828850  addiu       $v0, $gp, -0x77B0
    ctx->pc = 0x14bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936656));
    // 0x14bf34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14bf38: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x14bf38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14bf3c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x14bf3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14bf40: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14BF40u;
    SET_GPR_U32(ctx, 31, 0x14BF48u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14BF40u, 0x14BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF48u;
label_14bf48:
    // 0x14bf48: 0x93828858  lbu         $v0, -0x77A8($gp)
    ctx->pc = 0x14bf48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936664)));
    // 0x14bf4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14bf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bf50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x14bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14bf54: 0x27828850  addiu       $v0, $gp, -0x77B0
    ctx->pc = 0x14bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936656));
    // 0x14bf58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14bf5c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14bf60: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x14bf60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x14bf64: 0x24060744  addiu       $a2, $zero, 0x744
    ctx->pc = 0x14bf64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1860));
    // 0x14bf68: 0x240700d3  addiu       $a3, $zero, 0xD3
    ctx->pc = 0x14bf68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x14bf6c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14bf6cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bf70: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14bf70u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bf74: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x14bf74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14bf78: 0xc04dc80  jal         func_137200
    ctx->pc = 0x14BF78u;
    SET_GPR_U32(ctx, 31, 0x14BF80u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x14BF78u, 0x14BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF80u;
label_14bf80:
    // 0x14bf80: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14bf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14bf84: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14bf84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bf88: 0xc04e648  jal         func_139920
    ctx->pc = 0x14BF88u;
    SET_GPR_U32(ctx, 31, 0x14BF90u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x14BF88u, 0x14BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF90u;
label_14bf90:
    // 0x14bf90: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x14bf90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14bf94: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14bf94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bf98: 0xc053058  jal         func_14C160
    ctx->pc = 0x14BF98u;
    SET_GPR_U32(ctx, 31, 0x14BFA0u);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x14BF98u, 0x14BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BFA0u;
label_14bfa0:
    // 0x14bfa0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14bfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bfa4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14bfa8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x14BFA8u;
    {
        const bool branch_taken_0x14bfa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14bfa8) {
            ctx->pc = 0x14C02Cu;
            goto label_14c02c;
        }
    }
    ctx->pc = 0x14BFB0u;
    // 0x14bfb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bfb4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14BFB4u;
    {
        const bool branch_taken_0x14bfb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14bfb4) {
            ctx->pc = 0x14BFFCu;
            goto label_14bffc;
        }
    }
    ctx->pc = 0x14BFBCu;
    // 0x14bfbc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BFBCu;
    {
        const bool branch_taken_0x14bfbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bfbc) {
            ctx->pc = 0x14BFCCu;
            goto label_14bfcc;
        }
    }
    ctx->pc = 0x14BFC4u;
    // 0x14bfc4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x14BFC4u;
    {
        const bool branch_taken_0x14bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bfc4) {
            ctx->pc = 0x14C054u;
            goto label_14c054;
        }
    }
    ctx->pc = 0x14BFCCu;
label_14bfcc:
    // 0x14bfcc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14bfccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bfd0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x14bfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x14bfd4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14bfd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14bfd8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14bfd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14bfdc: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x14bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x14bfe0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14bfe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14bfe4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14bfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14bfe8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14bfe8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bfec: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x14BFECu;
    SET_GPR_U32(ctx, 31, 0x14BFF4u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x14BFECu, 0x14BFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BFF4u;
label_14bff4:
    // 0x14bff4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x14BFF4u;
    {
        const bool branch_taken_0x14bff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bff4) {
            ctx->pc = 0x14C054u;
            goto label_14c054;
        }
    }
    ctx->pc = 0x14BFFCu;
label_14bffc:
    // 0x14bffc: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x14bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x14c000: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14c000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14c004: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x14c004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x14c008: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14c008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14c00c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14c00cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14c010: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14c010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14c014: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14c014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14c018: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14c018u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c01c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x14C01Cu;
    SET_GPR_U32(ctx, 31, 0x14C024u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x14C01Cu, 0x14C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C024u;
label_14c024:
    // 0x14c024: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x14C024u;
    {
        const bool branch_taken_0x14c024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c024) {
            ctx->pc = 0x14C054u;
            goto label_14c054;
        }
    }
    ctx->pc = 0x14C02Cu;
label_14c02c:
    // 0x14c02c: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x14c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x14c030: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14c030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14c034: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14c034u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14c038: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x14c038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x14c03c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14c03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14c040: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14c040u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14c044: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14c044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14c048: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14c048u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c04c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x14C04Cu;
    SET_GPR_U32(ctx, 31, 0x14C054u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x14C04Cu, 0x14C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C054u;
label_14c054:
    // 0x14c054: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14c054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14c058: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14c058u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c05c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14c05cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c060: 0xc04e988  jal         func_13A620
    ctx->pc = 0x14C060u;
    SET_GPR_U32(ctx, 31, 0x14C068u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x14C060u, 0x14C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C068u;
label_14c068:
    // 0x14c068: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14c068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14c06c: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x14c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x836750u));
    // 0x14c070: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x14c070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x14c074: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x14c074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x14c078: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14c078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14c07c: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x14c07cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x836750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x836750u, _value); } while (0);
    // 0x14c080: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14c080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14c084: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x14C084u;
    SET_GPR_U32(ctx, 31, 0x14C08Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x14C084u, 0x14C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C08Cu;
label_14c08c:
    // 0x14c08c: 0x93838858  lbu         $v1, -0x77A8($gp)
    ctx->pc = 0x14c08cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936664)));
    // 0x14c090: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x14c090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x14c094: 0xa3838858  sb          $v1, -0x77A8($gp)
    ctx->pc = 0x14c094u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936664), (uint8_t)GPR_U32(ctx, 3));
    // 0x14c098: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x14c098u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14c09c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14c09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14c0a0: 0xa4236754  sh          $v1, 0x6754($at)
    ctx->pc = 0x14c0a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x836754u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x836754u, _value); } while (0);
    // 0x14c0a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14c0a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c0a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14c0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14c0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x14C0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C0B4u;
    // 0x14c0b4: 0x0  nop
    ctx->pc = 0x14c0b4u;
    // NOP
    // 0x14c0b8: 0x0  nop
    ctx->pc = 0x14c0b8u;
    // NOP
    // 0x14c0bc: 0x0  nop
    ctx->pc = 0x14c0bcu;
    // NOP
    ctx->pc = 0x14c0c0u;
}
