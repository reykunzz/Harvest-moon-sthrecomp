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

// Function: sub_002217F0
// Address: 0x2217f0 - 0x221960
void sub_002217F0_0x2217f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002217F0_0x2217f0");
#endif

    switch (ctx->pc) {
        case 0x221840u: goto label_221840;
        case 0x221854u: goto label_221854;
        case 0x221880u: goto label_221880;
        case 0x221898u: goto label_221898;
        case 0x2218e4u: goto label_2218e4;
        default: break;
    }

    ctx->pc = 0x2217f0u;

    // 0x2217f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2217f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2217f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2217f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2217f8: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2217f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2217fc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x2217fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x221800: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x221800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x221804: 0x244234f0  addiu       $v0, $v0, 0x34F0
    ctx->pc = 0x221804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13552));
    // 0x221808: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x221808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22180c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x22180cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2634F0u));
    // 0x221810: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x221810u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x221814: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x221814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221818: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x221818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22181c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x22181cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x221820: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x221820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x221824: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x221824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221828: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x221828u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x22182c: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x22182cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221830: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x221830u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221834: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x221834u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221838: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x221838u;
    SET_GPR_U32(ctx, 31, 0x221840u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x221838u, 0x221840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221840u;
label_221840:
    // 0x221840: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x221840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221844: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x221844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221848: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x221848u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22184c: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x22184Cu;
    SET_GPR_U32(ctx, 31, 0x221854u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x22184Cu, 0x221854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221854u;
label_221854:
    // 0x221854: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x221854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221858: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x221858u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22185c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22185cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221860: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x221860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221864: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x221864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221868: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x221868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22186c: 0xc4ac0020  lwc1        $f12, 0x20($a1)
    ctx->pc = 0x22186cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x221870: 0xc46d0024  lwc1        $f13, 0x24($v1)
    ctx->pc = 0x221870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x221874: 0xc44e0028  lwc1        $f14, 0x28($v0)
    ctx->pc = 0x221874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x221878: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x221878u;
    SET_GPR_U32(ctx, 31, 0x221880u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x221878u, 0x221880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221880u;
label_221880:
    // 0x221880: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x221880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221884: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x221884u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x221888: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x221888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22188c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x22188cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x221890: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x221890u;
    SET_GPR_U32(ctx, 31, 0x221898u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x221890u, 0x221898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221898u;
label_221898:
    // 0x221898: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x221898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22189c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22189cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2218a0: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x2218a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x2218a4: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x2218a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2218a8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x2218a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2218ac: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x2218acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2218b0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2218b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2218b4: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x2218b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2218b8: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x2218b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2218bc: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x2218bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x2218c0: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x2218c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x2218c4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2218c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2218c8: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x2218c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2218cc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2218ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2218d0: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x2218d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x2218d4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x2218d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x2218d8: 0x24660060  addiu       $a2, $v1, 0x60
    ctx->pc = 0x2218d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x2218dc: 0xc08840c  jal         func_221030
    ctx->pc = 0x2218DCu;
    SET_GPR_U32(ctx, 31, 0x2218E4u);
    ctx->pc = 0x221030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221030u, 0x2218DCu, 0x2218E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2218E4u;
label_2218e4:
    // 0x2218e4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2218e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2218e8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2218e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2218ec: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x2218ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2218f0: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x2218f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x2218f4: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x2218f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2218f8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x2218f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2218fc: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x2218fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221900: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x221900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x221904: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x221904u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x221908: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x221908u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x22190c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x22190cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x221910: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x221910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x221914: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x221914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221918: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x221918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22191c: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x22191cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x221920: 0x24630050  addiu       $v1, $v1, 0x50
    ctx->pc = 0x221920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x221924: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x221924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x221928: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x221928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x22192c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x22192cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221930: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x221930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x221934: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x221934u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x221938: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x221938u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x22193c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x22193cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x221940: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x221940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x221944: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x221944u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221948: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x221948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x22194c: 0x3e00008  jr          $ra
    ctx->pc = 0x22194Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22194Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221954u;
    // 0x221954: 0x0  nop
    ctx->pc = 0x221954u;
    // NOP
    // 0x221958: 0x0  nop
    ctx->pc = 0x221958u;
    // NOP
    // 0x22195c: 0x0  nop
    ctx->pc = 0x22195cu;
    // NOP
    ctx->pc = 0x221960u;
}
