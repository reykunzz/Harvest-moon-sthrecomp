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

// Function: sub_00214850
// Address: 0x214850 - 0x214960
void sub_00214850_0x214850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214850_0x214850");
#endif

    switch (ctx->pc) {
        case 0x214880u: goto label_214880;
        case 0x214888u: goto label_214888;
        case 0x2148dcu: goto label_2148dc;
        case 0x214924u: goto label_214924;
        case 0x214934u: goto label_214934;
        case 0x21493cu: goto label_21493c;
        case 0x214948u: goto label_214948;
        default: break;
    }

    ctx->pc = 0x214850u;

    // 0x214850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214854: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214858: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x214858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21485c: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21485cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x214860: 0xaf828b7c  sw          $v0, -0x7484($gp)
    ctx->pc = 0x214860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937468), GPR_U32(ctx, 2));
    // 0x214864: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x214864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x214868: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x214868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x21486c: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x21486cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x214870: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x214870u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x214874: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214874u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214878: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x214878u;
    SET_GPR_U32(ctx, 31, 0x214880u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x214878u, 0x214880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214880u;
label_214880:
    // 0x214880: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x214880u;
    SET_GPR_U32(ctx, 31, 0x214888u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x214880u, 0x214888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214888u;
label_214888:
    // 0x214888: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x21488c: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x21488cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x214890: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x214890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214894: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214898: 0xa0430005  sb          $v1, 0x5($v0)
    ctx->pc = 0x214898u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x21489c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x21489cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x2148a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2148a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2148a4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2148a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2148a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2148a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2148ac: 0x24422dd0  addiu       $v0, $v0, 0x2DD0
    ctx->pc = 0x2148acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11728));
    // 0x2148b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2148b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2148b4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2148b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2148b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2148b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2148bc: 0x0  nop
    ctx->pc = 0x2148bcu;
    // NOP
    // 0x2148c0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2148c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2148c4: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x2148c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x2148c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2148c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2148cc: 0x0  nop
    ctx->pc = 0x2148ccu;
    // NOP
    // 0x2148d0: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x2148d0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2148d4: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x2148D4u;
    SET_GPR_U32(ctx, 31, 0x2148DCu);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x2148D4u, 0x2148DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2148DCu;
label_2148dc:
    // 0x2148dc: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x2148dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x2148e0: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x2148e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2148e4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x2148e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x2148e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2148e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2148ec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2148ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2148f0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2148f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2148f4: 0x24422dd0  addiu       $v0, $v0, 0x2DD0
    ctx->pc = 0x2148f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11728));
    // 0x2148f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2148f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2148fc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2148fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x214900: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214904: 0x0  nop
    ctx->pc = 0x214904u;
    // NOP
    // 0x214908: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x214908u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21490c: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x21490cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x214910: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214914: 0x0  nop
    ctx->pc = 0x214914u;
    // NOP
    // 0x214918: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x214918u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21491c: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x21491Cu;
    SET_GPR_U32(ctx, 31, 0x214924u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x21491Cu, 0x214924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214924u;
label_214924:
    // 0x214924: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214928: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x214928u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x21492c: 0xc08535c  jal         func_214D70
    ctx->pc = 0x21492Cu;
    SET_GPR_U32(ctx, 31, 0x214934u);
    ctx->pc = 0x214D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214D70u, 0x21492Cu, 0x214934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214934u;
label_214934:
    // 0x214934: 0xc0584c4  jal         func_161310
    ctx->pc = 0x214934u;
    SET_GPR_U32(ctx, 31, 0x21493Cu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x214934u, 0x21493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21493Cu;
label_21493c:
    // 0x21493c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214940: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x214940u;
    SET_GPR_U32(ctx, 31, 0x214948u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x214940u, 0x214948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214948u;
label_214948:
    // 0x214948: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214948u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21494c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21494cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214950: 0x3e00008  jr          $ra
    ctx->pc = 0x214950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214958u;
    // 0x214958: 0x0  nop
    ctx->pc = 0x214958u;
    // NOP
    // 0x21495c: 0x0  nop
    ctx->pc = 0x21495cu;
    // NOP
    ctx->pc = 0x214960u;
}
