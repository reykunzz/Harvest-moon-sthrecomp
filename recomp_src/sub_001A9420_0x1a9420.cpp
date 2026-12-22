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

// Function: sub_001A9420
// Address: 0x1a9420 - 0x1a9530
void sub_001A9420_0x1a9420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9420_0x1a9420");
#endif

    switch (ctx->pc) {
        case 0x1a9434u: goto label_1a9434;
        case 0x1a9450u: goto label_1a9450;
        case 0x1a9480u: goto label_1a9480;
        case 0x1a948cu: goto label_1a948c;
        case 0x1a94b8u: goto label_1a94b8;
        case 0x1a94e8u: goto label_1a94e8;
        case 0x1a950cu: goto label_1a950c;
        case 0x1a951cu: goto label_1a951c;
        default: break;
    }

    ctx->pc = 0x1a9420u;

    // 0x1a9420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a9420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a9424: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a9424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a9428: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9428u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a942c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A942Cu;
    SET_GPR_U32(ctx, 31, 0x1A9434u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A942Cu, 0x1A9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9434u;
label_1a9434:
    // 0x1a9434: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1a9434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1a9438: 0x24443ec8  addiu       $a0, $v0, 0x3EC8
    ctx->pc = 0x1a9438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16072));
    // 0x1a943c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a943cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a9440: 0x2445a310  addiu       $a1, $v0, -0x5CF0
    ctx->pc = 0x1a9440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x1a9444: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a9444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1a9448: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A9448u;
    SET_GPR_U32(ctx, 31, 0x1A9450u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A9448u, 0x1A9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9450u;
label_1a9450:
    // 0x1a9450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9454: 0xa3828a6c  sb          $v0, -0x7594($gp)
    ctx->pc = 0x1a9454u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a9458: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1a9458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1a945c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a945cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a9460: 0x3c02c388  lui         $v0, 0xC388
    ctx->pc = 0x1a9460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50056 << 16));
    // 0x1a9464: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a9464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9468: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a9468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a946c: 0x34424e80  ori         $v0, $v0, 0x4E80
    ctx->pc = 0x1a946cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20096);
    // 0x1a9470: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a9470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a9474: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a9474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a9478: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A9478u;
    SET_GPR_U32(ctx, 31, 0x1A9480u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A9478u, 0x1A9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9480u;
label_1a9480:
    // 0x1a9480: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a9480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a9484: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A9484u;
    SET_GPR_U32(ctx, 31, 0x1A948Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A9484u, 0x1A948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A948Cu;
label_1a948c:
    // 0x1a948c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a948cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9490: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1a9490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1a9494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9498: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a9498u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a949c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A949Cu;
    {
        const bool branch_taken_0x1a949c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a949c) {
            ctx->pc = 0x1A94B8u;
            goto label_1a94b8;
        }
    }
    ctx->pc = 0x1A94A4u;
    // 0x1a94a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a94a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a94a8: 0x0  nop
    ctx->pc = 0x1a94a8u;
    // NOP
    // 0x1a94ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a94acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a94b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A94B0u;
    {
        const bool branch_taken_0x1a94b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a94b0) {
            ctx->pc = 0x1A94D4u;
            goto label_1a94d4;
        }
    }
    ctx->pc = 0x1A94B8u;
label_1a94b8:
    // 0x1a94b8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a94bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a94bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a94c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a94c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a94c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a94c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a94c8: 0x0  nop
    ctx->pc = 0x1a94c8u;
    // NOP
    // 0x1a94cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a94ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a94d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a94d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a94d4:
    // 0x1a94d4: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a94d4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a94d8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a94d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a94dc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a94dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a94e0: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x1A94E0u;
    SET_GPR_U32(ctx, 31, 0x1A94E8u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A94E0u, 0x1A94E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94E8u;
label_1a94e8:
    // 0x1a94e8: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a94e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a94ec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a94ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a94f0: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a94f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a94f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a94f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a94f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a94f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a94fc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a94fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a9500: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a9500u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a9504: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A9504u;
    SET_GPR_U32(ctx, 31, 0x1A950Cu);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A9504u, 0x1A950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A950Cu;
label_1a950c:
    // 0x1a950c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9510: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a9510u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a9514: 0xc0693a4  jal         func_1A4E90
    ctx->pc = 0x1A9514u;
    SET_GPR_U32(ctx, 31, 0x1A951Cu);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A9514u, 0x1A951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A951Cu;
label_1a951c:
    // 0x1a951c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a951cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9520: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a9520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a9524: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A952Cu;
    // 0x1a952c: 0x0  nop
    ctx->pc = 0x1a952cu;
    // NOP
    ctx->pc = 0x1a9530u;
}
