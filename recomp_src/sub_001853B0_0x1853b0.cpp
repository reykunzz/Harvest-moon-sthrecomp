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

// Function: sub_001853B0
// Address: 0x1853b0 - 0x1854b0
void sub_001853B0_0x1853b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001853B0_0x1853b0");
#endif

    switch (ctx->pc) {
        case 0x185410u: goto label_185410;
        case 0x18542cu: goto label_18542c;
        case 0x185470u: goto label_185470;
        case 0x185484u: goto label_185484;
        default: break;
    }

    ctx->pc = 0x1853b0u;

    // 0x1853b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1853b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1853b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1853b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1853b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1853b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1853bc: 0xa383895c  sb          $v1, -0x76A4($gp)
    ctx->pc = 0x1853bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 3));
    // 0x1853c0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1853c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1853c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1853c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1853c8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1853C8u;
    {
        const bool branch_taken_0x1853c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1853c8) {
            ctx->pc = 0x1853E4u;
            goto label_1853e4;
        }
    }
    ctx->pc = 0x1853D0u;
    // 0x1853d0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1853d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1853d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1853d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1853d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1853d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1853dc: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1853DCu;
    {
        const bool branch_taken_0x1853dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1853dc) {
            ctx->pc = 0x185494u;
            goto label_185494;
        }
    }
    ctx->pc = 0x1853E4u;
label_1853e4:
    // 0x1853e4: 0x93838970  lbu         $v1, -0x7690($gp)
    ctx->pc = 0x1853e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x1853e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1853e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1853ec: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1853ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1853f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1853f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1853f4: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1853F4u;
    {
        const bool branch_taken_0x1853f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1853f4) {
            ctx->pc = 0x185494u;
            goto label_185494;
        }
    }
    ctx->pc = 0x1853FCu;
    // 0x1853fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1853fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185400: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x185400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x185404: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x185404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x185408: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x185408u;
    SET_GPR_U32(ctx, 31, 0x185410u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x185408u, 0x185410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185410u;
label_185410:
    // 0x185410: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185410u;
    {
        const bool branch_taken_0x185410 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x185410) {
            ctx->pc = 0x18542Cu;
            goto label_18542c;
        }
    }
    ctx->pc = 0x185418u;
    // 0x185418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18541c: 0x0  nop
    ctx->pc = 0x18541cu;
    // NOP
    // 0x185420: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185420u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x185424: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185424u;
    {
        const bool branch_taken_0x185424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185424) {
            ctx->pc = 0x185448u;
            goto label_185448;
        }
    }
    ctx->pc = 0x18542Cu;
label_18542c:
    // 0x18542c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18542cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185430: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x185430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x185434: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x185434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x185438: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185438u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18543c: 0x0  nop
    ctx->pc = 0x18543cu;
    // NOP
    // 0x185440: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x185444: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x185444u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_185448:
    // 0x185448: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x185448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x18544c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x18544cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x185450: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185454: 0x0  nop
    ctx->pc = 0x185454u;
    // NOP
    // 0x185458: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x185458u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18545c: 0x0  nop
    ctx->pc = 0x18545cu;
    // NOP
    // 0x185460: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x185460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x185464: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x185464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x185468: 0xc047446  jal         func_11D118
    ctx->pc = 0x185468u;
    SET_GPR_U32(ctx, 31, 0x185470u);
    ctx->pc = 0x11D118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D118u, 0x185468u, 0x185470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185470u;
label_185470:
    // 0x185470: 0x3c034009  lui         $v1, 0x4009
    ctx->pc = 0x185470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16393 << 16));
    // 0x185474: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x185474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x185478: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x185478u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18547c: 0xc040058  jal         func_100160
    ctx->pc = 0x18547Cu;
    SET_GPR_U32(ctx, 31, 0x185484u);
    ctx->pc = 0x100160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100160u, 0x18547Cu, 0x185484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185484u;
label_185484:
    // 0x185484: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x185484u;
    {
        const bool branch_taken_0x185484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x185484) {
            ctx->pc = 0x185494u;
            goto label_185494;
        }
    }
    ctx->pc = 0x18548Cu;
    // 0x18548c: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x18548cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x185490: 0xa383895c  sb          $v1, -0x76A4($gp)
    ctx->pc = 0x185490u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 3));
label_185494:
    // 0x185494: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x185494u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185498: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x185498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18549c: 0x3e00008  jr          $ra
    ctx->pc = 0x18549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1854A4u;
    // 0x1854a4: 0x0  nop
    ctx->pc = 0x1854a4u;
    // NOP
    // 0x1854a8: 0x0  nop
    ctx->pc = 0x1854a8u;
    // NOP
    // 0x1854ac: 0x0  nop
    ctx->pc = 0x1854acu;
    // NOP
    ctx->pc = 0x1854b0u;
}
