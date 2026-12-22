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

// Function: sub_001CF140
// Address: 0x1cf140 - 0x1cf340
void sub_001CF140_0x1cf140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF140_0x1cf140");
#endif

    switch (ctx->pc) {
        case 0x1cf158u: goto label_1cf158;
        case 0x1cf16cu: goto label_1cf16c;
        case 0x1cf178u: goto label_1cf178;
        case 0x1cf184u: goto label_1cf184;
        case 0x1cf18cu: goto label_1cf18c;
        case 0x1cf198u: goto label_1cf198;
        case 0x1cf220u: goto label_1cf220;
        case 0x1cf230u: goto label_1cf230;
        case 0x1cf274u: goto label_1cf274;
        case 0x1cf288u: goto label_1cf288;
        case 0x1cf2e8u: goto label_1cf2e8;
        case 0x1cf308u: goto label_1cf308;
        case 0x1cf314u: goto label_1cf314;
        case 0x1cf324u: goto label_1cf324;
        default: break;
    }

    ctx->pc = 0x1cf140u;

    // 0x1cf140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf144: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cf144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cf148: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cf148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cf14c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf150: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1CF150u;
    SET_GPR_U32(ctx, 31, 0x1CF158u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1CF150u, 0x1CF158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF158u;
label_1cf158:
    // 0x1cf158: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1CF158u;
    {
        const bool branch_taken_0x1cf158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf158) {
            ctx->pc = 0x1CF324u;
            goto label_1cf324;
        }
    }
    ctx->pc = 0x1CF160u;
    // 0x1cf160: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf160u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf164: 0xc04e6d8  jal         func_139B60
    ctx->pc = 0x1CF164u;
    SET_GPR_U32(ctx, 31, 0x1CF16Cu);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x1CF164u, 0x1CF16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF16Cu;
label_1cf16c:
    // 0x1cf16c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf16cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf170: 0xc04e688  jal         func_139A20
    ctx->pc = 0x1CF170u;
    SET_GPR_U32(ctx, 31, 0x1CF178u);
    ctx->pc = 0x139A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A20u, 0x1CF170u, 0x1CF178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF178u;
label_1cf178:
    // 0x1cf178: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf178u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf17c: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1CF17Cu;
    SET_GPR_U32(ctx, 31, 0x1CF184u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1CF17Cu, 0x1CF184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF184u;
label_1cf184:
    // 0x1cf184: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x1CF184u;
    SET_GPR_U32(ctx, 31, 0x1CF18Cu);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x1CF184u, 0x1CF18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF18Cu;
label_1cf18c:
    // 0x1cf18c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf18cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf190: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CF190u;
    SET_GPR_U32(ctx, 31, 0x1CF198u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CF190u, 0x1CF198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF198u;
label_1cf198:
    // 0x1cf198: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf19c: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1cf19cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1cf1a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cf1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf1a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cf1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cf1a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1cf1a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cf1ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cf1acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf1b0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf1b4: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cf1b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cf1b8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1cf1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cf1bc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cf1bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cf1c0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf1c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cf1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cf1c8: 0xa0500008  sb          $s0, 0x8($v0)
    ctx->pc = 0x1cf1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 16));
    // 0x1cf1cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cf1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cf1d0: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x1cf1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cf1d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf1d8: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1cf1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1cf1dc: 0x2402fbff  addiu       $v0, $zero, -0x401
    ctx->pc = 0x1cf1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1cf1e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1cf1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1cf1e4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf1e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf1e8: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1cf1e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x1cf1ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cf1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cf1f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf1f4: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1cf1f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x1cf1f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf1fc: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x1cf1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x836750u));
    // 0x1cf200: 0x2402efff  addiu       $v0, $zero, -0x1001
    ctx->pc = 0x1cf200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x1cf204: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1cf204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1cf208: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf20c: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x1cf20cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x836750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x836750u, _value); } while (0);
    // 0x1cf210: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf210u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf214: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1cf214u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf218: 0xc04e648  jal         func_139920
    ctx->pc = 0x1CF218u;
    SET_GPR_U32(ctx, 31, 0x1CF220u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1CF218u, 0x1CF220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF220u;
label_1cf220:
    // 0x1cf220: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf224: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1cf224u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cf228: 0xc0735c8  jal         func_1CD720
    ctx->pc = 0x1CF228u;
    SET_GPR_U32(ctx, 31, 0x1CF230u);
    ctx->pc = 0x1CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD720u, 0x1CF228u, 0x1CF230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF230u;
label_1cf230:
    // 0x1cf230: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf234: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1cf234u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1cf238: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cf238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cf23c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cf23cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cf240: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1cf240u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cf244: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CF244u;
    {
        const bool branch_taken_0x1cf244 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf244) {
            ctx->pc = 0x1CF290u;
            goto label_1cf290;
        }
    }
    ctx->pc = 0x1CF24Cu;
    // 0x1cf24c: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf250: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1cf250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1cf254: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cf254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf258: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cf258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cf25c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1CF25Cu;
    {
        const bool branch_taken_0x1cf25c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf25c) {
            ctx->pc = 0x1CF290u;
            goto label_1cf290;
        }
    }
    ctx->pc = 0x1CF264u;
    // 0x1cf264: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf264u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf268: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1cf268u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cf26c: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1CF26Cu;
    SET_GPR_U32(ctx, 31, 0x1CF274u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1CF26Cu, 0x1CF274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF274u;
label_1cf274:
    // 0x1cf274: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cf274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf278: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF278u;
    {
        const bool branch_taken_0x1cf278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf278) {
            ctx->pc = 0x1CF290u;
            goto label_1cf290;
        }
    }
    ctx->pc = 0x1CF280u;
    // 0x1cf280: 0xc07352c  jal         func_1CD4B0
    ctx->pc = 0x1CF280u;
    SET_GPR_U32(ctx, 31, 0x1CF288u);
    ctx->pc = 0x1CD4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD4B0u, 0x1CF280u, 0x1CF288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF288u;
label_1cf288:
    // 0x1cf288: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf28c: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x1cf28cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_1cf290:
    // 0x1cf290: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf294: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf298: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf298u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cf29c: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf2a0: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1cf2a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1cf2a4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cf2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cf2a8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cf2a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cf2ac: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1cf2acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cf2b0: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CF2B0u;
    {
        const bool branch_taken_0x1cf2b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf2b0) {
            ctx->pc = 0x1CF324u;
            goto label_1cf324;
        }
    }
    ctx->pc = 0x1CF2B8u;
    // 0x1cf2b8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf2bc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1cf2bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cf2c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cf2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf2c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cf2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cf2c8: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CF2C8u;
    {
        const bool branch_taken_0x1cf2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cf2c8) {
            ctx->pc = 0x1CF308u;
            goto label_1cf308;
        }
    }
    ctx->pc = 0x1CF2D0u;
    // 0x1cf2d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf2d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf2d4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1cf2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1cf2d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1cf2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cf2dc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1cf2dcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf2e0: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1CF2E0u;
    SET_GPR_U32(ctx, 31, 0x1CF2E8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1CF2E0u, 0x1CF2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2E8u;
label_1cf2e8:
    // 0x1cf2e8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1cf2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cf2ec: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf2f0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cf2f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf2f8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf2fc: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1cf2fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cf300: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF300u;
    {
        const bool branch_taken_0x1cf300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf300) {
            ctx->pc = 0x1CF324u;
            goto label_1cf324;
        }
    }
    ctx->pc = 0x1CF308u;
label_1cf308:
    // 0x1cf308: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cf308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cf30c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CF30Cu;
    SET_GPR_U32(ctx, 31, 0x1CF314u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CF30Cu, 0x1CF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF314u;
label_1cf314:
    // 0x1cf314: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf318: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1cf318u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cf31c: 0xc07366c  jal         func_1CD9B0
    ctx->pc = 0x1CF31Cu;
    SET_GPR_U32(ctx, 31, 0x1CF324u);
    ctx->pc = 0x1CD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9B0u, 0x1CF31Cu, 0x1CF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF324u;
label_1cf324:
    // 0x1cf324: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cf324u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cf328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf32c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf32cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf330: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF338u;
    // 0x1cf338: 0x0  nop
    ctx->pc = 0x1cf338u;
    // NOP
    // 0x1cf33c: 0x0  nop
    ctx->pc = 0x1cf33cu;
    // NOP
    ctx->pc = 0x1cf340u;
}
