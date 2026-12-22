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

// Function: sub_0019CFD0
// Address: 0x19cfd0 - 0x19d120
void sub_0019CFD0_0x19cfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CFD0_0x19cfd0");
#endif

    switch (ctx->pc) {
        case 0x19d090u: goto label_19d090;
        case 0x19d0a8u: goto label_19d0a8;
        case 0x19d0b8u: goto label_19d0b8;
        case 0x19d0c8u: goto label_19d0c8;
        case 0x19d0d8u: goto label_19d0d8;
        case 0x19d0e8u: goto label_19d0e8;
        case 0x19d0f8u: goto label_19d0f8;
        default: break;
    }

    ctx->pc = 0x19cfd0u;

    // 0x19cfd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19cfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19cfd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x19cfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x19cfd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19cfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19cfdc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19cfdcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19cfe0: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19cfe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19cfe4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19cfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19cfe8: 0x28420017  slti        $v0, $v0, 0x17
    ctx->pc = 0x19cfe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x19cfec: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x19CFECu;
    {
        const bool branch_taken_0x19cfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cfec) {
            ctx->pc = 0x19D040u;
            goto label_19d040;
        }
    }
    ctx->pc = 0x19CFF4u;
    // 0x19cff4: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19cff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19cff8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19cff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19cffc: 0x2841001a  slti        $at, $v0, 0x1A
    ctx->pc = 0x19cffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x19d000: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x19D000u;
    {
        const bool branch_taken_0x19d000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d000) {
            ctx->pc = 0x19D040u;
            goto label_19d040;
        }
    }
    ctx->pc = 0x19D008u;
    // 0x19d008: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19d008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19d00c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x19d00cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x19d010: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d014: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x19d014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x19d018: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x19D018u;
    {
        const bool branch_taken_0x19d018 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d018) {
            ctx->pc = 0x19D038u;
            goto label_19d038;
        }
    }
    ctx->pc = 0x19D020u;
    // 0x19d020: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19d020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19d024: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x19d024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x19d028: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d02c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19d02cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x19d030: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D030u;
    {
        const bool branch_taken_0x19d030 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d030) {
            ctx->pc = 0x19D040u;
            goto label_19d040;
        }
    }
    ctx->pc = 0x19D038u;
label_19d038:
    // 0x19d038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d03c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19d03cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19d040:
    // 0x19d040: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19d040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19d044: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19d044u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19d048: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x19d048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x19d04c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x19d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x19d050: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x19D050u;
    {
        const bool branch_taken_0x19d050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d050) {
            ctx->pc = 0x19D0E8u;
            goto label_19d0e8;
        }
    }
    ctx->pc = 0x19D058u;
    // 0x19d058: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x19D058u;
    {
        const bool branch_taken_0x19d058 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d058) {
            ctx->pc = 0x19D0E8u;
            goto label_19d0e8;
        }
    }
    ctx->pc = 0x19D060u;
    // 0x19d060: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19d060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19d064: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19d064u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19d068: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x19d068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19d06c: 0x28410073  slti        $at, $v0, 0x73
    ctx->pc = 0x19d06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x19d070: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x19D070u;
    {
        const bool branch_taken_0x19d070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d070) {
            ctx->pc = 0x19D0B8u;
            goto label_19d0b8;
        }
    }
    ctx->pc = 0x19D078u;
    // 0x19d078: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19d078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19d07c: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19d07cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19d080: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19d080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d084: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d084u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d088: 0xc053074  jal         func_14C1D0
    ctx->pc = 0x19D088u;
    SET_GPR_U32(ctx, 31, 0x19D090u);
    ctx->pc = 0x14C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C1D0u, 0x19D088u, 0x19D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D090u;
label_19d090:
    // 0x19d090: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D090u;
    {
        const bool branch_taken_0x19d090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d090) {
            ctx->pc = 0x19D0B8u;
            goto label_19d0b8;
        }
    }
    ctx->pc = 0x19D098u;
    // 0x19d098: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d098u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d09c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x19d09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x19d0a0: 0xc04e648  jal         func_139920
    ctx->pc = 0x19D0A0u;
    SET_GPR_U32(ctx, 31, 0x19D0A8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19D0A0u, 0x19D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0A8u;
label_19d0a8:
    // 0x19d0a8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x19d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19d0ac: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d0acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d0b0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19D0B0u;
    {
        const bool branch_taken_0x19d0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d0b0) {
            ctx->pc = 0x19D100u;
            goto label_19d100;
        }
    }
    ctx->pc = 0x19D0B8u;
label_19d0b8:
    // 0x19d0b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d0b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d0bc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x19d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19d0c0: 0xc04e648  jal         func_139920
    ctx->pc = 0x19D0C0u;
    SET_GPR_U32(ctx, 31, 0x19D0C8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19D0C0u, 0x19D0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0C8u;
label_19d0c8:
    // 0x19d0c8: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d0c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d0cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d0d0: 0xc062dc0  jal         func_18B700
    ctx->pc = 0x19D0D0u;
    SET_GPR_U32(ctx, 31, 0x19D0D8u);
    ctx->pc = 0x18B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B700u, 0x19D0D0u, 0x19D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0D8u;
label_19d0d8:
    // 0x19d0d8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19d0dc: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d0dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d0e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19D0E0u;
    {
        const bool branch_taken_0x19d0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d0e0) {
            ctx->pc = 0x19D100u;
            goto label_19d100;
        }
    }
    ctx->pc = 0x19D0E8u;
label_19d0e8:
    // 0x19d0e8: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d0e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d0ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19d0ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d0f0: 0xc062dc0  jal         func_18B700
    ctx->pc = 0x19D0F0u;
    SET_GPR_U32(ctx, 31, 0x19D0F8u);
    ctx->pc = 0x18B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B700u, 0x19D0F0u, 0x19D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0F8u;
label_19d0f8:
    // 0x19d0f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19d0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19d0fc: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19d100:
    // 0x19d100: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x19d100u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d104: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d108: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x19d108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19d10c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D114u;
    // 0x19d114: 0x0  nop
    ctx->pc = 0x19d114u;
    // NOP
    // 0x19d118: 0x0  nop
    ctx->pc = 0x19d118u;
    // NOP
    // 0x19d11c: 0x0  nop
    ctx->pc = 0x19d11cu;
    // NOP
    ctx->pc = 0x19d120u;
}
