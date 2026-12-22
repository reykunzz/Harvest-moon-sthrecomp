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

// Function: sub_00167330
// Address: 0x167330 - 0x167620
void sub_00167330_0x167330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167330_0x167330");
#endif

    switch (ctx->pc) {
        case 0x167360u: goto label_167360;
        case 0x167384u: goto label_167384;
        case 0x1673a8u: goto label_1673a8;
        case 0x1673ccu: goto label_1673cc;
        case 0x1673f0u: goto label_1673f0;
        case 0x167414u: goto label_167414;
        case 0x167438u: goto label_167438;
        case 0x16745cu: goto label_16745c;
        case 0x167480u: goto label_167480;
        case 0x1674a4u: goto label_1674a4;
        case 0x1674c8u: goto label_1674c8;
        case 0x1674ecu: goto label_1674ec;
        case 0x167510u: goto label_167510;
        case 0x167534u: goto label_167534;
        case 0x167558u: goto label_167558;
        case 0x16757cu: goto label_16757c;
        case 0x1675a0u: goto label_1675a0;
        case 0x1675c4u: goto label_1675c4;
        case 0x1675e8u: goto label_1675e8;
        case 0x16760cu: goto label_16760c;
        default: break;
    }

    ctx->pc = 0x167330u;

    // 0x167330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167334: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x167334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x167338: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x167338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x16733c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x16733cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167340: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167344: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x167344u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167348: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x16734c: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x16734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x167350: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167354: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x167354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167358: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167358u;
    SET_GPR_U32(ctx, 31, 0x167360u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167358u, 0x167360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167360u;
label_167360:
    // 0x167360: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167360u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167364: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167364u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167368: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x167368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x16736c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16736cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167370: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x167370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x167374: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167374u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167378: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x167378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16737c: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x16737Cu;
    SET_GPR_U32(ctx, 31, 0x167384u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x16737Cu, 0x167384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167384u;
label_167384:
    // 0x167384: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x167384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167388: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167388u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16738c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x16738cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167390: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167394: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x167394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x167398: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167398u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16739c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16739cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1673a0: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1673A0u;
    SET_GPR_U32(ctx, 31, 0x1673A8u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1673A0u, 0x1673A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673A8u;
label_1673a8:
    // 0x1673a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1673a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1673ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1673acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1673b0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1673b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1673b4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1673b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1673b8: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x1673b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x1673bc: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1673bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1673c0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1673c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1673c4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1673C4u;
    SET_GPR_U32(ctx, 31, 0x1673CCu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1673C4u, 0x1673CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673CCu;
label_1673cc:
    // 0x1673cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1673ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1673d0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1673d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1673d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1673d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1673d8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1673d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1673dc: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x1673dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x1673e0: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1673e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1673e4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1673e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1673e8: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1673E8u;
    SET_GPR_U32(ctx, 31, 0x1673F0u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1673E8u, 0x1673F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673F0u;
label_1673f0:
    // 0x1673f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1673f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1673f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1673f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1673f8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1673f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1673fc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1673fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167400: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x167400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x167404: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167404u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167408: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x167408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16740c: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x16740Cu;
    SET_GPR_U32(ctx, 31, 0x167414u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x16740Cu, 0x167414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167414u;
label_167414:
    // 0x167414: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x167414u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167418: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16741c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x16741cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167420: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167424: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x167424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x167428: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167428u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16742c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x16742cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x167430: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167430u;
    SET_GPR_U32(ctx, 31, 0x167438u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167430u, 0x167438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167438u;
label_167438:
    // 0x167438: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167438u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16743c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16743cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167440: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167440u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167444: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167448: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x167448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x16744c: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x16744cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167450: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x167450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x167454: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167454u;
    SET_GPR_U32(ctx, 31, 0x16745Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167454u, 0x16745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16745Cu;
label_16745c:
    // 0x16745c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16745cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167460: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167464: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167468: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x16746c: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x16746cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x167470: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167470u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167474: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x167474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x167478: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167478u;
    SET_GPR_U32(ctx, 31, 0x167480u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167478u, 0x167480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167480u;
label_167480:
    // 0x167480: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167484: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167484u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167488: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x167488u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x16748c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16748cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167490: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x167490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x167494: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167494u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167498: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x167498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16749c: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x16749Cu;
    SET_GPR_U32(ctx, 31, 0x1674A4u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x16749Cu, 0x1674A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674A4u;
label_1674a4:
    // 0x1674a4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1674a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1674a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1674a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1674ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1674acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1674b0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1674b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1674b4: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x1674b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x1674b8: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1674b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1674bc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1674bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1674c0: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1674C0u;
    SET_GPR_U32(ctx, 31, 0x1674C8u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1674C0u, 0x1674C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674C8u;
label_1674c8:
    // 0x1674c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1674c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1674cc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1674ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1674d0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1674d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1674d4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1674d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1674d8: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x1674d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x1674dc: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1674dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1674e0: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x1674e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1674e4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1674E4u;
    SET_GPR_U32(ctx, 31, 0x1674ECu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1674E4u, 0x1674ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1674ECu;
label_1674ec:
    // 0x1674ec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1674ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1674f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1674f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1674f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1674f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1674f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1674f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1674fc: 0x2444c210  addiu       $a0, $v0, -0x3DF0
    ctx->pc = 0x1674fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x167500: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167500u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167504: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x167504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x167508: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167508u;
    SET_GPR_U32(ctx, 31, 0x167510u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167508u, 0x167510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167510u;
label_167510:
    // 0x167510: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x167510u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167514: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167514u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167518: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x16751c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16751cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167520: 0x2444c1d0  addiu       $a0, $v0, -0x3E30
    ctx->pc = 0x167520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951376));
    // 0x167524: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167524u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167528: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x167528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x16752c: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x16752Cu;
    SET_GPR_U32(ctx, 31, 0x167534u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x16752Cu, 0x167534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167534u;
label_167534:
    // 0x167534: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167538: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x16753c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16753cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167540: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167544: 0x2444c190  addiu       $a0, $v0, -0x3E70
    ctx->pc = 0x167544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x167548: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167548u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16754c: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x16754cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x167550: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167550u;
    SET_GPR_U32(ctx, 31, 0x167558u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167550u, 0x167558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167558u;
label_167558:
    // 0x167558: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16755c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16755cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167560: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167564: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167568: 0x2444c150  addiu       $a0, $v0, -0x3EB0
    ctx->pc = 0x167568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951248));
    // 0x16756c: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x16756cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167570: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x167570u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x167574: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167574u;
    SET_GPR_U32(ctx, 31, 0x16757Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167574u, 0x16757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16757Cu;
label_16757c:
    // 0x16757c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16757cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x167580: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x167580u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x167584: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x167584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x167588: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x16758c: 0x2444c110  addiu       $a0, $v0, -0x3EF0
    ctx->pc = 0x16758cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x167590: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x167590u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167594: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x167594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x167598: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167598u;
    SET_GPR_U32(ctx, 31, 0x1675A0u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167598u, 0x1675A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675A0u;
label_1675a0:
    // 0x1675a0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1675a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1675a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1675a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1675a8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1675a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1675ac: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1675acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1675b0: 0x2444c0d0  addiu       $a0, $v0, -0x3F30
    ctx->pc = 0x1675b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
    // 0x1675b4: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1675b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1675b8: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x1675b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x1675bc: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1675BCu;
    SET_GPR_U32(ctx, 31, 0x1675C4u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1675BCu, 0x1675C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675C4u;
label_1675c4:
    // 0x1675c4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1675c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1675c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1675c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1675cc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1675ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1675d0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1675d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1675d4: 0x2444c090  addiu       $a0, $v0, -0x3F70
    ctx->pc = 0x1675d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x1675d8: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1675d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1675dc: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x1675dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x1675e0: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1675E0u;
    SET_GPR_U32(ctx, 31, 0x1675E8u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1675E0u, 0x1675E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675E8u;
label_1675e8:
    // 0x1675e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1675e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1675ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1675ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1675f0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1675f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1675f4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1675f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1675f8: 0x2444c050  addiu       $a0, $v0, -0x3FB0
    ctx->pc = 0x1675f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x1675fc: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1675fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167600: 0x3c060008  lui         $a2, 0x8
    ctx->pc = 0x167600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8 << 16));
    // 0x167604: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167604u;
    SET_GPR_U32(ctx, 31, 0x16760Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167604u, 0x16760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16760Cu;
label_16760c:
    // 0x16760c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16760cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167610: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x167610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x167614: 0x3e00008  jr          $ra
    ctx->pc = 0x167614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16761Cu;
    // 0x16761c: 0x0  nop
    ctx->pc = 0x16761cu;
    // NOP
    ctx->pc = 0x167620u;
}
