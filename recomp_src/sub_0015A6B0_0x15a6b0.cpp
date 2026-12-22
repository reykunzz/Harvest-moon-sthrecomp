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

// Function: sub_0015A6B0
// Address: 0x15a6b0 - 0x15aab0
void sub_0015A6B0_0x15a6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A6B0_0x15a6b0");
#endif

    switch (ctx->pc) {
        case 0x15a728u: goto label_15a728;
        case 0x15a760u: goto label_15a760;
        case 0x15a804u: goto label_15a804;
        case 0x15a838u: goto label_15a838;
        case 0x15a870u: goto label_15a870;
        case 0x15a908u: goto label_15a908;
        case 0x15a938u: goto label_15a938;
        case 0x15a968u: goto label_15a968;
        case 0x15a998u: goto label_15a998;
        case 0x15aa00u: goto label_15aa00;
        case 0x15aa50u: goto label_15aa50;
        case 0x15aa94u: goto label_15aa94;
        default: break;
    }

    ctx->pc = 0x15a6b0u;

    // 0x15a6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15a6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15a6b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x15a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x15a6b8: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x15a6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a6bc: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x15a6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x15a6c0: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x15a6c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x15a6c4: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x15a6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x15a6c8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a6c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a6cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a6d0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a6d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a6d8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a6dc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a6e0: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a6e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a6e8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15a6e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a6ec: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15a6ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15a6f0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15a6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15a6f4: 0x108300e7  beq         $a0, $v1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x15A6F4u;
    {
        const bool branch_taken_0x15a6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15a6f4) {
            ctx->pc = 0x15AA94u;
            goto label_15aa94;
        }
    }
    ctx->pc = 0x15A6FCu;
    // 0x15a6fc: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a6fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a700: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a704: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a70c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a710: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a714: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a71c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a71cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a720: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x15A720u;
    SET_GPR_U32(ctx, 31, 0x15A728u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x15A720u, 0x15A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A728u;
label_15a728:
    // 0x15a728: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x15a728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x15a72c: 0x34459280  ori         $a1, $v0, 0x9280
    ctx->pc = 0x15a72cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37504);
    // 0x15a730: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a734: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a738: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a73c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a740: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a744: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a748: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a74c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a750: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x15a750u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15a754: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x15a754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x15a758: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x15A758u;
    SET_GPR_U32(ctx, 31, 0x15A760u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x15A758u, 0x15A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A760u;
label_15a760:
    // 0x15a760: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x15a760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x15a764: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15a764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a76c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x15a76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x15a770: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x15a770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x15a774: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a778: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a77c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a784: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a788: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a78c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a790: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15a790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a794: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a798: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a79c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a7a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a7a4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a7a8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a7ac: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a7b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a7b4: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x15a7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x15a7b8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a7b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a7bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a7c0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a7c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a7c8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a7cc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a7d0: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a7d4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a7d8: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x15a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x15a7dc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15a7dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15a7e0: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x15a7e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15a7e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15a7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15a7e8: 0x94670002  lhu         $a3, 0x2($v1)
    ctx->pc = 0x15a7e8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15a7ec: 0x240800d3  addiu       $t0, $zero, 0xD3
    ctx->pc = 0x15a7ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x15a7f0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x15a7f0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a7f4: 0x70005628  paddub      $t2, $zero, $zero
    ctx->pc = 0x15a7f4u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a7f8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x15a7f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a7fc: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x15A7FCu;
    SET_GPR_U32(ctx, 31, 0x15A804u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x15A7FCu, 0x15A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A804u;
label_15a804:
    // 0x15a804: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a804u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a808: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a80c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a810: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a814: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a818: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a81c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a820: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15a820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a824: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x15a824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15a828: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15a828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a82c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x15a82cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a830: 0xc048e4c  jal         func_123930
    ctx->pc = 0x15A830u;
    SET_GPR_U32(ctx, 31, 0x15A838u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x15A830u, 0x15A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A838u;
label_15a838:
    // 0x15a838: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a83c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a840: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a848: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a84c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a850: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a858: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a858u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a85c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x15a85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a860: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x15a860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a864: 0xc7ae0040  lwc1        $f14, 0x40($sp)
    ctx->pc = 0x15a864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a868: 0xc049004  jal         func_124010
    ctx->pc = 0x15A868u;
    SET_GPR_U32(ctx, 31, 0x15A870u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x15A868u, 0x15A870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A870u;
label_15a870:
    // 0x15a870: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a874: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a878: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a87c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a880: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a884: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a888: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a88c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a890: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a894: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a898: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a89c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a8a0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a8a4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a8a8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a8ac: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15a8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a8b0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a8b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a8b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a8b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a8bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a8c0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a8c4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a8c8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a8cc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15a8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a8d0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x15a8d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a8d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a8d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a8dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a8e0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a8e4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a8e8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a8ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a8f0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a8f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a8f4: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x15a8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a8f8: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x15a8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a8fc: 0xc46e0018  lwc1        $f14, 0x18($v1)
    ctx->pc = 0x15a8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a900: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x15A900u;
    SET_GPR_U32(ctx, 31, 0x15A908u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x15A900u, 0x15A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A908u;
label_15a908:
    // 0x15a908: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a90c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a910: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a918: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a91c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a920: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a928: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a928u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a92c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15a92cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a930: 0xc048e54  jal         func_123950
    ctx->pc = 0x15A930u;
    SET_GPR_U32(ctx, 31, 0x15A938u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x15A930u, 0x15A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A938u;
label_15a938:
    // 0x15a938: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a93c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a940: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a948: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a94c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a950: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a958: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a958u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a95c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15a95cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a960: 0xc04894c  jal         func_122530
    ctx->pc = 0x15A960u;
    SET_GPR_U32(ctx, 31, 0x15A968u);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x15A960u, 0x15A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A968u;
label_15a968:
    // 0x15a968: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a96c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a970: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a978: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a97c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a980: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a988: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a988u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a98c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15a98cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15a990: 0xc048930  jal         func_1224C0
    ctx->pc = 0x15A990u;
    SET_GPR_U32(ctx, 31, 0x15A998u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x15A990u, 0x15A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A998u;
label_15a998:
    // 0x15a998: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15a998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a99c: 0x0  nop
    ctx->pc = 0x15a99cu;
    // NOP
    // 0x15a9a0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x15a9a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x15a9a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15a9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a9a8: 0x0  nop
    ctx->pc = 0x15a9a8u;
    // NOP
    // 0x15a9ac: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x15a9acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x15a9b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a9b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15a9b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a9b8: 0x0  nop
    ctx->pc = 0x15a9b8u;
    // NOP
    // 0x15a9bc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x15a9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15a9c0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15a9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a9c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a9c8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a9cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a9d0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a9d4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a9d8: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a9dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a9e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a9e4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15a9e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15a9e8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x15a9e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a9ec: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x15a9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a9f0: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x15a9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a9f4: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x15a9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a9f8: 0xc049144  jal         func_124510
    ctx->pc = 0x15A9F8u;
    SET_GPR_U32(ctx, 31, 0x15AA00u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x15A9F8u, 0x15AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AA00u;
label_15aa00:
    // 0x15aa00: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x15aa00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15aa04: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x15AA04u;
    {
        const bool branch_taken_0x15aa04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15aa04) {
            ctx->pc = 0x15AA94u;
            goto label_15aa94;
        }
    }
    ctx->pc = 0x15AA0Cu;
    // 0x15aa0c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15aa10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15aa10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15aa14: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15aa14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15aa18: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x15aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
    // 0x15aa1c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15aa1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15aa20: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15aa20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15aa24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15aa24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15aa28: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15aa2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15aa30: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15aa30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15aa34: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15aa38: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15aa3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15aa40: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x15aa40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15aa44: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15aa44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15aa48: 0xc048610  jal         func_121840
    ctx->pc = 0x15AA48u;
    SET_GPR_U32(ctx, 31, 0x15AA50u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x15AA48u, 0x15AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AA50u;
label_15aa50:
    // 0x15aa50: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x15aa50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15aa54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15aa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15aa58: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15aa5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15aa60: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15aa64: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15aa68: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15aa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15aa6c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15aa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15aa70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15aa70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15aa74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15aa78: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15aa78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15aa7c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x15aa7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15aa80: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x15aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x15aa84: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15aa84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15aa88: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x15aa88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15aa8c: 0xc048610  jal         func_121840
    ctx->pc = 0x15AA8Cu;
    SET_GPR_U32(ctx, 31, 0x15AA94u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x15AA8Cu, 0x15AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AA94u;
label_15aa94:
    // 0x15aa94: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15aa94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15aa98: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x15aa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x15aa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x15AA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AAA4u;
    // 0x15aaa4: 0x0  nop
    ctx->pc = 0x15aaa4u;
    // NOP
    // 0x15aaa8: 0x0  nop
    ctx->pc = 0x15aaa8u;
    // NOP
    // 0x15aaac: 0x0  nop
    ctx->pc = 0x15aaacu;
    // NOP
    ctx->pc = 0x15aab0u;
}
