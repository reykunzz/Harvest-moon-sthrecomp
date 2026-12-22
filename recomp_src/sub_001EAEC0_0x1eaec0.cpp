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

// Function: sub_001EAEC0
// Address: 0x1eaec0 - 0x1eafd0
void sub_001EAEC0_0x1eaec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAEC0_0x1eaec0");
#endif

    switch (ctx->pc) {
        case 0x1eaed4u: goto label_1eaed4;
        case 0x1eaee4u: goto label_1eaee4;
        case 0x1eaef8u: goto label_1eaef8;
        case 0x1eaf0cu: goto label_1eaf0c;
        case 0x1eaf14u: goto label_1eaf14;
        case 0x1eaf24u: goto label_1eaf24;
        case 0x1eaf8cu: goto label_1eaf8c;
        case 0x1eafa8u: goto label_1eafa8;
        case 0x1eafb0u: goto label_1eafb0;
        case 0x1eafbcu: goto label_1eafbc;
        default: break;
    }

    ctx->pc = 0x1eaec0u;

    // 0x1eaec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eaec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eaec4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1eaec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1eaec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eaec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eaecc: 0xc07abf4  jal         func_1EAFD0
    ctx->pc = 0x1EAECCu;
    SET_GPR_U32(ctx, 31, 0x1EAED4u);
    ctx->pc = 0x1EAFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAFD0u, 0x1EAECCu, 0x1EAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAED4u;
label_1eaed4:
    // 0x1eaed4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaed4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaed8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1eaed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1eaedc: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EAEDCu;
    SET_GPR_U32(ctx, 31, 0x1EAEE4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EAEDCu, 0x1EAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEE4u;
label_1eaee4:
    // 0x1eaee4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EAEE4u;
    {
        const bool branch_taken_0x1eaee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaee4) {
            ctx->pc = 0x1EAF14u;
            goto label_1eaf14;
        }
    }
    ctx->pc = 0x1EAEECu;
    // 0x1eaeec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eaeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eaef0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EAEF0u;
    SET_GPR_U32(ctx, 31, 0x1EAEF8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EAEF0u, 0x1EAEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEF8u;
label_1eaef8:
    // 0x1eaef8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1eaef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1eaefc: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaf00: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1eaf00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eaf04: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1EAF04u;
    SET_GPR_U32(ctx, 31, 0x1EAF0Cu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1EAF04u, 0x1EAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF0Cu;
label_1eaf0c:
    // 0x1eaf0c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1EAF0Cu;
    {
        const bool branch_taken_0x1eaf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf0c) {
            ctx->pc = 0x1EAFBCu;
            goto label_1eafbc;
        }
    }
    ctx->pc = 0x1EAF14u;
label_1eaf14:
    // 0x1eaf14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaf14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaf18: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1eaf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1eaf1c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EAF1Cu;
    SET_GPR_U32(ctx, 31, 0x1EAF24u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EAF1Cu, 0x1EAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF24u;
label_1eaf24:
    // 0x1eaf24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EAF24u;
    {
        const bool branch_taken_0x1eaf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf24) {
            ctx->pc = 0x1EAFBCu;
            goto label_1eafbc;
        }
    }
    ctx->pc = 0x1EAF2Cu;
    // 0x1eaf2c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaf30: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1eaf30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1eaf34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eaf34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eaf38: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaf3c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1eaf3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1eaf40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eaf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eaf44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eaf44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eaf48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eaf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eaf4c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1eaf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eaf50: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eaf50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eaf54: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1eaf54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eaf58: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1eaf58u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1eaf5c: 0x8f848b18  lw          $a0, -0x74E8($gp)
    ctx->pc = 0x1eaf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaf60: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1eaf60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1eaf64: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eaf64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eaf68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eaf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eaf6c: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x1eaf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1eaf70: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1eaf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eaf74: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1eaf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1eaf78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EAF78u;
    {
        const bool branch_taken_0x1eaf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaf78) {
            ctx->pc = 0x1EAFB0u;
            goto label_1eafb0;
        }
    }
    ctx->pc = 0x1EAF80u;
    // 0x1eaf80: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaf80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaf84: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EAF84u;
    SET_GPR_U32(ctx, 31, 0x1EAF8Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EAF84u, 0x1EAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF8Cu;
label_1eaf8c:
    // 0x1eaf8c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaf90: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x1eaf90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x1eaf94: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1eaf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eaf98: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaf9c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1eaf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eafa0: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1EAFA0u;
    SET_GPR_U32(ctx, 31, 0x1EAFA8u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1EAFA0u, 0x1EAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFA8u;
label_1eafa8:
    // 0x1eafa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAFA8u;
    {
        const bool branch_taken_0x1eafa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eafa8) {
            ctx->pc = 0x1EAFBCu;
            goto label_1eafbc;
        }
    }
    ctx->pc = 0x1EAFB0u;
label_1eafb0:
    // 0x1eafb0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1eafb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1eafb4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EAFB4u;
    SET_GPR_U32(ctx, 31, 0x1EAFBCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EAFB4u, 0x1EAFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFBCu;
label_1eafbc:
    // 0x1eafbc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1eafbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eafc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eafc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eafc4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1eafc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eafc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAFD0u;
}
