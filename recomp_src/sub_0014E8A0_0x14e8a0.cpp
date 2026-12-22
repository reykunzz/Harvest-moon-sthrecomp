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

// Function: sub_0014E8A0
// Address: 0x14e8a0 - 0x14ea40
void sub_0014E8A0_0x14e8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E8A0_0x14e8a0");
#endif

    switch (ctx->pc) {
        case 0x14e940u: goto label_14e940;
        case 0x14e95cu: goto label_14e95c;
        case 0x14e978u: goto label_14e978;
        case 0x14e9a0u: goto label_14e9a0;
        case 0x14e9e8u: goto label_14e9e8;
        case 0x14ea04u: goto label_14ea04;
        case 0x14ea14u: goto label_14ea14;
        case 0x14ea24u: goto label_14ea24;
        default: break;
    }

    ctx->pc = 0x14e8a0u;

    // 0x14e8a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14e8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14e8a4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x14e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x14e8a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14e8ac: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x14e8acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x14e8b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e8b4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14e8b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14e8b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14e8b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e8bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e8c0: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14e8c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14e8c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e8c8: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x14E8C8u;
    {
        const bool branch_taken_0x14e8c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x14e8c8) {
            ctx->pc = 0x14E908u;
            goto label_14e908;
        }
    }
    ctx->pc = 0x14E8D0u;
    // 0x14e8d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e8d4: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14e8d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14e8d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e8dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e8e0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14E8E0u;
    {
        const bool branch_taken_0x14e8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e8e0) {
            ctx->pc = 0x14E908u;
            goto label_14e908;
        }
    }
    ctx->pc = 0x14E8E8u;
    // 0x14e8e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e8ec: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14e8ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14e8f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e8f4: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14e8f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e8f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E8F8u;
    {
        const bool branch_taken_0x14e8f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e8f8) {
            ctx->pc = 0x14E908u;
            goto label_14e908;
        }
    }
    ctx->pc = 0x14E900u;
    // 0x14e900: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x14e900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x14e904: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14e904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_14e908:
    // 0x14e908: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x14e908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14e90c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x14e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14e910: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14e910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14e914: 0x2442a1d0  addiu       $v0, $v0, -0x5E30
    ctx->pc = 0x14e914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943184));
    // 0x14e918: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14e918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e91c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x14e91cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14e920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e924: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x14e924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14e928: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14e928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e92c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14e930: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14e930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e934: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x14e934u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14e938: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14E938u;
    SET_GPR_U32(ctx, 31, 0x14E940u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14E938u, 0x14E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E940u;
label_14e940:
    // 0x14e940: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14e940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14e944: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14e944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e948: 0x3c0200f8  lui         $v0, 0xF8
    ctx->pc = 0x14e948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)248 << 16));
    // 0x14e94c: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14e94cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14e950: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e950u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e954: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14E954u;
    SET_GPR_U32(ctx, 31, 0x14E95Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14E954u, 0x14E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E95Cu;
label_14e95c:
    // 0x14e95c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14e960: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14e960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e964: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14e964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14e968: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x14e968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14e96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e970: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14E970u;
    SET_GPR_U32(ctx, 31, 0x14E978u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14E970u, 0x14E978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E978u;
label_14e978:
    // 0x14e978: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14e978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14e97c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14e97cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e980: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x14e980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14e984: 0x240600a8  addiu       $a2, $zero, 0xA8
    ctx->pc = 0x14e984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x14e988: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x14e988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x14e98c: 0x34472200  ori         $a3, $v0, 0x2200
    ctx->pc = 0x14e98cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8704);
    // 0x14e990: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x14e990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x14e994: 0x34482200  ori         $t0, $v0, 0x2200
    ctx->pc = 0x14e994u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8704);
    // 0x14e998: 0xc052388  jal         func_148E20
    ctx->pc = 0x14E998u;
    SET_GPR_U32(ctx, 31, 0x14E9A0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x14E998u, 0x14E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9A0u;
label_14e9a0:
    // 0x14e9a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e9a4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x14e9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x14e9a8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14e9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14e9ac: 0x3c0200f8  lui         $v0, 0xF8
    ctx->pc = 0x14e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)248 << 16));
    // 0x14e9b0: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14e9b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14e9b4: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x14e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x14e9b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14e9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e9bc: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14e9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14e9c0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e9c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e9c4: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14e9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14e9c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14e9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e9cc: 0x24070507  addiu       $a3, $zero, 0x507
    ctx->pc = 0x14e9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1287));
    // 0x14e9d0: 0x240800a8  addiu       $t0, $zero, 0xA8
    ctx->pc = 0x14e9d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x14e9d4: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x14e9d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14e9d8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x14e9d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e9dc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14e9dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e9e0: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x14E9E0u;
    SET_GPR_U32(ctx, 31, 0x14E9E8u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x14E9E0u, 0x14E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9E8u;
label_14e9e8:
    // 0x14e9e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14e9e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e9ec: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x14e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x14e9f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e9f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e9f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14e9f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e9f8: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14e9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14e9fc: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x14E9FCu;
    SET_GPR_U32(ctx, 31, 0x14EA04u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x14E9FCu, 0x14EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA04u;
label_14ea04:
    // 0x14ea04: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14ea04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14ea08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14ea08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ea0c: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x14EA0Cu;
    SET_GPR_U32(ctx, 31, 0x14EA14u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x14EA0Cu, 0x14EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA14u;
label_14ea14:
    // 0x14ea14: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14ea14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14ea18: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14ea18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ea1c: 0xc048e54  jal         func_123950
    ctx->pc = 0x14EA1Cu;
    SET_GPR_U32(ctx, 31, 0x14EA24u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14EA1Cu, 0x14EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA24u;
label_14ea24:
    // 0x14ea24: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x14ea24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ea28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14ea28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ea2c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x14ea2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ea30: 0x3e00008  jr          $ra
    ctx->pc = 0x14EA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EA38u;
    // 0x14ea38: 0x0  nop
    ctx->pc = 0x14ea38u;
    // NOP
    // 0x14ea3c: 0x0  nop
    ctx->pc = 0x14ea3cu;
    // NOP
    ctx->pc = 0x14ea40u;
}
