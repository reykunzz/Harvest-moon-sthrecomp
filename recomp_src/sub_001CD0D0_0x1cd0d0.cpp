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

// Function: sub_001CD0D0
// Address: 0x1cd0d0 - 0x1cd2d0
void sub_001CD0D0_0x1cd0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD0D0_0x1cd0d0");
#endif

    switch (ctx->pc) {
        case 0x1cd110u: goto label_1cd110;
        case 0x1cd12cu: goto label_1cd12c;
        case 0x1cd148u: goto label_1cd148;
        case 0x1cd164u: goto label_1cd164;
        case 0x1cd17cu: goto label_1cd17c;
        case 0x1cd1c0u: goto label_1cd1c0;
        case 0x1cd1d0u: goto label_1cd1d0;
        case 0x1cd208u: goto label_1cd208;
        case 0x1cd234u: goto label_1cd234;
        case 0x1cd274u: goto label_1cd274;
        case 0x1cd288u: goto label_1cd288;
        case 0x1cd2b0u: goto label_1cd2b0;
        case 0x1cd2bcu: goto label_1cd2bc;
        default: break;
    }

    ctx->pc = 0x1cd0d0u;

    // 0x1cd0d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd0d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cd0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cd0d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd0dc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1cd0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd0e0: 0x93838950  lbu         $v1, -0x76B0($gp)
    ctx->pc = 0x1cd0e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1cd0e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cd0e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd0e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cd0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd0ec: 0x14830073  bne         $a0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x1CD0ECu;
    {
        const bool branch_taken_0x1cd0ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cd0ec) {
            ctx->pc = 0x1CD2BCu;
            goto label_1cd2bc;
        }
    }
    ctx->pc = 0x1CD0F4u;
    // 0x1cd0f4: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1cd0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1cd0f8: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1cd0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1cd0fc: 0xaf828af4  sw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937332), GPR_U32(ctx, 2));
    // 0x1cd100: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd100u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd104: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cd104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cd108: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1CD108u;
    SET_GPR_U32(ctx, 31, 0x1CD110u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1CD108u, 0x1CD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD110u;
label_1cd110:
    // 0x1cd110: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1cd110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1cd114: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1cd114u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1cd118: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cd118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cd11c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1cd11cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1cd120: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x1cd120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1cd124: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CD124u;
    SET_GPR_U32(ctx, 31, 0x1CD12Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CD124u, 0x1CD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD12Cu;
label_1cd12c:
    // 0x1cd12c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1cd12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1cd130: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1cd130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1cd134: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cd134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cd138: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1cd138u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1cd13c: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x1cd13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1cd140: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CD140u;
    SET_GPR_U32(ctx, 31, 0x1CD148u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CD140u, 0x1CD148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD148u;
label_1cd148:
    // 0x1cd148: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cd148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cd14c: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1cd14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1cd150: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cd150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cd154: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1cd154u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1cd158: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd158u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd15c: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1CD15Cu;
    SET_GPR_U32(ctx, 31, 0x1CD164u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1CD15Cu, 0x1CD164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD164u;
label_1cd164:
    // 0x1cd164: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1cd164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cd168: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd16c: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1cd16cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd170: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cd170u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd174: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CD174u;
    {
        const bool branch_taken_0x1cd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd174) {
            ctx->pc = 0x1CD1A0u;
            goto label_1cd1a0;
        }
    }
    ctx->pc = 0x1CD17Cu;
label_1cd17c:
    // 0x1cd17c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1cd17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd180: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd184: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd184u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd188: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd190: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1cd190u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd194: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cd194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cd198: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd198u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd19c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd19cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1cd1a0:
    // 0x1cd1a0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cd1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd1a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd1a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd1a8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1cd1a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cd1ac: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CD1ACu;
    {
        const bool branch_taken_0x1cd1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd1ac) {
            ctx->pc = 0x1CD17Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd17c;
        }
    }
    ctx->pc = 0x1CD1B4u;
    // 0x1cd1b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd1b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd1b8: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1CD1B8u;
    SET_GPR_U32(ctx, 31, 0x1CD1C0u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1CD1B8u, 0x1CD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1C0u;
label_1cd1c0:
    // 0x1cd1c0: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cd1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd1c4: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x1cd1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cd1c8: 0xc07352c  jal         func_1CD4B0
    ctx->pc = 0x1CD1C8u;
    SET_GPR_U32(ctx, 31, 0x1CD1D0u);
    ctx->pc = 0x1CD4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD4B0u, 0x1CD1C8u, 0x1CD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1D0u;
label_1cd1d0:
    // 0x1cd1d0: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cd1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd1d4: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x1cd1d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cd1d8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd1dc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1cd1dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cd1e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cd1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd1e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cd1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd1e8: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CD1E8u;
    {
        const bool branch_taken_0x1cd1e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cd1e8) {
            ctx->pc = 0x1CD234u;
            goto label_1cd234;
        }
    }
    ctx->pc = 0x1CD1F0u;
    // 0x1cd1f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd1f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd1f4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1cd1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1cd1f8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1cd1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cd1fc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1cd1fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd200: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1CD200u;
    SET_GPR_U32(ctx, 31, 0x1CD208u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1CD200u, 0x1CD208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD208u;
label_1cd208:
    // 0x1cd208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cd208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd20c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd210: 0xa0430010  sb          $v1, 0x10($v0)
    ctx->pc = 0x1cd210u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd214: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1cd214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cd218: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd21c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cd21cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cd220: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1cd220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cd224: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd228: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1cd228u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cd22c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CD22Cu;
    {
        const bool branch_taken_0x1cd22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd22c) {
            ctx->pc = 0x1CD2A0u;
            goto label_1cd2a0;
        }
    }
    ctx->pc = 0x1CD234u;
label_1cd234:
    // 0x1cd234: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd238: 0xa0400011  sb          $zero, 0x11($v0)
    ctx->pc = 0x1cd238u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cd23c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1cd23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cd240: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd244: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cd244u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cd248: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cd248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cd24c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd250: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1cd250u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cd254: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd258: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1cd258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cd25c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd260: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1cd260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cd264: 0x24450016  addiu       $a1, $v0, 0x16
    ctx->pc = 0x1cd264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x1cd268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cd268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd26c: 0xc048e54  jal         func_123950
    ctx->pc = 0x1CD26Cu;
    SET_GPR_U32(ctx, 31, 0x1CD274u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1CD26Cu, 0x1CD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD274u;
label_1cd274:
    // 0x1cd274: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1cd274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1cd278: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd278u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd27c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd27cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd280: 0xc0734fc  jal         func_1CD3F0
    ctx->pc = 0x1CD280u;
    SET_GPR_U32(ctx, 31, 0x1CD288u);
    ctx->pc = 0x1CD3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD3F0u, 0x1CD280u, 0x1CD288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD288u;
label_1cd288:
    // 0x1cd288: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd28c: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1cd28cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cd290: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd294: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1cd294u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cd298: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd29c: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x1cd29cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
label_1cd2a0:
    // 0x1cd2a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd2a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd2a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1cd2a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd2a8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1CD2A8u;
    SET_GPR_U32(ctx, 31, 0x1CD2B0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1CD2A8u, 0x1CD2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2B0u;
label_1cd2b0:
    // 0x1cd2b0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1cd2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1cd2b4: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1CD2B4u;
    SET_GPR_U32(ctx, 31, 0x1CD2BCu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1CD2B4u, 0x1CD2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2BCu;
label_1cd2bc:
    // 0x1cd2bc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cd2bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd2c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd2c4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd2c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD2D0u;
}
