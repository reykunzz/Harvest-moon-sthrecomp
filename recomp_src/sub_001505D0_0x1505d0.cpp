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

// Function: sub_001505D0
// Address: 0x1505d0 - 0x1506a0
void sub_001505D0_0x1505d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001505D0_0x1505d0");
#endif

    switch (ctx->pc) {
        case 0x1505ecu: goto label_1505ec;
        case 0x1505f8u: goto label_1505f8;
        case 0x150604u: goto label_150604;
        case 0x15064cu: goto label_15064c;
        case 0x15068cu: goto label_15068c;
        default: break;
    }

    ctx->pc = 0x1505d0u;

    // 0x1505d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1505d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1505d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1505d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1505d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1505d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1505dc: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1505dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1505e0: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x1505e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x1505e4: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1505E4u;
    SET_GPR_U32(ctx, 31, 0x1505ECu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1505E4u, 0x1505ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1505ECu;
label_1505ec:
    // 0x1505ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1505ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1505f0: 0xc049994  jal         func_126650
    ctx->pc = 0x1505F0u;
    SET_GPR_U32(ctx, 31, 0x1505F8u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1505F0u, 0x1505F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1505F8u;
label_1505f8:
    // 0x1505f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1505f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1505fc: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1505FCu;
    SET_GPR_U32(ctx, 31, 0x150604u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1505FCu, 0x150604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150604u;
label_150604:
    // 0x150604: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x150604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150608: 0xa38289d4  sb          $v0, -0x762C($gp)
    ctx->pc = 0x150608u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937044), (uint8_t)GPR_U32(ctx, 2));
    // 0x15060c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15060cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x150610: 0xa3828846  sb          $v0, -0x77BA($gp)
    ctx->pc = 0x150610u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936646), (uint8_t)GPR_U32(ctx, 2));
    // 0x150614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150618: 0xa38289d0  sb          $v0, -0x7630($gp)
    ctx->pc = 0x150618u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 2));
    // 0x15061c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x15061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x150620: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x150620u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x150624: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x150624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x150628: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15062c: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x15062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x150630: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150634: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x150634u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150638: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150638u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15063c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15063cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150640: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x150640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150644: 0xc04e988  jal         func_13A620
    ctx->pc = 0x150644u;
    SET_GPR_U32(ctx, 31, 0x15064Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x150644u, 0x15064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15064Cu;
label_15064c:
    // 0x15064c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15064cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x150650: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x150654: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x150654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x150658: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x15065c: 0x24422750  addiu       $v0, $v0, 0x2750
    ctx->pc = 0x15065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10064));
    // 0x150660: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x150660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150664: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x150668: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x150668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15066c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x15066cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x150670: 0x24422750  addiu       $v0, $v0, 0x2750
    ctx->pc = 0x150670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10064));
    // 0x150674: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150678: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150678u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15067c: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x15067cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x150680: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x150680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x150684: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x150684u;
    SET_GPR_U32(ctx, 31, 0x15068Cu);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x150684u, 0x15068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15068Cu;
label_15068c:
    // 0x15068c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15068cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150694: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x150694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x150698: 0x3e00008  jr          $ra
    ctx->pc = 0x150698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1506A0u;
}
