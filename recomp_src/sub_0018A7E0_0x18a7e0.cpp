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

// Function: sub_0018A7E0
// Address: 0x18a7e0 - 0x18aa70
void sub_0018A7E0_0x18a7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A7E0_0x18a7e0");
#endif

    switch (ctx->pc) {
        case 0x18a7fcu: goto label_18a7fc;
        case 0x18a818u: goto label_18a818;
        case 0x18a834u: goto label_18a834;
        case 0x18a850u: goto label_18a850;
        case 0x18a86cu: goto label_18a86c;
        case 0x18a888u: goto label_18a888;
        case 0x18a8b0u: goto label_18a8b0;
        case 0x18a8d8u: goto label_18a8d8;
        case 0x18a900u: goto label_18a900;
        case 0x18a928u: goto label_18a928;
        case 0x18a950u: goto label_18a950;
        case 0x18a96cu: goto label_18a96c;
        case 0x18a994u: goto label_18a994;
        case 0x18a9b0u: goto label_18a9b0;
        case 0x18a9d8u: goto label_18a9d8;
        case 0x18a9f4u: goto label_18a9f4;
        case 0x18aa1cu: goto label_18aa1c;
        case 0x18aa38u: goto label_18aa38;
        case 0x18aa60u: goto label_18aa60;
        default: break;
    }

    ctx->pc = 0x18a7e0u;

    // 0x18a7e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18a7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18a7e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18a7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18a7e8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a7ec: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a7ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a7f0: 0x240400f2  addiu       $a0, $zero, 0xF2
    ctx->pc = 0x18a7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x18a7f4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x18A7F4u;
    SET_GPR_U32(ctx, 31, 0x18A7FCu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x18A7F4u, 0x18A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7FCu;
label_18a7fc:
    // 0x18a7fc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a800: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a804: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x18a804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
    // 0x18a808: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x18a808u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x18a80c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18a80cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a810: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A810u;
    SET_GPR_U32(ctx, 31, 0x18A818u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A810u, 0x18A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A818u;
label_18a818:
    // 0x18a818: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a81c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a81cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a820: 0x3c020188  lui         $v0, 0x188
    ctx->pc = 0x18a820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)392 << 16));
    // 0x18a824: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x18a824u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x18a828: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18a828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a82c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A82Cu;
    SET_GPR_U32(ctx, 31, 0x18A834u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A82Cu, 0x18A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A834u;
label_18a834:
    // 0x18a834: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a838: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a83c: 0x3c02018b  lui         $v0, 0x18B
    ctx->pc = 0x18a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)395 << 16));
    // 0x18a840: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x18a840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x18a844: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18a844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18a848: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A848u;
    SET_GPR_U32(ctx, 31, 0x18A850u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A848u, 0x18A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A850u;
label_18a850:
    // 0x18a850: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a854: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a858: 0x3c02018f  lui         $v0, 0x18F
    ctx->pc = 0x18a858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)399 << 16));
    // 0x18a85c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x18a85cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x18a860: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18a860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18a864: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A864u;
    SET_GPR_U32(ctx, 31, 0x18A86Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A864u, 0x18A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A86Cu;
label_18a86c:
    // 0x18a86c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a870: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a874: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a878: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x18a878u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a87c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18a87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a880: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A880u;
    SET_GPR_U32(ctx, 31, 0x18A888u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A880u, 0x18A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A888u;
label_18a888:
    // 0x18a888: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a88c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a88cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a890: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x18a890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a894: 0x240600b5  addiu       $a2, $zero, 0xB5
    ctx->pc = 0x18a894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x18a898: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a89c: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x18a89cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x18a8a0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a8a4: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x18a8a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
    // 0x18a8a8: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A8A8u;
    SET_GPR_U32(ctx, 31, 0x18A8B0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A8A8u, 0x18A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A8B0u;
label_18a8b0:
    // 0x18a8b0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a8b4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a8b8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x18a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18a8bc: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x18a8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x18a8c0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a8c4: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x18a8c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x18a8c8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a8cc: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x18a8ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
    // 0x18a8d0: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A8D0u;
    SET_GPR_U32(ctx, 31, 0x18A8D8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A8D0u, 0x18A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A8D8u;
label_18a8d8:
    // 0x18a8d8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a8dc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a8dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a8e0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x18a8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18a8e4: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x18a8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x18a8e8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a8ec: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x18a8ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x18a8f0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a8f4: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x18a8f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
    // 0x18a8f8: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A8F8u;
    SET_GPR_U32(ctx, 31, 0x18A900u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A8F8u, 0x18A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A900u;
label_18a900:
    // 0x18a900: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a904: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a908: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x18a908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18a90c: 0x240600be  addiu       $a2, $zero, 0xBE
    ctx->pc = 0x18a90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x18a910: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a914: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x18a914u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x18a918: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a91c: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x18a91cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
    // 0x18a920: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A920u;
    SET_GPR_U32(ctx, 31, 0x18A928u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A920u, 0x18A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A928u;
label_18a928:
    // 0x18a928: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a92c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a930: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x18a930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18a934: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x18a934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    // 0x18a938: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a93c: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x18a93cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x18a940: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a944: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x18a944u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
    // 0x18a948: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A948u;
    SET_GPR_U32(ctx, 31, 0x18A950u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A948u, 0x18A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A950u;
label_18a950:
    // 0x18a950: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a954: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a958: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a95c: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x18a95cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a960: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x18a960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18a964: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A964u;
    SET_GPR_U32(ctx, 31, 0x18A96Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A964u, 0x18A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A96Cu;
label_18a96c:
    // 0x18a96c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a970: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a974: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18a974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a978: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x18a978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x18a97c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a980: 0x34472500  ori         $a3, $v0, 0x2500
    ctx->pc = 0x18a980u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9472);
    // 0x18a984: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a988: 0x34487c00  ori         $t0, $v0, 0x7C00
    ctx->pc = 0x18a988u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31744);
    // 0x18a98c: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A98Cu;
    SET_GPR_U32(ctx, 31, 0x18A994u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A98Cu, 0x18A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A994u;
label_18a994:
    // 0x18a994: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a998: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a99c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a9a0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x18a9a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a9a4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18a9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18a9a8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A9A8u;
    SET_GPR_U32(ctx, 31, 0x18A9B0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A9A8u, 0x18A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A9B0u;
label_18a9b0:
    // 0x18a9b0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a9b4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a9b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a9b8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x18a9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18a9bc: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x18a9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x18a9c0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a9c4: 0x34472d00  ori         $a3, $v0, 0x2D00
    ctx->pc = 0x18a9c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11520);
    // 0x18a9c8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18a9cc: 0x34487d00  ori         $t0, $v0, 0x7D00
    ctx->pc = 0x18a9ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32000);
    // 0x18a9d0: 0xc052388  jal         func_148E20
    ctx->pc = 0x18A9D0u;
    SET_GPR_U32(ctx, 31, 0x18A9D8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18A9D0u, 0x18A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A9D8u;
label_18a9d8:
    // 0x18a9d8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18a9dc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a9dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a9e0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a9e4: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x18a9e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a9e8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x18a9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18a9ec: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18A9ECu;
    SET_GPR_U32(ctx, 31, 0x18A9F4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18A9ECu, 0x18A9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A9F4u;
label_18a9f4:
    // 0x18a9f4: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18a9f8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18a9f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a9fc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x18a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18aa00: 0x240600be  addiu       $a2, $zero, 0xBE
    ctx->pc = 0x18aa00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x18aa04: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18aa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18aa08: 0x34473500  ori         $a3, $v0, 0x3500
    ctx->pc = 0x18aa08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13568);
    // 0x18aa0c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18aa10: 0x34487e00  ori         $t0, $v0, 0x7E00
    ctx->pc = 0x18aa10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32256);
    // 0x18aa14: 0xc052388  jal         func_148E20
    ctx->pc = 0x18AA14u;
    SET_GPR_U32(ctx, 31, 0x18AA1Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18AA14u, 0x18AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA1Cu;
label_18aa1c:
    // 0x18aa1c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x18aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x18aa20: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18aa20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18aa24: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18aa24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18aa28: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x18aa28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18aa2c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x18aa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18aa30: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18AA30u;
    SET_GPR_U32(ctx, 31, 0x18AA38u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18AA30u, 0x18AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA38u;
label_18aa38:
    // 0x18aa38: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x18aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x18aa3c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18aa3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18aa40: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x18aa40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x18aa44: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x18aa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    // 0x18aa48: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18aa48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18aa4c: 0x34473d00  ori         $a3, $v0, 0x3D00
    ctx->pc = 0x18aa4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15616);
    // 0x18aa50: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18aa50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18aa54: 0x34487f00  ori         $t0, $v0, 0x7F00
    ctx->pc = 0x18aa54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32512);
    // 0x18aa58: 0xc052388  jal         func_148E20
    ctx->pc = 0x18AA58u;
    SET_GPR_U32(ctx, 31, 0x18AA60u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x18AA58u, 0x18AA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA60u;
label_18aa60:
    // 0x18aa60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18aa60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aa64: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x18aa64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18aa68: 0x3e00008  jr          $ra
    ctx->pc = 0x18AA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AA70u;
}
