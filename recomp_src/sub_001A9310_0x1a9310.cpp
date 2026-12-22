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

// Function: sub_001A9310
// Address: 0x1a9310 - 0x1a9420
void sub_001A9310_0x1a9310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9310_0x1a9310");
#endif

    switch (ctx->pc) {
        case 0x1a9324u: goto label_1a9324;
        case 0x1a9340u: goto label_1a9340;
        case 0x1a9370u: goto label_1a9370;
        case 0x1a937cu: goto label_1a937c;
        case 0x1a93a8u: goto label_1a93a8;
        case 0x1a93d8u: goto label_1a93d8;
        case 0x1a93fcu: goto label_1a93fc;
        case 0x1a940cu: goto label_1a940c;
        default: break;
    }

    ctx->pc = 0x1a9310u;

    // 0x1a9310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a9310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a9314: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a9314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a9318: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9318u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a931c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A931Cu;
    SET_GPR_U32(ctx, 31, 0x1A9324u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A931Cu, 0x1A9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9324u;
label_1a9324:
    // 0x1a9324: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1a9324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1a9328: 0x24443e90  addiu       $a0, $v0, 0x3E90
    ctx->pc = 0x1a9328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
    // 0x1a932c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a932cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a9330: 0x2445a310  addiu       $a1, $v0, -0x5CF0
    ctx->pc = 0x1a9330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x1a9334: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1a9334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1a9338: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A9338u;
    SET_GPR_U32(ctx, 31, 0x1A9340u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A9338u, 0x1A9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9340u;
label_1a9340:
    // 0x1a9340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9344: 0xa3828a6c  sb          $v0, -0x7594($gp)
    ctx->pc = 0x1a9344u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a9348: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1a9348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1a934c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a934cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a9350: 0x3c02c388  lui         $v0, 0xC388
    ctx->pc = 0x1a9350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50056 << 16));
    // 0x1a9354: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a9354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9358: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a9358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a935c: 0x34424e80  ori         $v0, $v0, 0x4E80
    ctx->pc = 0x1a935cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20096);
    // 0x1a9360: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a9360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a9364: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a9364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a9368: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A9368u;
    SET_GPR_U32(ctx, 31, 0x1A9370u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A9368u, 0x1A9370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9370u;
label_1a9370:
    // 0x1a9370: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a9370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a9374: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A9374u;
    SET_GPR_U32(ctx, 31, 0x1A937Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A9374u, 0x1A937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A937Cu;
label_1a937c:
    // 0x1a937c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a937cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9380: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1a9380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1a9384: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9388: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a9388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a938c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A938Cu;
    {
        const bool branch_taken_0x1a938c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a938c) {
            ctx->pc = 0x1A93A8u;
            goto label_1a93a8;
        }
    }
    ctx->pc = 0x1A9394u;
    // 0x1a9394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a9394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9398: 0x0  nop
    ctx->pc = 0x1a9398u;
    // NOP
    // 0x1a939c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a939cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a93a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A93A0u;
    {
        const bool branch_taken_0x1a93a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a93a0) {
            ctx->pc = 0x1A93C4u;
            goto label_1a93c4;
        }
    }
    ctx->pc = 0x1A93A8u;
label_1a93a8:
    // 0x1a93a8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a93a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a93ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a93acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a93b0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a93b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a93b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a93b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a93b8: 0x0  nop
    ctx->pc = 0x1a93b8u;
    // NOP
    // 0x1a93bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a93bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a93c0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a93c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a93c4:
    // 0x1a93c4: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a93c4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a93c8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a93c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a93cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a93ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a93d0: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x1A93D0u;
    SET_GPR_U32(ctx, 31, 0x1A93D8u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A93D0u, 0x1A93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93D8u;
label_1a93d8:
    // 0x1a93d8: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a93d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a93dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a93dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a93e0: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a93e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a93e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a93e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a93e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a93e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a93ec: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a93ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a93f0: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a93f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a93f4: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A93F4u;
    SET_GPR_U32(ctx, 31, 0x1A93FCu);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A93F4u, 0x1A93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93FCu;
label_1a93fc:
    // 0x1a93fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a93fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9400: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a9400u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a9404: 0xc0693a4  jal         func_1A4E90
    ctx->pc = 0x1A9404u;
    SET_GPR_U32(ctx, 31, 0x1A940Cu);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A9404u, 0x1A940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A940Cu;
label_1a940c:
    // 0x1a940c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a940cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9410: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a9410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a9414: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A941Cu;
    // 0x1a941c: 0x0  nop
    ctx->pc = 0x1a941cu;
    // NOP
    ctx->pc = 0x1a9420u;
}
