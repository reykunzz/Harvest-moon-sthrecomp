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

// Function: sub_0021E1A0
// Address: 0x21e1a0 - 0x21e2b0
void sub_0021E1A0_0x21e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E1A0_0x21e1a0");
#endif

    switch (ctx->pc) {
        case 0x21e1c8u: goto label_21e1c8;
        case 0x21e1dcu: goto label_21e1dc;
        case 0x21e1f0u: goto label_21e1f0;
        case 0x21e20cu: goto label_21e20c;
        case 0x21e23cu: goto label_21e23c;
        case 0x21e250u: goto label_21e250;
        case 0x21e268u: goto label_21e268;
        case 0x21e294u: goto label_21e294;
        default: break;
    }

    ctx->pc = 0x21e1a0u;

    // 0x21e1a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e1a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e1a8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x21e1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x21e1ac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21e1acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21e1b0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e1b4: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x21e1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x21e1b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e1b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e1bc: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x21e1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21e1c0: 0xc0877e4  jal         func_21DF90
    ctx->pc = 0x21E1C0u;
    SET_GPR_U32(ctx, 31, 0x21E1C8u);
    ctx->pc = 0x21DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF90u, 0x21E1C0u, 0x21E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1C8u;
label_21e1c8:
    // 0x21e1c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21e1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e1cc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x21e1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x21e1d0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e1d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e1d4: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21E1D4u;
    SET_GPR_U32(ctx, 31, 0x21E1DCu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21E1D4u, 0x21E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1DCu;
label_21e1dc:
    // 0x21e1dc: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x21e1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x21e1e0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x21e1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x21e1e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e1e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e1e8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x21E1E8u;
    SET_GPR_U32(ctx, 31, 0x21E1F0u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x21E1E8u, 0x21E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1F0u;
label_21e1f0:
    // 0x21e1f0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x21e1f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x21e1f4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x21e1f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x21e1f8: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x21e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x21e1fc: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x21e1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x21e200: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e204: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x21E204u;
    SET_GPR_U32(ctx, 31, 0x21E20Cu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x21E204u, 0x21E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E20Cu;
label_21e20c:
    // 0x21e20c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x21e20cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x21e210: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x21e210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x21e214: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21e214u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21e218: 0x0  nop
    ctx->pc = 0x21e218u;
    // NOP
    // 0x21e21c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x21e21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x21e220: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x21e220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x21e224: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e228: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21e228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e22c: 0x9044000f  lbu         $a0, 0xF($v0)
    ctx->pc = 0x21e22cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x21e230: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x21e230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e234: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x21E234u;
    SET_GPR_U32(ctx, 31, 0x21E23Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x21E234u, 0x21E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E23Cu;
label_21e23c:
    // 0x21e23c: 0x3c024026  lui         $v0, 0x4026
    ctx->pc = 0x21e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16422 << 16));
    // 0x21e240: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x21e240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x21e244: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e248: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x21E248u;
    SET_GPR_U32(ctx, 31, 0x21E250u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x21E248u, 0x21E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E250u;
label_21e250:
    // 0x21e250: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x21e250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x21e254: 0x3c024026  lui         $v0, 0x4026
    ctx->pc = 0x21e254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16422 << 16));
    // 0x21e258: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x21e258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x21e25c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e25cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e260: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x21E260u;
    SET_GPR_U32(ctx, 31, 0x21E268u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x21E260u, 0x21E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E268u;
label_21e268:
    // 0x21e268: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x21e268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x21e26c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21e26cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21e270: 0x0  nop
    ctx->pc = 0x21e270u;
    // NOP
    // 0x21e274: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x21e274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x21e278: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21e278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e27c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x21e27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x21e280: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e284: 0x9064000e  lbu         $a0, 0xE($v1)
    ctx->pc = 0x21e284u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x21e288: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x21e288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e28c: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x21E28Cu;
    SET_GPR_U32(ctx, 31, 0x21E294u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x21E28Cu, 0x21E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E294u;
label_21e294:
    // 0x21e294: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21e294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21e298: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21e298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21e29c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21e29cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21e2a0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e2a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e2a4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21e2a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21e2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x21E2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E2B0u;
}
