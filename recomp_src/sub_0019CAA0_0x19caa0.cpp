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

// Function: sub_0019CAA0
// Address: 0x19caa0 - 0x19cbf0
void sub_0019CAA0_0x19caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CAA0_0x19caa0");
#endif

    switch (ctx->pc) {
        case 0x19cab0u: goto label_19cab0;
        case 0x19cab8u: goto label_19cab8;
        case 0x19cac0u: goto label_19cac0;
        case 0x19cb2cu: goto label_19cb2c;
        case 0x19cb3cu: goto label_19cb3c;
        case 0x19cb50u: goto label_19cb50;
        case 0x19cb60u: goto label_19cb60;
        case 0x19cb68u: goto label_19cb68;
        case 0x19cb8cu: goto label_19cb8c;
        case 0x19cbb0u: goto label_19cbb0;
        case 0x19cbc4u: goto label_19cbc4;
        case 0x19cbccu: goto label_19cbcc;
        default: break;
    }

    ctx->pc = 0x19caa0u;

    // 0x19caa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19caa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19caa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19caa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19caa8: 0xc062ee0  jal         func_18BB80
    ctx->pc = 0x19CAA8u;
    SET_GPR_U32(ctx, 31, 0x19CAB0u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x19CAA8u, 0x19CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAB0u;
label_19cab0:
    // 0x19cab0: 0xc053914  jal         func_14E450
    ctx->pc = 0x19CAB0u;
    SET_GPR_U32(ctx, 31, 0x19CAB8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19CAB0u, 0x19CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAB8u;
label_19cab8:
    // 0x19cab8: 0xc04de6c  jal         func_1379B0
    ctx->pc = 0x19CAB8u;
    SET_GPR_U32(ctx, 31, 0x19CAC0u);
    ctx->pc = 0x1379B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379B0u, 0x19CAB8u, 0x19CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAC0u;
label_19cac0:
    // 0x19cac0: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x19cac0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x19cac4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19cac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19cac8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x19cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19cacc: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19CACCu;
    {
        const bool branch_taken_0x19cacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19cacc) {
            ctx->pc = 0x19CBB0u;
            goto label_19cbb0;
        }
    }
    ctx->pc = 0x19CAD4u;
    // 0x19cad4: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19cad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19cad8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19cad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19cadc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19cae0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x19CAE0u;
    {
        const bool branch_taken_0x19cae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19cae0) {
            ctx->pc = 0x19CB68u;
            goto label_19cb68;
        }
    }
    ctx->pc = 0x19CAE8u;
    // 0x19cae8: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19cae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19caec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19caecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19caf0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x19caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x19caf4: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x19CAF4u;
    {
        const bool branch_taken_0x19caf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19caf4) {
            ctx->pc = 0x19CB50u;
            goto label_19cb50;
        }
    }
    ctx->pc = 0x19CAFCu;
    // 0x19cafc: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19cafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19cb00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19cb00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19cb04: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x19cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x19cb08: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19CB08u;
    {
        const bool branch_taken_0x19cb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19cb08) {
            ctx->pc = 0x19CB50u;
            goto label_19cb50;
        }
    }
    ctx->pc = 0x19CB10u;
    // 0x19cb10: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19cb10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19cb14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19cb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19cb18: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x19cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19cb1c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19CB1Cu;
    {
        const bool branch_taken_0x19cb1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19cb1c) {
            ctx->pc = 0x19CB50u;
            goto label_19cb50;
        }
    }
    ctx->pc = 0x19CB24u;
    // 0x19cb24: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x19CB24u;
    SET_GPR_U32(ctx, 31, 0x19CB2Cu);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x19CB24u, 0x19CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB2Cu;
label_19cb2c:
    // 0x19cb2c: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19cb2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19cb30: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19cb30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19cb34: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x19CB34u;
    SET_GPR_U32(ctx, 31, 0x19CB3Cu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x19CB34u, 0x19CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB3Cu;
label_19cb3c:
    // 0x19cb3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cb3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19cb40: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x19cb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x19cb44: 0x93868950  lbu         $a2, -0x76B0($gp)
    ctx->pc = 0x19cb44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19cb48: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x19CB48u;
    SET_GPR_U32(ctx, 31, 0x19CB50u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x19CB48u, 0x19CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB50u;
label_19cb50:
    // 0x19cb50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cb50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19cb54: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x19cb54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19cb58: 0xc04e648  jal         func_139920
    ctx->pc = 0x19CB58u;
    SET_GPR_U32(ctx, 31, 0x19CB60u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19CB58u, 0x19CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB60u;
label_19cb60:
    // 0x19cb60: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19CB60u;
    {
        const bool branch_taken_0x19cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cb60) {
            ctx->pc = 0x19CBB0u;
            goto label_19cbb0;
        }
    }
    ctx->pc = 0x19CB68u;
label_19cb68:
    // 0x19cb68: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19cb6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19cb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19cb70: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x19cb70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x19cb74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19cb78: 0xa382884c  sb          $v0, -0x77B4($gp)
    ctx->pc = 0x19cb78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 2));
    // 0x19cb7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19cb80: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x19cb80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
    // 0x19cb84: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x19CB84u;
    SET_GPR_U32(ctx, 31, 0x19CB8Cu);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x19CB84u, 0x19CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB8Cu;
label_19cb8c:
    // 0x19cb8c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19cb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19cb90: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x19cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x19cb94: 0x2402fbff  addiu       $v0, $zero, -0x401
    ctx->pc = 0x19cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x19cb98: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19cb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19cb9c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19cb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19cba0: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x19cba0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x19cba4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cba4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19cba8: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19CBA8u;
    SET_GPR_U32(ctx, 31, 0x19CBB0u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19CBA8u, 0x19CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBB0u;
label_19cbb0:
    // 0x19cbb0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19cbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x19cbb4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19cbb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19cbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cbbc: 0xc059b64  jal         func_166D90
    ctx->pc = 0x19CBBCu;
    SET_GPR_U32(ctx, 31, 0x19CBC4u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x19CBBCu, 0x19CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBC4u;
label_19cbc4:
    // 0x19cbc4: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x19CBC4u;
    SET_GPR_U32(ctx, 31, 0x19CBCCu);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19CBC4u, 0x19CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBCCu;
label_19cbcc:
    // 0x19cbcc: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x19cbccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x19cbd0: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x19cbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x19cbd4: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x19cbd4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x19cbd8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19cbd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cbdc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19cbdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19cbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x19CBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CBE8u;
    // 0x19cbe8: 0x0  nop
    ctx->pc = 0x19cbe8u;
    // NOP
    // 0x19cbec: 0x0  nop
    ctx->pc = 0x19cbecu;
    // NOP
    ctx->pc = 0x19cbf0u;
}
