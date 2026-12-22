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

// Function: sub_0015A290
// Address: 0x15a290 - 0x15a6b0
void sub_0015A290_0x15a290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A290_0x15a290");
#endif

    switch (ctx->pc) {
        case 0x15a308u: goto label_15a308;
        case 0x15a318u: goto label_15a318;
        case 0x15a350u: goto label_15a350;
        case 0x15a360u: goto label_15a360;
        case 0x15a404u: goto label_15a404;
        case 0x15a438u: goto label_15a438;
        case 0x15a470u: goto label_15a470;
        case 0x15a508u: goto label_15a508;
        case 0x15a538u: goto label_15a538;
        case 0x15a568u: goto label_15a568;
        case 0x15a598u: goto label_15a598;
        case 0x15a600u: goto label_15a600;
        case 0x15a650u: goto label_15a650;
        case 0x15a694u: goto label_15a694;
        default: break;
    }

    ctx->pc = 0x15a290u;

    // 0x15a290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15a290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15a294: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x15a294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x15a298: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x15a298u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a29c: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x15a29cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x15a2a0: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x15a2a0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x15a2a4: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x15a2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x15a2a8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a2a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a2ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a2acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a2b0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a2b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a2b8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a2bc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a2c0: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a2c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a2c8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15a2c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a2cc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15a2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15a2d0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15a2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15a2d4: 0x108300ef  beq         $a0, $v1, . + 4 + (0xEF << 2)
    ctx->pc = 0x15A2D4u;
    {
        const bool branch_taken_0x15a2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15a2d4) {
            ctx->pc = 0x15A694u;
            goto label_15a694;
        }
    }
    ctx->pc = 0x15A2DCu;
    // 0x15a2dc: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a2dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a2e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a2e4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a2e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a2ec: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a2f0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a2f4: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a2f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a2fc: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a2fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a300: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x15A300u;
    SET_GPR_U32(ctx, 31, 0x15A308u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x15A300u, 0x15A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A308u;
label_15a308:
    // 0x15a308: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x15a308u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15a30c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15a30cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a310: 0xc053040  jal         func_14C100
    ctx->pc = 0x15A310u;
    SET_GPR_U32(ctx, 31, 0x15A318u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x15A310u, 0x15A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A318u;
label_15a318:
    // 0x15a318: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x15a318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x15a31c: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x15a31cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x15a320: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a324: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a328: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a32c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a330: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a330u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a334: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a338: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a33c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a340: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x15a340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x15a344: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x15a344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15a348: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x15A348u;
    SET_GPR_U32(ctx, 31, 0x15A350u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x15A348u, 0x15A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A350u;
label_15a350:
    // 0x15a350: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x15a350u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15a354: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15a354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a358: 0xc05304c  jal         func_14C130
    ctx->pc = 0x15A358u;
    SET_GPR_U32(ctx, 31, 0x15A360u);
    ctx->pc = 0x14C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C130u, 0x15A358u, 0x15A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A360u;
label_15a360:
    // 0x15a360: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x15a360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x15a364: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x15a364u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15a368: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15a368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a36c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x15a36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x15a370: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x15a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x15a374: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a378: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a37c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a380: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a384: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a388: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a38c: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a390: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15a390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a394: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a398: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a39c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a3a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a3a4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a3a8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a3ac: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a3b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a3b4: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x15a3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15a3b8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a3b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a3bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a3bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a3c0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a3c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a3c8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a3cc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a3d0: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a3d4: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x15a3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a3d8: 0x3c03442f  lui         $v1, 0x442F
    ctx->pc = 0x15a3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
    // 0x15a3dc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x15a3dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a3e0: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x15a3e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15a3e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15a3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15a3e8: 0x94e70002  lhu         $a3, 0x2($a3)
    ctx->pc = 0x15a3e8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x15a3ec: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x15a3ecu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x15a3f0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x15a3f0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a3f4: 0x70005628  paddub      $t2, $zero, $zero
    ctx->pc = 0x15a3f4u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a3f8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x15a3f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a3fc: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x15A3FCu;
    SET_GPR_U32(ctx, 31, 0x15A404u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x15A3FCu, 0x15A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A404u;
label_15a404:
    // 0x15a404: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x15a404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15a408: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15a408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a40c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a40cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a410: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a414: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a41c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a420: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a424: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a42c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a42cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a430: 0xc048e4c  jal         func_123930
    ctx->pc = 0x15A430u;
    SET_GPR_U32(ctx, 31, 0x15A438u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x15A430u, 0x15A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A438u;
label_15a438:
    // 0x15a438: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a43c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a440: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a444: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a448: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a44c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a450: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a458: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a458u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a45c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x15a45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a460: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x15a460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a464: 0xc7ae0040  lwc1        $f14, 0x40($sp)
    ctx->pc = 0x15a464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a468: 0xc049004  jal         func_124010
    ctx->pc = 0x15A468u;
    SET_GPR_U32(ctx, 31, 0x15A470u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x15A468u, 0x15A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A470u;
label_15a470:
    // 0x15a470: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a474: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a478: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a47c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a480: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a484: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a488: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a48c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a490: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a494: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a498: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a49c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a4a0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a4a4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a4a8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a4ac: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15a4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a4b0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a4b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a4b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a4b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a4b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a4bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a4c0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a4c4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a4c8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a4cc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15a4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a4d0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a4d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a4d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a4d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a4dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a4e0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a4e4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a4e8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a4ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a4f0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a4f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a4f4: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x15a4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a4f8: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x15a4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a4fc: 0xc46e0018  lwc1        $f14, 0x18($v1)
    ctx->pc = 0x15a4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a500: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x15A500u;
    SET_GPR_U32(ctx, 31, 0x15A508u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x15A500u, 0x15A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A508u;
label_15a508:
    // 0x15a508: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a50c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a510: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a514: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a518: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a51c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a520: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a524: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a528: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a528u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a52c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15a52cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a530: 0xc048e54  jal         func_123950
    ctx->pc = 0x15A530u;
    SET_GPR_U32(ctx, 31, 0x15A538u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x15A530u, 0x15A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A538u;
label_15a538:
    // 0x15a538: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a538u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a53c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a540: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a548: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a54c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a550: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a554: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a558: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a558u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a55c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15a55cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a560: 0xc04894c  jal         func_122530
    ctx->pc = 0x15A560u;
    SET_GPR_U32(ctx, 31, 0x15A568u);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x15A560u, 0x15A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A568u;
label_15a568:
    // 0x15a568: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a56c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a570: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a578: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a57c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a580: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a588: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a588u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a58c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15a58cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a590: 0xc048930  jal         func_1224C0
    ctx->pc = 0x15A590u;
    SET_GPR_U32(ctx, 31, 0x15A598u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x15A590u, 0x15A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A598u;
label_15a598:
    // 0x15a598: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15a598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a59c: 0x0  nop
    ctx->pc = 0x15a59cu;
    // NOP
    // 0x15a5a0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x15a5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x15a5a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15a5a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a5a8: 0x0  nop
    ctx->pc = 0x15a5a8u;
    // NOP
    // 0x15a5ac: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x15a5acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x15a5b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a5b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15a5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a5b8: 0x0  nop
    ctx->pc = 0x15a5b8u;
    // NOP
    // 0x15a5bc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x15a5bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15a5c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a5c4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15a5c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15a5c8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a5c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a5cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a5d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a5d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a5d8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a5dc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a5e0: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a5e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a5e8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a5e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a5ec: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x15a5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a5f0: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x15a5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a5f4: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x15a5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a5f8: 0xc049144  jal         func_124510
    ctx->pc = 0x15A5F8u;
    SET_GPR_U32(ctx, 31, 0x15A600u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x15A5F8u, 0x15A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A600u;
label_15a600:
    // 0x15a600: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x15a600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15a604: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x15A604u;
    {
        const bool branch_taken_0x15a604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a604) {
            ctx->pc = 0x15A694u;
            goto label_15a694;
        }
    }
    ctx->pc = 0x15A60Cu;
    // 0x15a60c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a614: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a61c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a61cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a620: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a624: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a628: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15a628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a62c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a630: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15a630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a634: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15a634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15a638: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x15a638u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15a63c: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x15a63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
    // 0x15a640: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15a640u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15a644: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x15a644u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15a648: 0xc048610  jal         func_121840
    ctx->pc = 0x15A648u;
    SET_GPR_U32(ctx, 31, 0x15A650u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x15A648u, 0x15A650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A650u;
label_15a650:
    // 0x15a650: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15a650u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a654: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a658: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a65c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a664: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a668: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a66c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a670: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15a670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a674: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a678: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15a678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15a67c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x15a67cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15a680: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x15a680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x15a684: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15a684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15a688: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x15a688u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15a68c: 0xc048610  jal         func_121840
    ctx->pc = 0x15A68Cu;
    SET_GPR_U32(ctx, 31, 0x15A694u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x15A68Cu, 0x15A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A694u;
label_15a694:
    // 0x15a694: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15a694u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a698: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x15a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x15a69c: 0x3e00008  jr          $ra
    ctx->pc = 0x15A69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A6A4u;
    // 0x15a6a4: 0x0  nop
    ctx->pc = 0x15a6a4u;
    // NOP
    // 0x15a6a8: 0x0  nop
    ctx->pc = 0x15a6a8u;
    // NOP
    // 0x15a6ac: 0x0  nop
    ctx->pc = 0x15a6acu;
    // NOP
    ctx->pc = 0x15a6b0u;
}
