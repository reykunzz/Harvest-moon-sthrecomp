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

// Function: sub_0019F0E0
// Address: 0x19f0e0 - 0x19f240
void sub_0019F0E0_0x19f0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F0E0_0x19f0e0");
#endif

    switch (ctx->pc) {
        case 0x19f0f4u: goto label_19f0f4;
        case 0x19f124u: goto label_19f124;
        case 0x19f148u: goto label_19f148;
        case 0x19f16cu: goto label_19f16c;
        case 0x19f184u: goto label_19f184;
        case 0x19f1a4u: goto label_19f1a4;
        case 0x19f1b0u: goto label_19f1b0;
        case 0x19f1d0u: goto label_19f1d0;
        case 0x19f1dcu: goto label_19f1dc;
        case 0x19f1ecu: goto label_19f1ec;
        case 0x19f208u: goto label_19f208;
        case 0x19f220u: goto label_19f220;
        default: break;
    }

    ctx->pc = 0x19f0e0u;

    // 0x19f0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f0e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19f0e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f0e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f0ec: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x19F0ECu;
    SET_GPR_U32(ctx, 31, 0x19F0F4u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x19F0ECu, 0x19F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0F4u;
label_19f0f4:
    // 0x19f0f4: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x19F0F4u;
    {
        const bool branch_taken_0x19f0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f0f4) {
            ctx->pc = 0x19F228u;
            goto label_19f228;
        }
    }
    ctx->pc = 0x19F0FCu;
    // 0x19f0fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f100: 0x94223de2  lhu         $v0, 0x3DE2($at)
    ctx->pc = 0x19f100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x833DE2u));
    // 0x19f104: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19f104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f108: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19f108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19f10c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19F10Cu;
    {
        const bool branch_taken_0x19f10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f10c) {
            ctx->pc = 0x19F1B0u;
            goto label_19f1b0;
        }
    }
    ctx->pc = 0x19F114u;
    // 0x19f114: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x19f114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19f118: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x19f118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19f11c: 0xc054118  jal         func_150460
    ctx->pc = 0x19F11Cu;
    SET_GPR_U32(ctx, 31, 0x19F124u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19F11Cu, 0x19F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F124u;
label_19f124:
    // 0x19f124: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19f124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19f128: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19f128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f12c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19f130: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F130u;
    {
        const bool branch_taken_0x19f130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19f130) {
            ctx->pc = 0x19F150u;
            goto label_19f150;
        }
    }
    ctx->pc = 0x19F138u;
    // 0x19f138: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x19f138u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19f13c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19f13cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f140: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x19F140u;
    SET_GPR_U32(ctx, 31, 0x19F148u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x19F140u, 0x19F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F148u;
label_19f148:
    // 0x19f148: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19f148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19f14c: 0xa3828954  sb          $v0, -0x76AC($gp)
    ctx->pc = 0x19f14cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 2));
label_19f150:
    // 0x19f150: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19f150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19f154: 0x2444a300  addiu       $a0, $v0, -0x5D00
    ctx->pc = 0x19f154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943488));
    // 0x19f158: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19f158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19f15c: 0x2445a230  addiu       $a1, $v0, -0x5DD0
    ctx->pc = 0x19f15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19f160: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19f160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19f164: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x19F164u;
    SET_GPR_U32(ctx, 31, 0x19F16Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x19F164u, 0x19F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F16Cu;
label_19f16c:
    // 0x19f16c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19f170: 0x2444a230  addiu       $a0, $v0, -0x5DD0
    ctx->pc = 0x19f170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19f174: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x19f174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19f178: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19f178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19f17c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x19F17Cu;
    SET_GPR_U32(ctx, 31, 0x19F184u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x19F17Cu, 0x19F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F184u;
label_19f184:
    // 0x19f184: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x19f184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x19f188: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19f188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19f18c: 0xa022a230  sb          $v0, -0x5DD0($at)
    ctx->pc = 0x19f18cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A230u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A230u, _value); } while (0);
    // 0x19f190: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x19f190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x19f194: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19f194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19f198: 0xa022a231  sb          $v0, -0x5DCF($at)
    ctx->pc = 0x19f198u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A231u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A231u, _value); } while (0);
    // 0x19f19c: 0xc070e74  jal         func_1C39D0
    ctx->pc = 0x19F19Cu;
    SET_GPR_U32(ctx, 31, 0x19F1A4u);
    ctx->pc = 0x1C39D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C39D0u, 0x19F19Cu, 0x19F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F1A4u;
label_19f1a4:
    // 0x19f1a4: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19f1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x19f1a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19F1A8u;
    {
        const bool branch_taken_0x19f1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f1a8) {
            ctx->pc = 0x19F1F0u;
            goto label_19f1f0;
        }
    }
    ctx->pc = 0x19F1B0u;
label_19f1b0:
    // 0x19f1b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f1b4: 0x94223de2  lhu         $v0, 0x3DE2($at)
    ctx->pc = 0x19f1b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x833DE2u));
    // 0x19f1b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19f1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f1bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19f1c0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19F1C0u;
    {
        const bool branch_taken_0x19f1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f1c0) {
            ctx->pc = 0x19F1ECu;
            goto label_19f1ec;
        }
    }
    ctx->pc = 0x19F1C8u;
    // 0x19f1c8: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x19F1C8u;
    SET_GPR_U32(ctx, 31, 0x19F1D0u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x19F1C8u, 0x19F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F1D0u;
label_19f1d0:
    // 0x19f1d0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19f1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19f1d4: 0xc059ccc  jal         func_167330
    ctx->pc = 0x19F1D4u;
    SET_GPR_U32(ctx, 31, 0x19F1DCu);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19F1D4u, 0x19F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F1DCu;
label_19f1dc:
    // 0x19f1dc: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x19f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19f1e0: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19f1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f1e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19F1E4u;
    {
        const bool branch_taken_0x19f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f1e4) {
            ctx->pc = 0x19F1F0u;
            goto label_19f1f0;
        }
    }
    ctx->pc = 0x19F1ECu;
label_19f1ec:
    // 0x19f1ec: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19f1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19f1f0:
    // 0x19f1f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f1f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f1f4: 0x9385883c  lbu         $a1, -0x77C4($gp)
    ctx->pc = 0x19f1f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19f1f8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19f1f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f1fc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19f1fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f200: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x19F200u;
    SET_GPR_U32(ctx, 31, 0x19F208u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19F200u, 0x19F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F208u;
label_19f208:
    // 0x19f208: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19f208u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19f20c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19f20cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f210: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19f210u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f214: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19f214u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f218: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x19F218u;
    SET_GPR_U32(ctx, 31, 0x19F220u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19F218u, 0x19F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F220u;
label_19f220:
    // 0x19f220: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19f220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19f224: 0xa383883c  sb          $v1, -0x77C4($gp)
    ctx->pc = 0x19f224u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 3));
label_19f228:
    // 0x19f228: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19f228u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f22c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19f22cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19f230: 0x3e00008  jr          $ra
    ctx->pc = 0x19F230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F238u;
    // 0x19f238: 0x0  nop
    ctx->pc = 0x19f238u;
    // NOP
    // 0x19f23c: 0x0  nop
    ctx->pc = 0x19f23cu;
    // NOP
    ctx->pc = 0x19f240u;
}
