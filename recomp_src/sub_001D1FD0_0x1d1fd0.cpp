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

// Function: sub_001D1FD0
// Address: 0x1d1fd0 - 0x1d2100
void sub_001D1FD0_0x1d1fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1FD0_0x1d1fd0");
#endif

    switch (ctx->pc) {
        case 0x1d1ff8u: goto label_1d1ff8;
        case 0x1d2058u: goto label_1d2058;
        case 0x1d2068u: goto label_1d2068;
        case 0x1d2070u: goto label_1d2070;
        case 0x1d2080u: goto label_1d2080;
        case 0x1d20a4u: goto label_1d20a4;
        case 0x1d20b0u: goto label_1d20b0;
        case 0x1d20d8u: goto label_1d20d8;
        case 0x1d20e4u: goto label_1d20e4;
        default: break;
    }

    ctx->pc = 0x1d1fd0u;

    // 0x1d1fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1fd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1fd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d1fdc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1fe0: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d1fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d1fe4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d1fe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1fe8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d1fe8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d1fec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1d1fecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d1ff0: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x1D1FF0u;
    SET_GPR_U32(ctx, 31, 0x1D1FF8u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1D1FF0u, 0x1D1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FF8u;
label_1d1ff8:
    // 0x1d1ff8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d1ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d1ffc: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x1d1ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x836750u));
    // 0x1d2000: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1d2000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1d2004: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1d2004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d2008: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d2008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d200c: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x1d200cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x836750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x836750u, _value); } while (0);
    // 0x1d2010: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2014: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d2014u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d2018: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d2018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d201c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d201cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d2020: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1d2020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d2024: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D2024u;
    {
        const bool branch_taken_0x1d2024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2024) {
            ctx->pc = 0x1D2070u;
            goto label_1d2070;
        }
    }
    ctx->pc = 0x1D202Cu;
    // 0x1d202c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d202cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2030: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2034: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2034u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2038: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d2038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d203c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d203cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d2040: 0x3c024387  lui         $v0, 0x4387
    ctx->pc = 0x1d2040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17287 << 16));
    // 0x1d2044: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1d2044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d2048: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d2048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d204c: 0x9424675a  lhu         $a0, 0x675A($at)
    ctx->pc = 0x1d204cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83675Au));
    // 0x1d2050: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D2050u;
    SET_GPR_U32(ctx, 31, 0x1D2058u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D2050u, 0x1D2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2058u;
label_1d2058:
    // 0x1d2058: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d2058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d205c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d205cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2060: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D2060u;
    SET_GPR_U32(ctx, 31, 0x1D2068u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D2060u, 0x1D2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2068u;
label_1d2068:
    // 0x1d2068: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2068u;
    {
        const bool branch_taken_0x1d2068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2068) {
            ctx->pc = 0x1D2080u;
            goto label_1d2080;
        }
    }
    ctx->pc = 0x1D2070u;
label_1d2070:
    // 0x1d2070: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d2070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d2074: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d2074u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2078: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D2078u;
    SET_GPR_U32(ctx, 31, 0x1D2080u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D2078u, 0x1D2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2080u;
label_1d2080:
    // 0x1d2080: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d2080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2084: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2088: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d208c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d208cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d2090: 0xc4ac0090  lwc1        $f12, 0x90($a1)
    ctx->pc = 0x1d2090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2094: 0xc46d0094  lwc1        $f13, 0x94($v1)
    ctx->pc = 0x1d2094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d2098: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d2098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d209c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1D209Cu;
    SET_GPR_U32(ctx, 31, 0x1D20A4u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1D209Cu, 0x1D20A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20A4u;
label_1d20a4:
    // 0x1d20a4: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d20a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d20a8: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D20A8u;
    SET_GPR_U32(ctx, 31, 0x1D20B0u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D20A8u, 0x1D20B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20B0u;
label_1d20b0:
    // 0x1d20b0: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d20b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d20b4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d20b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d20b8: 0x3c024218  lui         $v0, 0x4218
    ctx->pc = 0x1d20b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16920 << 16));
    // 0x1d20bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d20bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d20c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d20c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d20c4: 0xe44c0144  swc1        $f12, 0x144($v0)
    ctx->pc = 0x1d20c4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 324), bits); }
    // 0x1d20c8: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x1d20c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    // 0x1d20cc: 0x24650050  addiu       $a1, $v1, 0x50
    ctx->pc = 0x1d20ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x1d20d0: 0xc07499c  jal         func_1D2670
    ctx->pc = 0x1D20D0u;
    SET_GPR_U32(ctx, 31, 0x1D20D8u);
    ctx->pc = 0x1D2670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2670u, 0x1D20D0u, 0x1D20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20D8u;
label_1d20d8:
    // 0x1d20d8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d20d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d20dc: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1D20DCu;
    SET_GPR_U32(ctx, 31, 0x1D20E4u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1D20DCu, 0x1D20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20E4u;
label_1d20e4:
    // 0x1d20e4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d20e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d20e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d20e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d20ec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d20ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d20f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D20F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D20F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D20F8u;
    // 0x1d20f8: 0x0  nop
    ctx->pc = 0x1d20f8u;
    // NOP
    // 0x1d20fc: 0x0  nop
    ctx->pc = 0x1d20fcu;
    // NOP
    ctx->pc = 0x1d2100u;
}
