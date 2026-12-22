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

// Function: sub_0019F450
// Address: 0x19f450 - 0x19f5b0
void sub_0019F450_0x19f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F450_0x19f450");
#endif

    switch (ctx->pc) {
        case 0x19f460u: goto label_19f460;
        case 0x19f478u: goto label_19f478;
        case 0x19f488u: goto label_19f488;
        case 0x19f494u: goto label_19f494;
        case 0x19f49cu: goto label_19f49c;
        case 0x19f4a8u: goto label_19f4a8;
        case 0x19f4ccu: goto label_19f4cc;
        case 0x19f4d4u: goto label_19f4d4;
        case 0x19f4f0u: goto label_19f4f0;
        case 0x19f510u: goto label_19f510;
        case 0x19f518u: goto label_19f518;
        case 0x19f528u: goto label_19f528;
        case 0x19f530u: goto label_19f530;
        case 0x19f538u: goto label_19f538;
        case 0x19f544u: goto label_19f544;
        case 0x19f550u: goto label_19f550;
        case 0x19f55cu: goto label_19f55c;
        case 0x19f564u: goto label_19f564;
        case 0x19f56cu: goto label_19f56c;
        case 0x19f578u: goto label_19f578;
        case 0x19f580u: goto label_19f580;
        case 0x19f58cu: goto label_19f58c;
        default: break;
    }

    ctx->pc = 0x19f450u;

    // 0x19f450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f454: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19f458: 0xc059d88  jal         func_167620
    ctx->pc = 0x19F458u;
    SET_GPR_U32(ctx, 31, 0x19F460u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19F458u, 0x19F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F460u;
label_19f460:
    // 0x19f460: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x19F460u;
    {
        const bool branch_taken_0x19f460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f460) {
            ctx->pc = 0x19F594u;
            goto label_19f594;
        }
    }
    ctx->pc = 0x19F468u;
    // 0x19f468: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19f468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19f46c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19f46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f470: 0xc086a00  jal         func_21A800
    ctx->pc = 0x19F470u;
    SET_GPR_U32(ctx, 31, 0x19F478u);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x19F470u, 0x19F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F478u;
label_19f478:
    // 0x19f478: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x19F478u;
    {
        const bool branch_taken_0x19f478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f478) {
            ctx->pc = 0x19F594u;
            goto label_19f594;
        }
    }
    ctx->pc = 0x19F480u;
    // 0x19f480: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x19F480u;
    SET_GPR_U32(ctx, 31, 0x19F488u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x19F480u, 0x19F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F488u;
label_19f488:
    // 0x19f488: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x19f488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19f48c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19F48Cu;
    SET_GPR_U32(ctx, 31, 0x19F494u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19F48Cu, 0x19F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F494u;
label_19f494:
    // 0x19f494: 0xc053914  jal         func_14E450
    ctx->pc = 0x19F494u;
    SET_GPR_U32(ctx, 31, 0x19F49Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19F494u, 0x19F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F49Cu;
label_19f49c:
    // 0x19f49c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19f49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19f4a0: 0xc050620  jal         func_141880
    ctx->pc = 0x19F4A0u;
    SET_GPR_U32(ctx, 31, 0x19F4A8u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x19F4A0u, 0x19F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4A8u;
label_19f4a8:
    // 0x19f4a8: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x19f4a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x19f4ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19f4acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19f4b0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x19f4b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19f4b4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19f4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19f4b8: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x19f4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19f4bc: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x19f4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x19f4c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19f4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f4c4: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x19F4C4u;
    SET_GPR_U32(ctx, 31, 0x19F4CCu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x19F4C4u, 0x19F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4CCu;
label_19f4cc:
    // 0x19f4cc: 0xc052174  jal         func_1485D0
    ctx->pc = 0x19F4CCu;
    SET_GPR_U32(ctx, 31, 0x19F4D4u);
    ctx->pc = 0x1485D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1485D0u, 0x19F4CCu, 0x19F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4D4u;
label_19f4d4:
    // 0x19f4d4: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f4d8: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x19f4d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x19f4dc: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f4e0: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x19f4e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x19f4e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f4e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f4e8: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x19F4E8u;
    SET_GPR_U32(ctx, 31, 0x19F4F0u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x19F4E8u, 0x19F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4F0u;
label_19f4f0:
    // 0x19f4f0: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f4f4: 0x3446c000  ori         $a2, $v0, 0xC000
    ctx->pc = 0x19f4f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x19f4f8: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f4fc: 0x3447b000  ori         $a3, $v0, 0xB000
    ctx->pc = 0x19f4fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x19f500: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f500u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f504: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19f504u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f508: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x19F508u;
    SET_GPR_U32(ctx, 31, 0x19F510u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x19F508u, 0x19F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F510u;
label_19f510:
    // 0x19f510: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x19F510u;
    SET_GPR_U32(ctx, 31, 0x19F518u);
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x19F510u, 0x19F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F518u;
label_19f518:
    // 0x19f518: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f518u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f51c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x19f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19f520: 0xc0506a4  jal         func_141A90
    ctx->pc = 0x19F520u;
    SET_GPR_U32(ctx, 31, 0x19F528u);
    ctx->pc = 0x141A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A90u, 0x19F520u, 0x19F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F528u;
label_19f528:
    // 0x19f528: 0xc0584c4  jal         func_161310
    ctx->pc = 0x19F528u;
    SET_GPR_U32(ctx, 31, 0x19F530u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19F528u, 0x19F530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F530u;
label_19f530:
    // 0x19f530: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x19F530u;
    SET_GPR_U32(ctx, 31, 0x19F538u);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x19F530u, 0x19F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F538u;
label_19f538:
    // 0x19f538: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19f538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f53c: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F53Cu;
    SET_GPR_U32(ctx, 31, 0x19F544u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F53Cu, 0x19F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F544u;
label_19f544:
    // 0x19f544: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19f544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f548: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F548u;
    SET_GPR_U32(ctx, 31, 0x19F550u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F548u, 0x19F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F550u;
label_19f550:
    // 0x19f550: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19f550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f554: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F554u;
    SET_GPR_U32(ctx, 31, 0x19F55Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F554u, 0x19F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F55Cu;
label_19f55c:
    // 0x19f55c: 0xc08667c  jal         func_2199F0
    ctx->pc = 0x19F55Cu;
    SET_GPR_U32(ctx, 31, 0x19F564u);
    ctx->pc = 0x2199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199F0u, 0x19F55Cu, 0x19F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F564u;
label_19f564:
    // 0x19f564: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x19F564u;
    SET_GPR_U32(ctx, 31, 0x19F56Cu);
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x19F564u, 0x19F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F56Cu;
label_19f56c:
    // 0x19f56c: 0x240404c0  addiu       $a0, $zero, 0x4C0
    ctx->pc = 0x19f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x19f570: 0xc08639c  jal         func_218E70
    ctx->pc = 0x19F570u;
    SET_GPR_U32(ctx, 31, 0x19F578u);
    ctx->pc = 0x218E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E70u, 0x19F570u, 0x19F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F578u;
label_19f578:
    // 0x19f578: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x19F578u;
    SET_GPR_U32(ctx, 31, 0x19F580u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x19F578u, 0x19F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F580u;
label_19f580:
    // 0x19f580: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x19f580u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f584: 0xc0878ac  jal         func_21E2B0
    ctx->pc = 0x19F584u;
    SET_GPR_U32(ctx, 31, 0x19F58Cu);
    ctx->pc = 0x21E2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E2B0u, 0x19F584u, 0x19F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F58Cu;
label_19f58c:
    // 0x19f58c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x19f58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19f590: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19f590u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19f594:
    // 0x19f594: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19f594u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f598: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x19f598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19f59c: 0x3e00008  jr          $ra
    ctx->pc = 0x19F59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F5A4u;
    // 0x19f5a4: 0x0  nop
    ctx->pc = 0x19f5a4u;
    // NOP
    // 0x19f5a8: 0x0  nop
    ctx->pc = 0x19f5a8u;
    // NOP
    // 0x19f5ac: 0x0  nop
    ctx->pc = 0x19f5acu;
    // NOP
    ctx->pc = 0x19f5b0u;
}
