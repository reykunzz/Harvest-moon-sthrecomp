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

// Function: sub_00126410
// Address: 0x126410 - 0x1265b0
void sub_00126410_0x126410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126410_0x126410");
#endif

    switch (ctx->pc) {
        case 0x12642cu: goto label_12642c;
        case 0x126444u: goto label_126444;
        case 0x126460u: goto label_126460;
        case 0x126474u: goto label_126474;
        case 0x126480u: goto label_126480;
        case 0x126490u: goto label_126490;
        case 0x1264a0u: goto label_1264a0;
        case 0x1264b0u: goto label_1264b0;
        case 0x1264b8u: goto label_1264b8;
        case 0x1264c4u: goto label_1264c4;
        case 0x1264d0u: goto label_1264d0;
        case 0x126560u: goto label_126560;
        case 0x126598u: goto label_126598;
        case 0x1265a0u: goto label_1265a0;
        default: break;
    }

    ctx->pc = 0x126410u;

    // 0x126410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126414: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126418: 0x2444ee70  addiu       $a0, $v0, -0x1190
    ctx->pc = 0x126418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962800));
    // 0x12641c: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x126420: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126424: 0xc04a21c  jal         func_128870
    ctx->pc = 0x126424u;
    SET_GPR_U32(ctx, 31, 0x12642Cu);
    ctx->pc = 0x126428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126424u;
    // 0x126428: 0xa420eec4  sh          $zero, -0x113C($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x126424u, 0x12642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12642Cu;
label_12642c:
    // 0x12642c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12642cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126430: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126434: 0xac22ee78  sw          $v0, -0x1188($at)
    ctx->pc = 0x126434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE78u, _value); } while (0);
    // 0x126438: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12643c: 0xc04a21c  jal         func_128870
    ctx->pc = 0x12643Cu;
    SET_GPR_U32(ctx, 31, 0x126444u);
    ctx->pc = 0x126440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12643Cu;
    // 0x126440: 0x2444ee80  addiu       $a0, $v0, -0x1180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x12643Cu, 0x126444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126444u;
label_126444:
    // 0x126444: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x126444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126448: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12644c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12644cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126450: 0xac22ee88  sw          $v0, -0x1178($at)
    ctx->pc = 0x126450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EE88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE88u, _value); } while (0);
    // 0x126454: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x126454u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x126458: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x126458u;
    SET_GPR_U32(ctx, 31, 0x126460u);
    ctx->pc = 0x12645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126458u;
    // 0x12645c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x126458u, 0x126460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126460u;
label_126460:
    // 0x126460: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x126460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126464: 0x0  nop
    ctx->pc = 0x126464u;
    // NOP
    // 0x126468: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x126468u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x12646c: 0xc049978  jal         func_1265E0
    ctx->pc = 0x12646Cu;
    SET_GPR_U32(ctx, 31, 0x126474u);
    ctx->pc = 0x126470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12646Cu;
    // 0x126470: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x12646Cu, 0x126474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126474u;
label_126474:
    // 0x126474: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x126474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126478: 0xc049990  jal         func_126640
    ctx->pc = 0x126478u;
    SET_GPR_U32(ctx, 31, 0x126480u);
    ctx->pc = 0x126640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126640u, 0x126478u, 0x126480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126480u;
label_126480:
    // 0x126480: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126484: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126488: 0xc0499bc  jal         func_1266F0
    ctx->pc = 0x126488u;
    SET_GPR_U32(ctx, 31, 0x126490u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x126488u, 0x126490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126490u;
label_126490:
    // 0x126490: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126494: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126498: 0xc0499d4  jal         func_126750
    ctx->pc = 0x126498u;
    SET_GPR_U32(ctx, 31, 0x1264A0u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x126498u, 0x1264A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264A0u;
label_1264a0:
    // 0x1264a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1264a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1264a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1264a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1264a8: 0xc049a04  jal         func_126810
    ctx->pc = 0x1264A8u;
    SET_GPR_U32(ctx, 31, 0x1264B0u);
    ctx->pc = 0x126810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126810u, 0x1264A8u, 0x1264B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264B0u;
label_1264b0:
    // 0x1264b0: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x1264B0u;
    SET_GPR_U32(ctx, 31, 0x1264B8u);
    ctx->pc = 0x1264B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264B0u;
    // 0x1264b4: 0x70002628  paddub      $a0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x1264B0u, 0x1264B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264B8u;
label_1264b8:
    // 0x1264b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1264b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1264bc: 0xc04a21c  jal         func_128870
    ctx->pc = 0x1264BCu;
    SET_GPR_U32(ctx, 31, 0x1264C4u);
    ctx->pc = 0x1264C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264BCu;
    // 0x1264c0: 0x2444ee20  addiu       $a0, $v0, -0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x1264BCu, 0x1264C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264C4u;
label_1264c4:
    // 0x1264c4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1264c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1264c8: 0xc04a21c  jal         func_128870
    ctx->pc = 0x1264C8u;
    SET_GPR_U32(ctx, 31, 0x1264D0u);
    ctx->pc = 0x1264CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264C8u;
    // 0x1264cc: 0x2444ee50  addiu       $a0, $v0, -0x11B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x1264C8u, 0x1264D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264D0u;
label_1264d0:
    // 0x1264d0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1264d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1264d4: 0xac20eeb8  sw          $zero, -0x1148($at)
    ctx->pc = 0x1264d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB8u, _value); } while (0);
    // 0x1264d8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1264d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1264dc: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x1264dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1264e0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1264e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1264e4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1264e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1264e8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1264e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1264ec: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1264ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1264f0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1264f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1264f4: 0x34820001  ori         $v0, $a0, 0x1
    ctx->pc = 0x1264f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x1264f8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1264f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1264fc: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x1264fcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x126500: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126504: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x126504u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126508: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x126508u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x12650c: 0x46006bc6  mov.s       $f15, $f13
    ctx->pc = 0x12650cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[13]);
    // 0x126510: 0x46006c46  mov.s       $f17, $f13
    ctx->pc = 0x126510u;
    ctx->f[17] = FPU_MOV_S(ctx->f[13]);
    // 0x126514: 0x46006c86  mov.s       $f18, $f13
    ctx->pc = 0x126514u;
    ctx->f[18] = FPU_MOV_S(ctx->f[13]);
    // 0x126518: 0x46006cc6  mov.s       $f19, $f13
    ctx->pc = 0x126518u;
    ctx->f[19] = FPU_MOV_S(ctx->f[13]);
    // 0x12651c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x12651cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x126520: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126524: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x126524u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x126528: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12652c: 0x9425eec4  lhu         $a1, -0x113C($at)
    ctx->pc = 0x12652cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126530: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126534: 0x2444eed0  addiu       $a0, $v0, -0x1130
    ctx->pc = 0x126534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962896));
    // 0x126538: 0x34a20008  ori         $v0, $a1, 0x8
    ctx->pc = 0x126538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x12653c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12653cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126540: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x126540u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x126544: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126548: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x126548u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x12654c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x12654cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x126550: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126554: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x126554u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x126558: 0xc04a530  jal         func_1294C0
    ctx->pc = 0x126558u;
    SET_GPR_U32(ctx, 31, 0x126560u);
    ctx->pc = 0x12655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126558u;
    // 0x12655c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1294C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1294C0u, 0x126558u, 0x126560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126560u;
label_126560:
    // 0x126560: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126564: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x126564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x126568: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x126568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x12656c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12656cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126570: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x126570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126574: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126578: 0x2444ef10  addiu       $a0, $v0, -0x10F0
    ctx->pc = 0x126578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962960));
    // 0x12657c: 0x46006406  mov.s       $f16, $f12
    ctx->pc = 0x12657cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[12]);
    // 0x126580: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x126580u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x126584: 0x46006bc6  mov.s       $f15, $f13
    ctx->pc = 0x126584u;
    ctx->f[15] = FPU_MOV_S(ctx->f[13]);
    // 0x126588: 0x46006c46  mov.s       $f17, $f13
    ctx->pc = 0x126588u;
    ctx->f[17] = FPU_MOV_S(ctx->f[13]);
    // 0x12658c: 0x46006c86  mov.s       $f18, $f13
    ctx->pc = 0x12658cu;
    ctx->f[18] = FPU_MOV_S(ctx->f[13]);
    // 0x126590: 0xc04a530  jal         func_1294C0
    ctx->pc = 0x126590u;
    SET_GPR_U32(ctx, 31, 0x126598u);
    ctx->pc = 0x126594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126590u;
    // 0x126594: 0x46006cc6  mov.s       $f19, $f13 (Delay Slot)
    ctx->f[19] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1294C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1294C0u, 0x126590u, 0x126598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126598u;
label_126598:
    // 0x126598: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x126598u;
    SET_GPR_U32(ctx, 31, 0x1265A0u);
    ctx->pc = 0x12659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126598u;
    // 0x12659c: 0x70002628  paddub      $a0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x126598u, 0x1265A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265A0u;
label_1265a0:
    // 0x1265a0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1265a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1265a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1265A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1265A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1265A4u;
        // 0x1265a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1265A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1265ACu;
    // 0x1265ac: 0x0  nop
    ctx->pc = 0x1265acu;
    // NOP
    ctx->pc = 0x1265b0u;
}
