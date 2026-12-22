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

// Function: sub_00219E40
// Address: 0x219e40 - 0x21a180
void sub_00219E40_0x219e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219E40_0x219e40");
#endif

    switch (ctx->pc) {
        case 0x219e60u: goto label_219e60;
        case 0x219e74u: goto label_219e74;
        case 0x219ea0u: goto label_219ea0;
        case 0x219ed4u: goto label_219ed4;
        case 0x219f10u: goto label_219f10;
        case 0x219f54u: goto label_219f54;
        case 0x219f60u: goto label_219f60;
        case 0x219f7cu: goto label_219f7c;
        case 0x21a004u: goto label_21a004;
        case 0x21a048u: goto label_21a048;
        case 0x21a09cu: goto label_21a09c;
        case 0x21a110u: goto label_21a110;
        case 0x21a158u: goto label_21a158;
        default: break;
    }

    ctx->pc = 0x219e40u;

    // 0x219e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219e44: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x219e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x219e48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x219e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x219e4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219e50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219e54: 0x93838b90  lbu         $v1, -0x7470($gp)
    ctx->pc = 0x219e54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x219e58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x219e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219e5c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x219e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_219e60:
    // 0x219e60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219e64: 0x148300bc  bne         $a0, $v1, . + 4 + (0xBC << 2)
    ctx->pc = 0x219E64u;
    {
        const bool branch_taken_0x219e64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x219e64) {
            ctx->pc = 0x21A158u;
            goto label_21a158;
        }
    }
    ctx->pc = 0x219E6Cu;
    // 0x219e6c: 0xc086a2c  jal         func_21A8B0
    ctx->pc = 0x219E6Cu;
    SET_GPR_U32(ctx, 31, 0x219E74u);
    ctx->pc = 0x21A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A8B0u, 0x219E6Cu, 0x219E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E74u;
label_219e74:
    // 0x219e74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x219e74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219e78: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x219e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219e7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219E7Cu;
    {
        const bool branch_taken_0x219e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219e7c) {
            ctx->pc = 0x219E94u;
            goto label_219e94;
        }
    }
    ctx->pc = 0x219E84u;
    // 0x219e84: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x219e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219e88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x219e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219e8c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219E8Cu;
    {
        const bool branch_taken_0x219e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219e8c) {
            ctx->pc = 0x219EA0u;
            goto label_219ea0;
        }
    }
    ctx->pc = 0x219E94u;
label_219e94:
    // 0x219e94: 0x2411001e  addiu       $s1, $zero, 0x1E
    ctx->pc = 0x219e94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x219e98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x219E98u;
    {
        const bool branch_taken_0x219e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219e98) {
            ctx->pc = 0x219EA4u;
            goto label_219ea4;
        }
    }
    ctx->pc = 0x219EA0u;
label_219ea0:
    // 0x219ea0: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x219ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_219ea4:
    // 0x219ea4: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x219ea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x219ea8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219eac: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x219eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x219eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219eb4: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x219EB4u;
    {
        const bool branch_taken_0x219eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219eb4) {
            ctx->pc = 0x21A060u;
            goto label_21a060;
        }
    }
    ctx->pc = 0x219EBCu;
    // 0x219ebc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219ec0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x219ec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x219ec4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x219ec4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219ec8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219ecc: 0xc05868c  jal         func_161A30
    ctx->pc = 0x219ECCu;
    SET_GPR_U32(ctx, 31, 0x219ED4u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x219ECCu, 0x219ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219ED4u;
label_219ed4:
    // 0x219ed4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219ed8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x219ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x219edc: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x219EDCu;
    {
        const bool branch_taken_0x219edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219edc) {
            ctx->pc = 0x219F90u;
            goto label_219f90;
        }
    }
    ctx->pc = 0x219EE4u;
    // 0x219ee4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219ee8: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x219ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x219eec: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x219eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x219ef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219ef4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x219EF4u;
    {
        const bool branch_taken_0x219ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219ef4) {
            ctx->pc = 0x219F28u;
            goto label_219f28;
        }
    }
    ctx->pc = 0x219EFCu;
    // 0x219efc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219f00: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x219f00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x219f04: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x219f04u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x219f08: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x219F08u;
    SET_GPR_U32(ctx, 31, 0x219F10u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x219F08u, 0x219F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F10u;
label_219f10:
    // 0x219f10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f14: 0x8c23f3ac  lw          $v1, -0xC54($at)
    ctx->pc = 0x219f14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x219f18: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x219f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x219f1c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x219f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x219f20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f24: 0xac22f3ac  sw          $v0, -0xC54($at)
    ctx->pc = 0x219f24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3ACu, _value); } while (0);
label_219f28:
    // 0x219f28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f2c: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x219f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x219f30: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x219f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x219f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219f38: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x219F38u;
    {
        const bool branch_taken_0x219f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219f38) {
            ctx->pc = 0x219F90u;
            goto label_219f90;
        }
    }
    ctx->pc = 0x219F40u;
    // 0x219f40: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219f44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f48: 0x8c25f3c4  lw          $a1, -0xC3C($at)
    ctx->pc = 0x219f48u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x85F3C4u));
    // 0x219f4c: 0xc04ba80  jal         func_12EA00
    ctx->pc = 0x219F4Cu;
    SET_GPR_U32(ctx, 31, 0x219F54u);
    ctx->pc = 0x12EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EA00u, 0x219F4Cu, 0x219F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F54u;
label_219f54:
    // 0x219f54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219f58: 0xc04ba68  jal         func_12E9A0
    ctx->pc = 0x219F58u;
    SET_GPR_U32(ctx, 31, 0x219F60u);
    ctx->pc = 0x12E9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E9A0u, 0x219F58u, 0x219F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F60u;
label_219f60:
    // 0x219f60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f64: 0x8c22f3c8  lw          $v0, -0xC38($at)
    ctx->pc = 0x219f64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3C8u));
    // 0x219f68: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x219f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219f6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219f70: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x219f70u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x219f74: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x219F74u;
    SET_GPR_U32(ctx, 31, 0x219F7Cu);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x219F74u, 0x219F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F7Cu;
label_219f7c:
    // 0x219f7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f80: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x219f80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x219f84: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x219f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x219f88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219f8c: 0xac22f3cc  sw          $v0, -0xC34($at)
    ctx->pc = 0x219f8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3CCu, _value); } while (0);
label_219f90:
    // 0x219f90: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x219f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219f94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219F94u;
    {
        const bool branch_taken_0x219f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219f94) {
            ctx->pc = 0x219FACu;
            goto label_219fac;
        }
    }
    ctx->pc = 0x219F9Cu;
    // 0x219f9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x219f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219fa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x219fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219fa4: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x219FA4u;
    {
        const bool branch_taken_0x219fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219fa4) {
            ctx->pc = 0x21A060u;
            goto label_21a060;
        }
    }
    ctx->pc = 0x219FACu;
label_219fac:
    // 0x219fac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219fb0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x219fb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x219fb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219fb8: 0x4400029  bltz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x219FB8u;
    {
        const bool branch_taken_0x219fb8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x219fb8) {
            ctx->pc = 0x21A060u;
            goto label_21a060;
        }
    }
    ctx->pc = 0x219FC0u;
    // 0x219fc0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219fc4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x219fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x219fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219fcc: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x219fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x219fd0: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x219FD0u;
    {
        const bool branch_taken_0x219fd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219fd0) {
            ctx->pc = 0x21A060u;
            goto label_21a060;
        }
    }
    ctx->pc = 0x219FD8u;
    // 0x219fd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219fdc: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x219fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x219fe0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x219fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x219fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219fe8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x219FE8u;
    {
        const bool branch_taken_0x219fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219fe8) {
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FF0u;
    // 0x219ff0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219ff4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x219ff4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x219ff8: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x219ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x219ffc: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x219FFCu;
    SET_GPR_U32(ctx, 31, 0x21A004u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x219FFCu, 0x21A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A004u;
label_21a004:
    // 0x21a004: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a008: 0x8c23f3ac  lw          $v1, -0xC54($at)
    ctx->pc = 0x21a008u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a00c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x21a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x21a010: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21a010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21a014: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a018: 0xac22f3ac  sw          $v0, -0xC54($at)
    ctx->pc = 0x21a018u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3ACu, _value); } while (0);
label_21a01c:
    // 0x21a01c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a020: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a020u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a024: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a02c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21A02Cu;
    {
        const bool branch_taken_0x21a02c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a02c) {
            ctx->pc = 0x21A060u;
            goto label_21a060;
        }
    }
    ctx->pc = 0x21A034u;
    // 0x21a034: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a038: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21a038u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a03c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x21a03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21a040: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A040u;
    SET_GPR_U32(ctx, 31, 0x21A048u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A040u, 0x21A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A048u;
label_21a048:
    // 0x21a048: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a04c: 0x8c23f3cc  lw          $v1, -0xC34($at)
    ctx->pc = 0x21a04cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a050: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x21a050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x21a054: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21a054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21a058: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a05c: 0xac22f3cc  sw          $v0, -0xC34($at)
    ctx->pc = 0x21a05cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3CCu, _value); } while (0);
label_21a060:
    // 0x21a060: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a064: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x21a064u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a068: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a070: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x21A070u;
    {
        const bool branch_taken_0x21a070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a070) {
            ctx->pc = 0x21A0D4u;
            goto label_21a0d4;
        }
    }
    ctx->pc = 0x21A078u;
    // 0x21a078: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a07c: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x21a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a080: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x21a080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21a084: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a088: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21A088u;
    {
        const bool branch_taken_0x21a088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a088) {
            ctx->pc = 0x21A0D4u;
            goto label_21a0d4;
        }
    }
    ctx->pc = 0x21A090u;
    // 0x21a090: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a094: 0xc0865d4  jal         func_219750
    ctx->pc = 0x21A094u;
    SET_GPR_U32(ctx, 31, 0x21A09Cu);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x21A094u, 0x21A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A09Cu;
label_21a09c:
    // 0x21a09c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21A09Cu;
    {
        const bool branch_taken_0x21a09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a09c) {
            ctx->pc = 0x21A0D4u;
            goto label_21a0d4;
        }
    }
    ctx->pc = 0x21A0A4u;
    // 0x21a0a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a0a8: 0x8c23f3ac  lw          $v1, -0xC54($at)
    ctx->pc = 0x21a0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a0ac: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x21a0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x21a0b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21a0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21a0b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a0b8: 0xac22f3ac  sw          $v0, -0xC54($at)
    ctx->pc = 0x21a0b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3ACu, _value); } while (0);
    // 0x21a0bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a0c0: 0x8c23f3ac  lw          $v1, -0xC54($at)
    ctx->pc = 0x21a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a0c4: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x21a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x21a0c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21a0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21a0cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a0d0: 0xac22f3ac  sw          $v0, -0xC54($at)
    ctx->pc = 0x21a0d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3ACu, _value); } while (0);
label_21a0d4:
    // 0x21a0d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a0d8: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a0dc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a0e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a0e4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x21A0E4u;
    {
        const bool branch_taken_0x21a0e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a0e4) {
            ctx->pc = 0x21A148u;
            goto label_21a148;
        }
    }
    ctx->pc = 0x21A0ECu;
    // 0x21a0ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a0ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a0f0: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a0f4: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x21a0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21a0f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a0fc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21A0FCu;
    {
        const bool branch_taken_0x21a0fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a0fc) {
            ctx->pc = 0x21A148u;
            goto label_21a148;
        }
    }
    ctx->pc = 0x21A104u;
    // 0x21a104: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a108: 0xc0865d4  jal         func_219750
    ctx->pc = 0x21A108u;
    SET_GPR_U32(ctx, 31, 0x21A110u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x21A108u, 0x21A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A110u;
label_21a110:
    // 0x21a110: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21A110u;
    {
        const bool branch_taken_0x21a110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a110) {
            ctx->pc = 0x21A148u;
            goto label_21a148;
        }
    }
    ctx->pc = 0x21A118u;
    // 0x21a118: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a11c: 0x8c23f3cc  lw          $v1, -0xC34($at)
    ctx->pc = 0x21a11cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a120: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x21a120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x21a124: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21a124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21a128: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a12c: 0xac22f3cc  sw          $v0, -0xC34($at)
    ctx->pc = 0x21a12cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3CCu, _value); } while (0);
    // 0x21a130: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a134: 0x8c23f3cc  lw          $v1, -0xC34($at)
    ctx->pc = 0x21a134u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a138: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x21a138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x21a13c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21a13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21a140: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a144: 0xac22f3cc  sw          $v0, -0xC34($at)
    ctx->pc = 0x21a144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85F3CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3CCu, _value); } while (0);
label_21a148:
    // 0x21a148: 0x93828b94  lbu         $v0, -0x746C($gp)
    ctx->pc = 0x21a148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937492)));
    // 0x21a14c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21a14cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a150: 0xc086860  jal         func_21A180
    ctx->pc = 0x21A150u;
    SET_GPR_U32(ctx, 31, 0x21A158u);
    ctx->pc = 0x21A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A180u, 0x21A150u, 0x21A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A158u;
label_21a158:
    // 0x21a158: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x21a158u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a15c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21a15cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a164: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a168: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21a168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21a16c: 0x3e00008  jr          $ra
    ctx->pc = 0x21A16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A174u;
    // 0x21a174: 0x0  nop
    ctx->pc = 0x21a174u;
    // NOP
    // 0x21a178: 0x0  nop
    ctx->pc = 0x21a178u;
    // NOP
    // 0x21a17c: 0x0  nop
    ctx->pc = 0x21a17cu;
    // NOP
    ctx->pc = 0x21a180u;
}
