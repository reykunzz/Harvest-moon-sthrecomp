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

// Function: sub_0015E3A0
// Address: 0x15e3a0 - 0x15e610
void sub_0015E3A0_0x15e3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E3A0_0x15e3a0");
#endif

    switch (ctx->pc) {
        case 0x15e3b0u: goto label_15e3b0;
        case 0x15e3ccu: goto label_15e3cc;
        case 0x15e3dcu: goto label_15e3dc;
        case 0x15e3e4u: goto label_15e3e4;
        case 0x15e3ecu: goto label_15e3ec;
        case 0x15e3f4u: goto label_15e3f4;
        case 0x15e404u: goto label_15e404;
        case 0x15e41cu: goto label_15e41c;
        case 0x15e44cu: goto label_15e44c;
        case 0x15e45cu: goto label_15e45c;
        case 0x15e49cu: goto label_15e49c;
        case 0x15e4d8u: goto label_15e4d8;
        case 0x15e4e0u: goto label_15e4e0;
        case 0x15e4f8u: goto label_15e4f8;
        case 0x15e50cu: goto label_15e50c;
        case 0x15e520u: goto label_15e520;
        case 0x15e534u: goto label_15e534;
        case 0x15e54cu: goto label_15e54c;
        case 0x15e568u: goto label_15e568;
        case 0x15e570u: goto label_15e570;
        case 0x15e584u: goto label_15e584;
        case 0x15e58cu: goto label_15e58c;
        case 0x15e594u: goto label_15e594;
        case 0x15e59cu: goto label_15e59c;
        case 0x15e5a4u: goto label_15e5a4;
        case 0x15e5acu: goto label_15e5ac;
        case 0x15e5b4u: goto label_15e5b4;
        case 0x15e5bcu: goto label_15e5bc;
        case 0x15e5c4u: goto label_15e5c4;
        case 0x15e5ccu: goto label_15e5cc;
        case 0x15e5d4u: goto label_15e5d4;
        case 0x15e5dcu: goto label_15e5dc;
        case 0x15e5e4u: goto label_15e5e4;
        case 0x15e5ecu: goto label_15e5ec;
        case 0x15e5f4u: goto label_15e5f4;
        default: break;
    }

    ctx->pc = 0x15e3a0u;

    // 0x15e3a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15e3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15e3a4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x15e3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x15e3a8: 0xc04b184  jal         func_12C610
    ctx->pc = 0x15E3A8u;
    SET_GPR_U32(ctx, 31, 0x15E3B0u);
    ctx->pc = 0x12C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C610u, 0x15E3A8u, 0x15E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3B0u;
label_15e3b0:
    // 0x15e3b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x15e3b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e3b4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15e3b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e3b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15e3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e3bc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x15e3bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e3c0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x15e3c0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e3c4: 0xc04b1cc  jal         func_12C730
    ctx->pc = 0x15E3C4u;
    SET_GPR_U32(ctx, 31, 0x15E3CCu);
    ctx->pc = 0x12C730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C730u, 0x15E3C4u, 0x15E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3CCu;
label_15e3cc:
    // 0x15e3cc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e3d0: 0x24445140  addiu       $a0, $v0, 0x5140
    ctx->pc = 0x15e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20800));
    // 0x15e3d4: 0xc04b190  jal         func_12C640
    ctx->pc = 0x15E3D4u;
    SET_GPR_U32(ctx, 31, 0x15E3DCu);
    ctx->pc = 0x12C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C640u, 0x15E3D4u, 0x15E3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3DCu;
label_15e3dc:
    // 0x15e3dc: 0xc04b184  jal         func_12C610
    ctx->pc = 0x15E3DCu;
    SET_GPR_U32(ctx, 31, 0x15E3E4u);
    ctx->pc = 0x12C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C610u, 0x15E3DCu, 0x15E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3E4u;
label_15e3e4:
    // 0x15e3e4: 0xc04b1f4  jal         func_12C7D0
    ctx->pc = 0x15E3E4u;
    SET_GPR_U32(ctx, 31, 0x15E3ECu);
    ctx->pc = 0x12C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C7D0u, 0x15E3E4u, 0x15E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3ECu;
label_15e3ec:
    // 0x15e3ec: 0xc04b1a0  jal         func_12C680
    ctx->pc = 0x15E3ECu;
    SET_GPR_U32(ctx, 31, 0x15E3F4u);
    ctx->pc = 0x12C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C680u, 0x15E3ECu, 0x15E3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3F4u;
label_15e3f4:
    // 0x15e3f4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e3f8: 0x24445160  addiu       $a0, $v0, 0x5160
    ctx->pc = 0x15e3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20832));
    // 0x15e3fc: 0xc04b120  jal         func_12C480
    ctx->pc = 0x15E3FCu;
    SET_GPR_U32(ctx, 31, 0x15E404u);
    ctx->pc = 0x12C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C480u, 0x15E3FCu, 0x15E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E404u;
label_15e404:
    // 0x15e404: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e408: 0x24445180  addiu       $a0, $v0, 0x5180
    ctx->pc = 0x15e408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20864));
    // 0x15e40c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e410: 0x244551a0  addiu       $a1, $v0, 0x51A0
    ctx->pc = 0x15e410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20896));
    // 0x15e414: 0xc04bf64  jal         func_12FD90
    ctx->pc = 0x15E414u;
    SET_GPR_U32(ctx, 31, 0x15E41Cu);
    ctx->pc = 0x12FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FD90u, 0x15E414u, 0x15E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E41Cu;
label_15e41c:
    // 0x15e41c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e420: 0x244451c0  addiu       $a0, $v0, 0x51C0
    ctx->pc = 0x15e420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20928));
    // 0x15e424: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e428: 0x244551e0  addiu       $a1, $v0, 0x51E0
    ctx->pc = 0x15e428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20960));
    // 0x15e42c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e430: 0x24465200  addiu       $a2, $v0, 0x5200
    ctx->pc = 0x15e430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20992));
    // 0x15e434: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e438: 0x24475220  addiu       $a3, $v0, 0x5220
    ctx->pc = 0x15e438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 21024));
    // 0x15e43c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e440: 0x24485240  addiu       $t0, $v0, 0x5240
    ctx->pc = 0x15e440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 21056));
    // 0x15e444: 0xc04bd9c  jal         func_12F670
    ctx->pc = 0x15E444u;
    SET_GPR_U32(ctx, 31, 0x15E44Cu);
    ctx->pc = 0x12F670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F670u, 0x15E444u, 0x15E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E44Cu;
label_15e44c:
    // 0x15e44c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15e450: 0x24445260  addiu       $a0, $v0, 0x5260
    ctx->pc = 0x15e450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 21088));
    // 0x15e454: 0xc04b334  jal         func_12CCD0
    ctx->pc = 0x15E454u;
    SET_GPR_U32(ctx, 31, 0x15E45Cu);
    ctx->pc = 0x12CCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CCD0u, 0x15E454u, 0x15E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E45Cu;
label_15e45c:
    // 0x15e45c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e460: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x15e460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x15e464: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x15e464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x15e468: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x15e468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x15e46c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x15e46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x15e470: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x15e470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x15e474: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15e474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e478: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x15e478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15e47c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15e47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e480: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x15e480u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e484: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x15e484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x15e488: 0x240900e0  addiu       $t1, $zero, 0xE0
    ctx->pc = 0x15e488u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x15e48c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x15e48cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e490: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x15e490u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x15e494: 0xc04af10  jal         func_12BC40
    ctx->pc = 0x15E494u;
    SET_GPR_U32(ctx, 31, 0x15E49Cu);
    ctx->pc = 0x12BC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12BC40u, 0x15E494u, 0x15E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E49Cu;
label_15e49c:
    // 0x15e49c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x15e49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x15e4a0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x15e4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x15e4a4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x15e4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x15e4a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x15e4a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e4ac: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x15e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x15e4b0: 0x34453000  ori         $a1, $v0, 0x3000
    ctx->pc = 0x15e4b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x15e4b4: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x15e4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x15e4b8: 0x240700e0  addiu       $a3, $zero, 0xE0
    ctx->pc = 0x15e4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x15e4bc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x15e4bcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e4c0: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x15e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x15e4c4: 0x34496000  ori         $t1, $v0, 0x6000
    ctx->pc = 0x15e4c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x15e4c8: 0x240a0030  addiu       $t2, $zero, 0x30
    ctx->pc = 0x15e4c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x15e4cc: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x15e4ccu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e4d0: 0xc04af88  jal         func_12BE20
    ctx->pc = 0x15E4D0u;
    SET_GPR_U32(ctx, 31, 0x15E4D8u);
    ctx->pc = 0x12BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12BE20u, 0x15E4D0u, 0x15E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4D8u;
label_15e4d8:
    // 0x15e4d8: 0xc047cb8  jal         func_11F2E0
    ctx->pc = 0x15E4D8u;
    SET_GPR_U32(ctx, 31, 0x15E4E0u);
    ctx->pc = 0x11F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2E0u, 0x15E4D8u, 0x15E4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4E0u;
label_15e4e0:
    // 0x15e4e0: 0x3c020065  lui         $v0, 0x65
    ctx->pc = 0x15e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)101 << 16));
    // 0x15e4e4: 0x24440d00  addiu       $a0, $v0, 0xD00
    ctx->pc = 0x15e4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3328));
    // 0x15e4e8: 0x3c020049  lui         $v0, 0x49
    ctx->pc = 0x15e4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)73 << 16));
    // 0x15e4ec: 0x24454100  addiu       $a1, $v0, 0x4100
    ctx->pc = 0x15e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16640));
    // 0x15e4f0: 0xc047458  jal         func_11D160
    ctx->pc = 0x15E4F0u;
    SET_GPR_U32(ctx, 31, 0x15E4F8u);
    ctx->pc = 0x11D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D160u, 0x15E4F0u, 0x15E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4F8u;
label_15e4f8:
    // 0x15e4f8: 0x3c020049  lui         $v0, 0x49
    ctx->pc = 0x15e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)73 << 16));
    // 0x15e4fc: 0x2444f480  addiu       $a0, $v0, -0xB80
    ctx->pc = 0x15e4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964352));
    // 0x15e500: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x15e500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x15e504: 0xc04791c  jal         func_11E470
    ctx->pc = 0x15E504u;
    SET_GPR_U32(ctx, 31, 0x15E50Cu);
    ctx->pc = 0x11E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E470u, 0x15E504u, 0x15E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E50Cu;
label_15e50c:
    // 0x15e50c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x15e50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x15e510: 0x24443a80  addiu       $a0, $v0, 0x3A80
    ctx->pc = 0x15e510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14976));
    // 0x15e514: 0x24050900  addiu       $a1, $zero, 0x900
    ctx->pc = 0x15e514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2304));
    // 0x15e518: 0xc047490  jal         func_11D240
    ctx->pc = 0x15E518u;
    SET_GPR_U32(ctx, 31, 0x15E520u);
    ctx->pc = 0x11D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D240u, 0x15E518u, 0x15E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E520u;
label_15e520:
    // 0x15e520: 0x3c020049  lui         $v0, 0x49
    ctx->pc = 0x15e520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)73 << 16));
    // 0x15e524: 0x2444d380  addiu       $a0, $v0, -0x2C80
    ctx->pc = 0x15e524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955904));
    // 0x15e528: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x15e528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15e52c: 0xc049718  jal         func_125C60
    ctx->pc = 0x15E52Cu;
    SET_GPR_U32(ctx, 31, 0x15E534u);
    ctx->pc = 0x125C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125C60u, 0x15E52Cu, 0x15E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E534u;
label_15e534:
    // 0x15e534: 0x3c020042  lui         $v0, 0x42
    ctx->pc = 0x15e534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
    // 0x15e538: 0x24447b80  addiu       $a0, $v0, 0x7B80
    ctx->pc = 0x15e538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31616));
    // 0x15e53c: 0x27858810  addiu       $a1, $gp, -0x77F0
    ctx->pc = 0x15e53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936592));
    // 0x15e540: 0x240603a0  addiu       $a2, $zero, 0x3A0
    ctx->pc = 0x15e540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 928));
    // 0x15e544: 0xc048808  jal         func_122020
    ctx->pc = 0x15E544u;
    SET_GPR_U32(ctx, 31, 0x15E54Cu);
    ctx->pc = 0x122020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122020u, 0x15E544u, 0x15E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E54Cu;
label_15e54c:
    // 0x15e54c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x15e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x15e550: 0x24448f80  addiu       $a0, $v0, -0x7080
    ctx->pc = 0x15e550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938496));
    // 0x15e554: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x15e554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x15e558: 0x24453680  addiu       $a1, $v0, 0x3680
    ctx->pc = 0x15e558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 13952));
    // 0x15e55c: 0x24060ed0  addiu       $a2, $zero, 0xED0
    ctx->pc = 0x15e55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3792));
    // 0x15e560: 0xc047d3c  jal         func_11F4F0
    ctx->pc = 0x15E560u;
    SET_GPR_U32(ctx, 31, 0x15E568u);
    ctx->pc = 0x11F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F4F0u, 0x15E560u, 0x15E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E568u;
label_15e568:
    // 0x15e568: 0xc049904  jal         func_126410
    ctx->pc = 0x15E568u;
    SET_GPR_U32(ctx, 31, 0x15E570u);
    ctx->pc = 0x126410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126410u, 0x15E568u, 0x15E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E570u;
label_15e570:
    // 0x15e570: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x15e570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15e574: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x15e574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15e578: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x15e578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x15e57c: 0xc04b23c  jal         func_12C8F0
    ctx->pc = 0x15E57Cu;
    SET_GPR_U32(ctx, 31, 0x15E584u);
    ctx->pc = 0x12C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C8F0u, 0x15E57Cu, 0x15E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E584u;
label_15e584:
    // 0x15e584: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x15E584u;
    SET_GPR_U32(ctx, 31, 0x15E58Cu);
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x15E584u, 0x15E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E58Cu;
label_15e58c:
    // 0x15e58c: 0xc04bf24  jal         func_12FC90
    ctx->pc = 0x15E58Cu;
    SET_GPR_U32(ctx, 31, 0x15E594u);
    ctx->pc = 0x12FC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FC90u, 0x15E58Cu, 0x15E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E594u;
label_15e594:
    // 0x15e594: 0xc0579e8  jal         func_15E7A0
    ctx->pc = 0x15E594u;
    SET_GPR_U32(ctx, 31, 0x15E59Cu);
    ctx->pc = 0x15E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7A0u, 0x15E594u, 0x15E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E59Cu;
label_15e59c:
    // 0x15e59c: 0xc0526b4  jal         func_149AD0
    ctx->pc = 0x15E59Cu;
    SET_GPR_U32(ctx, 31, 0x15E5A4u);
    ctx->pc = 0x149AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149AD0u, 0x15E59Cu, 0x15E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5A4u;
label_15e5a4:
    // 0x15e5a4: 0xc07f658  jal         func_1FD960
    ctx->pc = 0x15E5A4u;
    SET_GPR_U32(ctx, 31, 0x15E5ACu);
    ctx->pc = 0x1FD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD960u, 0x15E5A4u, 0x15E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5ACu;
label_15e5ac:
    // 0x15e5ac: 0xc07bd5c  jal         func_1EF570
    ctx->pc = 0x15E5ACu;
    SET_GPR_U32(ctx, 31, 0x15E5B4u);
    ctx->pc = 0x1EF570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF570u, 0x15E5ACu, 0x15E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5B4u;
label_15e5b4:
    // 0x15e5b4: 0xc07fc04  jal         func_1FF010
    ctx->pc = 0x15E5B4u;
    SET_GPR_U32(ctx, 31, 0x15E5BCu);
    ctx->pc = 0x1FF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF010u, 0x15E5B4u, 0x15E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5BCu;
label_15e5bc:
    // 0x15e5bc: 0xc0566f8  jal         func_159BE0
    ctx->pc = 0x15E5BCu;
    SET_GPR_U32(ctx, 31, 0x15E5C4u);
    ctx->pc = 0x159BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159BE0u, 0x15E5BCu, 0x15E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5C4u;
label_15e5c4:
    // 0x15e5c4: 0xc04db94  jal         func_136E50
    ctx->pc = 0x15E5C4u;
    SET_GPR_U32(ctx, 31, 0x15E5CCu);
    ctx->pc = 0x136E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E50u, 0x15E5C4u, 0x15E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5CCu;
label_15e5cc:
    // 0x15e5cc: 0xc056b64  jal         func_15AD90
    ctx->pc = 0x15E5CCu;
    SET_GPR_U32(ctx, 31, 0x15E5D4u);
    ctx->pc = 0x15AD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD90u, 0x15E5CCu, 0x15E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5D4u;
label_15e5d4:
    // 0x15e5d4: 0xc05709c  jal         func_15C270
    ctx->pc = 0x15E5D4u;
    SET_GPR_U32(ctx, 31, 0x15E5DCu);
    ctx->pc = 0x15C270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C270u, 0x15E5D4u, 0x15E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5DCu;
label_15e5dc:
    // 0x15e5dc: 0xc057a04  jal         func_15E810
    ctx->pc = 0x15E5DCu;
    SET_GPR_U32(ctx, 31, 0x15E5E4u);
    ctx->pc = 0x15E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E810u, 0x15E5DCu, 0x15E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5E4u;
label_15e5e4:
    // 0x15e5e4: 0xc05467c  jal         func_1519F0
    ctx->pc = 0x15E5E4u;
    SET_GPR_U32(ctx, 31, 0x15E5ECu);
    ctx->pc = 0x1519F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1519F0u, 0x15E5E4u, 0x15E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5ECu;
label_15e5ec:
    // 0x15e5ec: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x15E5ECu;
    SET_GPR_U32(ctx, 31, 0x15E5F4u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x15E5ECu, 0x15E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5F4u;
label_15e5f4:
    // 0x15e5f4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x15e5f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e5f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15e5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15e5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x15E5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E604u;
    // 0x15e604: 0x0  nop
    ctx->pc = 0x15e604u;
    // NOP
    // 0x15e608: 0x0  nop
    ctx->pc = 0x15e608u;
    // NOP
    // 0x15e60c: 0x0  nop
    ctx->pc = 0x15e60cu;
    // NOP
    ctx->pc = 0x15e610u;
}
