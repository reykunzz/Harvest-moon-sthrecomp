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

// Function: sub_0018CFC0
// Address: 0x18cfc0 - 0x18d2d0
void sub_0018CFC0_0x18cfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CFC0_0x18cfc0");
#endif

    switch (ctx->pc) {
        case 0x18cfdcu: goto label_18cfdc;
        case 0x18cfe4u: goto label_18cfe4;
        case 0x18cfecu: goto label_18cfec;
        case 0x18d070u: goto label_18d070;
        case 0x18d07cu: goto label_18d07c;
        case 0x18d088u: goto label_18d088;
        case 0x18d090u: goto label_18d090;
        case 0x18d0b4u: goto label_18d0b4;
        case 0x18d0c4u: goto label_18d0c4;
        case 0x18d0d0u: goto label_18d0d0;
        case 0x18d0d8u: goto label_18d0d8;
        case 0x18d12cu: goto label_18d12c;
        case 0x18d13cu: goto label_18d13c;
        case 0x18d148u: goto label_18d148;
        case 0x18d168u: goto label_18d168;
        case 0x18d1b0u: goto label_18d1b0;
        case 0x18d1e0u: goto label_18d1e0;
        case 0x18d1fcu: goto label_18d1fc;
        case 0x18d208u: goto label_18d208;
        case 0x18d220u: goto label_18d220;
        case 0x18d234u: goto label_18d234;
        case 0x18d24cu: goto label_18d24c;
        case 0x18d258u: goto label_18d258;
        case 0x18d26cu: goto label_18d26c;
        case 0x18d280u: goto label_18d280;
        case 0x18d290u: goto label_18d290;
        case 0x18d2a0u: goto label_18d2a0;
        default: break;
    }

    ctx->pc = 0x18cfc0u;

    // 0x18cfc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18cfc4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x18cfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x18cfc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18cfcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18cfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18cfd0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18cfd0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cfd4: 0xc070a78  jal         func_1C29E0
    ctx->pc = 0x18CFD4u;
    SET_GPR_U32(ctx, 31, 0x18CFDCu);
    ctx->pc = 0x1C29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C29E0u, 0x18CFD4u, 0x18CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFDCu;
label_18cfdc:
    // 0x18cfdc: 0xc070928  jal         func_1C24A0
    ctx->pc = 0x18CFDCu;
    SET_GPR_U32(ctx, 31, 0x18CFE4u);
    ctx->pc = 0x1C24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C24A0u, 0x18CFDCu, 0x18CFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFE4u;
label_18cfe4:
    // 0x18cfe4: 0xc062ee0  jal         func_18BB80
    ctx->pc = 0x18CFE4u;
    SET_GPR_U32(ctx, 31, 0x18CFECu);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x18CFE4u, 0x18CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFECu;
label_18cfec:
    // 0x18cfec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cff0: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x18cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x18cff4: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x18cff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x18cff8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x18cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18cffc: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x18CFFCu;
    {
        const bool branch_taken_0x18cffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cffc) {
            ctx->pc = 0x18D090u;
            goto label_18d090;
        }
    }
    ctx->pc = 0x18D004u;
    // 0x18d004: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d008: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18d008u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18d00c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d014: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x18D014u;
    {
        const bool branch_taken_0x18d014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d014) {
            ctx->pc = 0x18D064u;
            goto label_18d064;
        }
    }
    ctx->pc = 0x18D01Cu;
    // 0x18d01c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d020: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18d020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18d024: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d028: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18d028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d02c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x18D02Cu;
    {
        const bool branch_taken_0x18d02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d02c) {
            ctx->pc = 0x18D064u;
            goto label_18d064;
        }
    }
    ctx->pc = 0x18D034u;
    // 0x18d034: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d038: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18d038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18d03c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d040: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18d040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18d044: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D044u;
    {
        const bool branch_taken_0x18d044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d044) {
            ctx->pc = 0x18D064u;
            goto label_18d064;
        }
    }
    ctx->pc = 0x18D04Cu;
    // 0x18d04c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d050: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18d050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18d054: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d058: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18d058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18d05c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D05Cu;
    {
        const bool branch_taken_0x18d05c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d05c) {
            ctx->pc = 0x18D07Cu;
            goto label_18d07c;
        }
    }
    ctx->pc = 0x18D064u;
label_18d064:
    // 0x18d064: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d064u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d068: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18D068u;
    SET_GPR_U32(ctx, 31, 0x18D070u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18D068u, 0x18D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D070u;
label_18d070:
    // 0x18d070: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18d070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d074: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18D074u;
    SET_GPR_U32(ctx, 31, 0x18D07Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18D074u, 0x18D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D07Cu;
label_18d07c:
    // 0x18d07c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18d07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d080: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x18D080u;
    SET_GPR_U32(ctx, 31, 0x18D088u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x18D080u, 0x18D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D088u;
label_18d088:
    // 0x18d088: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x18D088u;
    {
        const bool branch_taken_0x18d088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d088) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D090u;
label_18d090:
    // 0x18d090: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d094: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x18d094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x18d098: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x18d098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x18d09c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x18d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x18d0a0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x18D0A0u;
    {
        const bool branch_taken_0x18d0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d0a0) {
            ctx->pc = 0x18D0D8u;
            goto label_18d0d8;
        }
    }
    ctx->pc = 0x18D0A8u;
    // 0x18d0a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d0a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d0ac: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18D0ACu;
    SET_GPR_U32(ctx, 31, 0x18D0B4u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18D0ACu, 0x18D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0B4u;
label_18d0b4:
    // 0x18d0b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d0b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d0b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d0b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d0bc: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x18D0BCu;
    SET_GPR_U32(ctx, 31, 0x18D0C4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18D0BCu, 0x18D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0C4u;
label_18d0c4:
    // 0x18d0c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d0c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d0c8: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x18D0C8u;
    SET_GPR_U32(ctx, 31, 0x18D0D0u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x18D0C8u, 0x18D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0D0u;
label_18d0d0:
    // 0x18d0d0: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x18D0D0u;
    {
        const bool branch_taken_0x18d0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d0d0) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D0D8u;
label_18d0d8:
    // 0x18d0d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d0dc: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18d0dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18d0e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d0e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d0e8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x18D0E8u;
    {
        const bool branch_taken_0x18d0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d0e8) {
            ctx->pc = 0x18D120u;
            goto label_18d120;
        }
    }
    ctx->pc = 0x18D0F0u;
    // 0x18d0f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d0f4: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18d0f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18d0f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d0fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d100: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D100u;
    {
        const bool branch_taken_0x18d100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d100) {
            ctx->pc = 0x18D120u;
            goto label_18d120;
        }
    }
    ctx->pc = 0x18D108u;
    // 0x18d108: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d10c: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18d10cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18d110: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d114: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x18d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x18d118: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18D118u;
    {
        const bool branch_taken_0x18d118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d118) {
            ctx->pc = 0x18D13Cu;
            goto label_18d13c;
        }
    }
    ctx->pc = 0x18D120u;
label_18d120:
    // 0x18d120: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d120u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d124: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18D124u;
    SET_GPR_U32(ctx, 31, 0x18D12Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18D124u, 0x18D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D12Cu;
label_18d12c:
    // 0x18d12c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d12cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d130: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d130u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d134: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x18D134u;
    SET_GPR_U32(ctx, 31, 0x18D13Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18D134u, 0x18D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D13Cu;
label_18d13c:
    // 0x18d13c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d13cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d140: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x18D140u;
    SET_GPR_U32(ctx, 31, 0x18D148u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x18D140u, 0x18D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D148u;
label_18d148:
    // 0x18d148: 0x97828a04  lhu         $v0, -0x75FC($gp)
    ctx->pc = 0x18d148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937092)));
    // 0x18d14c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18d14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d150: 0x28410e11  slti        $at, $v0, 0xE11
    ctx->pc = 0x18d150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3601) ? 1 : 0);
    // 0x18d154: 0x14200052  bnez        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x18D154u;
    {
        const bool branch_taken_0x18d154 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d154) {
            ctx->pc = 0x18D2A0u;
            goto label_18d2a0;
        }
    }
    ctx->pc = 0x18D15Cu;
    // 0x18d15c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d15cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d160: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x18D160u;
    SET_GPR_U32(ctx, 31, 0x18D168u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x18D160u, 0x18D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D168u;
label_18d168:
    // 0x18d168: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x18d168u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d16c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d16cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d170: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18d170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18d174: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d178: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x18d178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x18d17c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x18D17Cu;
    {
        const bool branch_taken_0x18d17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d17c) {
            ctx->pc = 0x18D258u;
            goto label_18d258;
        }
    }
    ctx->pc = 0x18D184u;
    // 0x18d184: 0x2402008d  addiu       $v0, $zero, 0x8D
    ctx->pc = 0x18d184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x18d188: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18D188u;
    {
        const bool branch_taken_0x18d188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d188) {
            ctx->pc = 0x18D234u;
            goto label_18d234;
        }
    }
    ctx->pc = 0x18D190u;
    // 0x18d190: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x18d190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x18d194: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x18D194u;
    {
        const bool branch_taken_0x18d194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d194) {
            ctx->pc = 0x18D208u;
            goto label_18d208;
        }
    }
    ctx->pc = 0x18D19Cu;
    // 0x18d19c: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x18d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x18d1a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D1A0u;
    {
        const bool branch_taken_0x18d1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d1a0) {
            ctx->pc = 0x18D1B0u;
            goto label_18d1b0;
        }
    }
    ctx->pc = 0x18D1A8u;
    // 0x18d1a8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x18D1A8u;
    {
        const bool branch_taken_0x18d1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d1a8) {
            ctx->pc = 0x18D280u;
            goto label_18d280;
        }
    }
    ctx->pc = 0x18D1B0u;
label_18d1b0:
    // 0x18d1b0: 0x97828a08  lhu         $v0, -0x75F8($gp)
    ctx->pc = 0x18d1b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937096)));
    // 0x18d1b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18d1b8: 0xa7828a08  sh          $v0, -0x75F8($gp)
    ctx->pc = 0x18d1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937096), (uint16_t)GPR_U32(ctx, 2));
    // 0x18d1bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18d1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d1c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18d1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d1c4: 0x28410065  slti        $at, $v0, 0x65
    ctx->pc = 0x18d1c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x18d1c8: 0x14200038  bnez        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x18D1C8u;
    {
        const bool branch_taken_0x18d1c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d1c8) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D1D0u;
    // 0x18d1d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d1d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d1d4: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x18d1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18d1d8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18D1D8u;
    SET_GPR_U32(ctx, 31, 0x18D1E0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18D1D8u, 0x18D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D1E0u;
label_18d1e0:
    // 0x18d1e0: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x18d1e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x18d1e4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D1E4u;
    {
        const bool branch_taken_0x18d1e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d1e4) {
            ctx->pc = 0x18D1FCu;
            goto label_18d1fc;
        }
    }
    ctx->pc = 0x18D1ECu;
    // 0x18d1ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d1ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d1f0: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x18d1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x18d1f4: 0xc04e648  jal         func_139920
    ctx->pc = 0x18D1F4u;
    SET_GPR_U32(ctx, 31, 0x18D1FCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18D1F4u, 0x18D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D1FCu;
label_18d1fc:
    // 0x18d1fc: 0xa7808a08  sh          $zero, -0x75F8($gp)
    ctx->pc = 0x18d1fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937096), (uint16_t)GPR_U32(ctx, 0));
    // 0x18d200: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x18D200u;
    {
        const bool branch_taken_0x18d200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d200) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D208u;
label_18d208:
    // 0x18d208: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D208u;
    {
        const bool branch_taken_0x18d208 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d208) {
            ctx->pc = 0x18D224u;
            goto label_18d224;
        }
    }
    ctx->pc = 0x18D210u;
    // 0x18d210: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d210u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d214: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x18d214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x18d218: 0xc04e648  jal         func_139920
    ctx->pc = 0x18D218u;
    SET_GPR_U32(ctx, 31, 0x18D220u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18D218u, 0x18D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D220u;
label_18d220:
    // 0x18d220: 0xa7808a08  sh          $zero, -0x75F8($gp)
    ctx->pc = 0x18d220u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937096), (uint16_t)GPR_U32(ctx, 0));
label_18d224:
    // 0x18d224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d228: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18d228u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d22c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x18D22Cu;
    {
        const bool branch_taken_0x18d22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d22c) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D234u;
label_18d234:
    // 0x18d234: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x18D234u;
    {
        const bool branch_taken_0x18d234 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d234) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D23Cu;
    // 0x18d23c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d23cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d240: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x18d240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x18d244: 0xc04e648  jal         func_139920
    ctx->pc = 0x18D244u;
    SET_GPR_U32(ctx, 31, 0x18D24Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18D244u, 0x18D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D24Cu;
label_18d24c:
    // 0x18d24c: 0xa7808a08  sh          $zero, -0x75F8($gp)
    ctx->pc = 0x18d24cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937096), (uint16_t)GPR_U32(ctx, 0));
    // 0x18d250: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18D250u;
    {
        const bool branch_taken_0x18d250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d250) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D258u;
label_18d258:
    // 0x18d258: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D258u;
    {
        const bool branch_taken_0x18d258 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d258) {
            ctx->pc = 0x18D270u;
            goto label_18d270;
        }
    }
    ctx->pc = 0x18D260u;
    // 0x18d260: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d260u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d264: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18D264u;
    SET_GPR_U32(ctx, 31, 0x18D26Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18D264u, 0x18D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D26Cu;
label_18d26c:
    // 0x18d26c: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18d26cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18d270:
    // 0x18d270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d274: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18d274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d278: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18D278u;
    {
        const bool branch_taken_0x18d278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d278) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D280u;
label_18d280:
    // 0x18d280: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d284: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x18d284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x18d288: 0xc04e648  jal         func_139920
    ctx->pc = 0x18D288u;
    SET_GPR_U32(ctx, 31, 0x18D290u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18D288u, 0x18D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D290u;
label_18d290:
    // 0x18d290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d294: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18d294u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d298: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18D298u;
    {
        const bool branch_taken_0x18d298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d298) {
            ctx->pc = 0x18D2ACu;
            goto label_18d2ac;
        }
    }
    ctx->pc = 0x18D2A0u;
label_18d2a0:
    // 0x18d2a0: 0x97828a04  lhu         $v0, -0x75FC($gp)
    ctx->pc = 0x18d2a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937092)));
    // 0x18d2a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18d2a8: 0xa7828a04  sh          $v0, -0x75FC($gp)
    ctx->pc = 0x18d2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 2));
label_18d2ac:
    // 0x18d2ac: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x18d2acu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18d2b0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x18d2b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d2b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d2b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d2b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d2bc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x18d2bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x18D2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D2C8u;
    // 0x18d2c8: 0x0  nop
    ctx->pc = 0x18d2c8u;
    // NOP
    // 0x18d2cc: 0x0  nop
    ctx->pc = 0x18d2ccu;
    // NOP
    ctx->pc = 0x18d2d0u;
}
