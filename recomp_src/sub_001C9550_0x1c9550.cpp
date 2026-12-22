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

// Function: sub_001C9550
// Address: 0x1c9550 - 0x1c96f0
void sub_001C9550_0x1c9550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9550_0x1c9550");
#endif

    switch (ctx->pc) {
        case 0x1c9578u: goto label_1c9578;
        case 0x1c958cu: goto label_1c958c;
        case 0x1c95a0u: goto label_1c95a0;
        case 0x1c9610u: goto label_1c9610;
        case 0x1c9618u: goto label_1c9618;
        case 0x1c9658u: goto label_1c9658;
        case 0x1c9664u: goto label_1c9664;
        case 0x1c9670u: goto label_1c9670;
        case 0x1c96d0u: goto label_1c96d0;
        case 0x1c96d8u: goto label_1c96d8;
        default: break;
    }

    ctx->pc = 0x1c9550u;

    // 0x1c9550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c9550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c9554: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c9554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c9558: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c9558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c955c: 0x0  nop
    ctx->pc = 0x1c955cu;
    // NOP
    // 0x1c9560: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c9560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1c9564: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9568: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c9568u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c956c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c956cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9570: 0xc049060  jal         func_124180
    ctx->pc = 0x1C9570u;
    SET_GPR_U32(ctx, 31, 0x1C9578u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C9570u, 0x1C9578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9578u;
label_1c9578:
    // 0x1c9578: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c957c: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1c957cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x1c9580: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c9580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c9584: 0xc049060  jal         func_124180
    ctx->pc = 0x1C9584u;
    SET_GPR_U32(ctx, 31, 0x1C958Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C9584u, 0x1C958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C958Cu;
label_1c958c:
    // 0x1c958c: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1c958cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1c9590: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c9590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c9594: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c9594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9598: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1C9598u;
    SET_GPR_U32(ctx, 31, 0x1C95A0u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1C9598u, 0x1C95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C95A0u;
label_1c95a0:
    // 0x1c95a0: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1c95a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c95a4: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c95a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1c95a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c95a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c95ac: 0x0  nop
    ctx->pc = 0x1c95acu;
    // NOP
    // 0x1c95b0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c95b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c95b4: 0x0  nop
    ctx->pc = 0x1c95b4u;
    // NOP
    // 0x1c95b8: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x1C95B8u;
    {
        const bool branch_taken_0x1c95b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c95b8) {
            ctx->pc = 0x1C9658u;
            goto label_1c9658;
        }
    }
    ctx->pc = 0x1C95C0u;
    // 0x1c95c0: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1c95c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c95c4: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x1c95c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x1c95c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c95c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c95cc: 0x0  nop
    ctx->pc = 0x1c95ccu;
    // NOP
    // 0x1c95d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c95d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c95d4: 0x0  nop
    ctx->pc = 0x1c95d4u;
    // NOP
    // 0x1c95d8: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x1C95D8u;
    {
        const bool branch_taken_0x1c95d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c95d8) {
            ctx->pc = 0x1C9670u;
            goto label_1c9670;
        }
    }
    ctx->pc = 0x1C95E0u;
    // 0x1c95e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c95e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c95e4: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1c95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1c95e8: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c95e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c95ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c95ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c95f0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C95F0u;
    {
        const bool branch_taken_0x1c95f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c95f0) {
            ctx->pc = 0x1C9618u;
            goto label_1c9618;
        }
    }
    ctx->pc = 0x1C95F8u;
    // 0x1c95f8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c95f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c95fc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c95fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c9600: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c9600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c9604: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c9604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c9608: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1C9608u;
    SET_GPR_U32(ctx, 31, 0x1C9610u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1C9608u, 0x1C9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9610u;
label_1c9610:
    // 0x1c9610: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1C9610u;
    {
        const bool branch_taken_0x1c9610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9610) {
            ctx->pc = 0x1C9670u;
            goto label_1c9670;
        }
    }
    ctx->pc = 0x1C9618u;
label_1c9618:
    // 0x1c9618: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c9618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c961c: 0x0  nop
    ctx->pc = 0x1c961cu;
    // NOP
    // 0x1c9620: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c9620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c9624: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c9624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9628: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c9628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c962c: 0x24635180  addiu       $v1, $v1, 0x5180
    ctx->pc = 0x1c962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20864));
    // 0x1c9630: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1c9630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c9634: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1c9634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9638: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1c9638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c963c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1c963cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9640: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1c9640u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835180u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835180u, _value); } while (0); }
    // 0x1c9644: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1c9644u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835184u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835184u, _value); } while (0); }
    // 0x1c9648: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1c9648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835188u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835188u, _value); } while (0); }
    // 0x1c964c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1c964cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83518Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83518Cu, _value); } while (0); }
    // 0x1c9650: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9650u;
    {
        const bool branch_taken_0x1c9650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9650) {
            ctx->pc = 0x1C9670u;
            goto label_1c9670;
        }
    }
    ctx->pc = 0x1C9658u;
label_1c9658:
    // 0x1c9658: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c9658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c965c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C965Cu;
    SET_GPR_U32(ctx, 31, 0x1C9664u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C965Cu, 0x1C9664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9664u;
label_1c9664:
    // 0x1c9664: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c9664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c9668: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1C9668u;
    SET_GPR_U32(ctx, 31, 0x1C9670u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1C9668u, 0x1C9670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9670u;
label_1c9670:
    // 0x1c9670: 0xc7818ad4  lwc1        $f1, -0x752C($gp)
    ctx->pc = 0x1c9670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9674: 0x3c034019  lui         $v1, 0x4019
    ctx->pc = 0x1c9674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16409 << 16));
    // 0x1c9678: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c9678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c967c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c967cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9680: 0x0  nop
    ctx->pc = 0x1c9680u;
    // NOP
    // 0x1c9684: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9684u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9688: 0xe7808ad4  swc1        $f0, -0x752C($gp)
    ctx->pc = 0x1c9688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937300), bits); }
    // 0x1c968c: 0xc7818ad4  lwc1        $f1, -0x752C($gp)
    ctx->pc = 0x1c968cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9690: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c9690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9694: 0x0  nop
    ctx->pc = 0x1c9694u;
    // NOP
    // 0x1c9698: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c9698u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c969c: 0x0  nop
    ctx->pc = 0x1c969cu;
    // NOP
    // 0x1c96a0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x1C96A0u;
    {
        const bool branch_taken_0x1c96a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c96a0) {
            ctx->pc = 0x1C96D8u;
            goto label_1c96d8;
        }
    }
    ctx->pc = 0x1C96A8u;
    // 0x1c96a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c96a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c96ac: 0x0  nop
    ctx->pc = 0x1c96acu;
    // NOP
    // 0x1c96b0: 0xe7808ad4  swc1        $f0, -0x752C($gp)
    ctx->pc = 0x1c96b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937300), bits); }
    // 0x1c96b4: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1c96b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c96b8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c96b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c96bc: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c96bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c96c0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c96c0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c96c4: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c96c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c96c8: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C96C8u;
    SET_GPR_U32(ctx, 31, 0x1C96D0u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C96C8u, 0x1C96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C96D0u;
label_1c96d0:
    // 0x1c96d0: 0xc070b08  jal         func_1C2C20
    ctx->pc = 0x1C96D0u;
    SET_GPR_U32(ctx, 31, 0x1C96D8u);
    ctx->pc = 0x1C2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2C20u, 0x1C96D0u, 0x1C96D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C96D8u;
label_1c96d8:
    // 0x1c96d8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c96d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c96dc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c96dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c96e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C96E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C96E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C96E8u;
    // 0x1c96e8: 0x0  nop
    ctx->pc = 0x1c96e8u;
    // NOP
    // 0x1c96ec: 0x0  nop
    ctx->pc = 0x1c96ecu;
    // NOP
    ctx->pc = 0x1c96f0u;
}
