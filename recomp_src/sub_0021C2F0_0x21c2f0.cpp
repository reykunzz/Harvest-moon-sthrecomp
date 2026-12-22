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

// Function: sub_0021C2F0
// Address: 0x21c2f0 - 0x21c410
void sub_0021C2F0_0x21c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C2F0_0x21c2f0");
#endif

    switch (ctx->pc) {
        case 0x21c324u: goto label_21c324;
        case 0x21c340u: goto label_21c340;
        case 0x21c38cu: goto label_21c38c;
        case 0x21c3a8u: goto label_21c3a8;
        default: break;
    }

    ctx->pc = 0x21c2f0u;

    // 0x21c2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c2f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21c2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21c2f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c2fc: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x21c2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x21c300: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c304: 0x8c500034  lw          $s0, 0x34($v0)
    ctx->pc = 0x21c304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x21c308: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c30c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c310: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21c310u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21c314: 0x24650034  addiu       $a1, $v1, 0x34
    ctx->pc = 0x21c314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x21c318: 0x2446003c  addiu       $a2, $v0, 0x3C
    ctx->pc = 0x21c318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x21c31c: 0xc087124  jal         func_21C490
    ctx->pc = 0x21C31Cu;
    SET_GPR_U32(ctx, 31, 0x21C324u);
    ctx->pc = 0x21C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C490u, 0x21C31Cu, 0x21C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C324u;
label_21c324:
    // 0x21c324: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c328: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c32c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21c32cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21c330: 0x24650038  addiu       $a1, $v1, 0x38
    ctx->pc = 0x21c330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x21c334: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x21c334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x21c338: 0xc087160  jal         func_21C580
    ctx->pc = 0x21C338u;
    SET_GPR_U32(ctx, 31, 0x21C340u);
    ctx->pc = 0x21C580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C580u, 0x21C338u, 0x21C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C340u;
label_21c340:
    // 0x21c340: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x21c340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21c344: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21c344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c348: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x21c348u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x21c34c: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x21c34cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x21c350: 0x3c0243b8  lui         $v0, 0x43B8
    ctx->pc = 0x21c350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17336 << 16));
    // 0x21c354: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c358: 0x0  nop
    ctx->pc = 0x21c358u;
    // NOP
    // 0x21c35c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x21c35cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x21c360: 0x3c0242b4  lui         $v0, 0x42B4
    ctx->pc = 0x21c360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
    // 0x21c364: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c368: 0x0  nop
    ctx->pc = 0x21c368u;
    // NOP
    // 0x21c36c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x21c36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x21c370: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21c370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c374: 0x0  nop
    ctx->pc = 0x21c374u;
    // NOP
    // 0x21c378: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x21c378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x21c37c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21c37cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c380: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21c380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21c384: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x21C384u;
    SET_GPR_U32(ctx, 31, 0x21C38Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x21C384u, 0x21C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C38Cu;
label_21c38c:
    // 0x21c38c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21C38Cu;
    {
        const bool branch_taken_0x21c38c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21c38c) {
            ctx->pc = 0x21C3A8u;
            goto label_21c3a8;
        }
    }
    ctx->pc = 0x21C394u;
    // 0x21c394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c398: 0x0  nop
    ctx->pc = 0x21c398u;
    // NOP
    // 0x21c39c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21c39cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21c3a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21C3A0u;
    {
        const bool branch_taken_0x21c3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c3a0) {
            ctx->pc = 0x21C3C4u;
            goto label_21c3c4;
        }
    }
    ctx->pc = 0x21C3A8u;
label_21c3a8:
    // 0x21c3a8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x21c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x21c3ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21c3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21c3b0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x21c3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21c3b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21c3b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c3b8: 0x0  nop
    ctx->pc = 0x21c3b8u;
    // NOP
    // 0x21c3bc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21c3bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21c3c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x21c3c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_21c3c4:
    // 0x21c3c4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x21c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x21c3c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c3c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c3cc: 0x0  nop
    ctx->pc = 0x21c3ccu;
    // NOP
    // 0x21c3d0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21c3d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21c3d4: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x21c3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x21c3d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21c3d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c3dc: 0x0  nop
    ctx->pc = 0x21c3dcu;
    // NOP
    // 0x21c3e0: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x21c3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x21c3e4: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x21c3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x21c3e8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x21c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21c3ec: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x21c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x21c3f0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21c3f0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21c3f4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21c3f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c3f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c3fc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21c3fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21c400: 0x3e00008  jr          $ra
    ctx->pc = 0x21C400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C408u;
    // 0x21c408: 0x0  nop
    ctx->pc = 0x21c408u;
    // NOP
    // 0x21c40c: 0x0  nop
    ctx->pc = 0x21c40cu;
    // NOP
    ctx->pc = 0x21c410u;
}
