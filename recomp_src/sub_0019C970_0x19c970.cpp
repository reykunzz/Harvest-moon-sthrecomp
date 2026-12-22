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

// Function: sub_0019C970
// Address: 0x19c970 - 0x19caa0
void sub_0019C970_0x19c970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C970_0x19c970");
#endif

    switch (ctx->pc) {
        case 0x19c988u: goto label_19c988;
        case 0x19c998u: goto label_19c998;
        case 0x19c9a0u: goto label_19c9a0;
        case 0x19c9a8u: goto label_19c9a8;
        case 0x19c9b0u: goto label_19c9b0;
        case 0x19ca24u: goto label_19ca24;
        case 0x19ca2cu: goto label_19ca2c;
        case 0x19ca60u: goto label_19ca60;
        case 0x19ca70u: goto label_19ca70;
        case 0x19ca78u: goto label_19ca78;
        default: break;
    }

    ctx->pc = 0x19c970u;

    // 0x19c970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19c974: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x19c974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x19c978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19c97c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c980: 0xc059d88  jal         func_167620
    ctx->pc = 0x19C980u;
    SET_GPR_U32(ctx, 31, 0x19C988u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19C980u, 0x19C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C988u;
label_19c988:
    // 0x19c988: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x19C988u;
    {
        const bool branch_taken_0x19c988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c988) {
            ctx->pc = 0x19CA80u;
            goto label_19ca80;
        }
    }
    ctx->pc = 0x19C990u;
    // 0x19c990: 0xc053988  jal         func_14E620
    ctx->pc = 0x19C990u;
    SET_GPR_U32(ctx, 31, 0x19C998u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x19C990u, 0x19C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C998u;
label_19c998:
    // 0x19c998: 0xc04de94  jal         func_137A50
    ctx->pc = 0x19C998u;
    SET_GPR_U32(ctx, 31, 0x19C9A0u);
    ctx->pc = 0x137A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A50u, 0x19C998u, 0x19C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9A0u;
label_19c9a0:
    // 0x19c9a0: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x19C9A0u;
    SET_GPR_U32(ctx, 31, 0x19C9A8u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x19C9A0u, 0x19C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9A8u;
label_19c9a8:
    // 0x19c9a8: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x19C9A8u;
    SET_GPR_U32(ctx, 31, 0x19C9B0u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x19C9A8u, 0x19C9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9B0u;
label_19c9b0:
    // 0x19c9b0: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x19c9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c9b4: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19c9b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19c9b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19c9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c9bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c9c0: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19C9C0u;
    {
        const bool branch_taken_0x19c9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c9c0) {
            ctx->pc = 0x19CA44u;
            goto label_19ca44;
        }
    }
    ctx->pc = 0x19C9C8u;
    // 0x19c9c8: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19c9c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19c9cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19c9ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c9d0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x19c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x19c9d4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19C9D4u;
    {
        const bool branch_taken_0x19c9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c9d4) {
            ctx->pc = 0x19CA44u;
            goto label_19ca44;
        }
    }
    ctx->pc = 0x19C9DCu;
    // 0x19c9dc: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19c9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19c9e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19c9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c9e4: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x19c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x19c9e8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x19C9E8u;
    {
        const bool branch_taken_0x19c9e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c9e8) {
            ctx->pc = 0x19CA44u;
            goto label_19ca44;
        }
    }
    ctx->pc = 0x19C9F0u;
    // 0x19c9f0: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19c9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19c9f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19c9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c9f8: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x19c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19c9fc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19C9FCu;
    {
        const bool branch_taken_0x19c9fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19c9fc) {
            ctx->pc = 0x19CA44u;
            goto label_19ca44;
        }
    }
    ctx->pc = 0x19CA04u;
    // 0x19ca04: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x19ca04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x19ca08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ca08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ca0c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x19ca0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19ca10: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19ca10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19ca14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19ca14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ca18: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ca18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ca1c: 0xc04f018  jal         func_13C060
    ctx->pc = 0x19CA1Cu;
    SET_GPR_U32(ctx, 31, 0x19CA24u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19CA1Cu, 0x19CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA24u;
label_19ca24:
    // 0x19ca24: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x19CA24u;
    SET_GPR_U32(ctx, 31, 0x19CA2Cu);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x19CA24u, 0x19CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA2Cu;
label_19ca2c:
    // 0x19ca2c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19ca2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19ca30: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ca30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ca34: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x19ca34u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x19ca38: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x19ca38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19ca3c: 0xa382884c  sb          $v0, -0x77B4($gp)
    ctx->pc = 0x19ca3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 2));
    // 0x19ca40: 0xa3908950  sb          $s0, -0x76B0($gp)
    ctx->pc = 0x19ca40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 16));
label_19ca44:
    // 0x19ca44: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x19ca44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x19ca48: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19ca48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19ca4c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x19ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x19ca50: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19CA50u;
    {
        const bool branch_taken_0x19ca50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19ca50) {
            ctx->pc = 0x19CA70u;
            goto label_19ca70;
        }
    }
    ctx->pc = 0x19CA58u;
    // 0x19ca58: 0xc0766e4  jal         func_1D9B90
    ctx->pc = 0x19CA58u;
    SET_GPR_U32(ctx, 31, 0x19CA60u);
    ctx->pc = 0x1D9B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9B90u, 0x19CA58u, 0x19CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA60u;
label_19ca60:
    // 0x19ca60: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x19ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x19ca64: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19ca64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19ca68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19CA68u;
    {
        const bool branch_taken_0x19ca68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ca68) {
            ctx->pc = 0x19CA80u;
            goto label_19ca80;
        }
    }
    ctx->pc = 0x19CA70u;
label_19ca70:
    // 0x19ca70: 0xc0780f4  jal         func_1E03D0
    ctx->pc = 0x19CA70u;
    SET_GPR_U32(ctx, 31, 0x19CA78u);
    ctx->pc = 0x1E03D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E03D0u, 0x19CA70u, 0x19CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA78u;
label_19ca78:
    // 0x19ca78: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x19ca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19ca7c: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19ca7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19ca80:
    // 0x19ca80: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x19ca80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ca84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ca84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ca88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ca88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ca8c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x19ca8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19ca90: 0x3e00008  jr          $ra
    ctx->pc = 0x19CA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CA98u;
    // 0x19ca98: 0x0  nop
    ctx->pc = 0x19ca98u;
    // NOP
    // 0x19ca9c: 0x0  nop
    ctx->pc = 0x19ca9cu;
    // NOP
    ctx->pc = 0x19caa0u;
}
