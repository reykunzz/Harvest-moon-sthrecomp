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

// Function: sub_0018B830
// Address: 0x18b830 - 0x18b9f0
void sub_0018B830_0x18b830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B830_0x18b830");
#endif

    switch (ctx->pc) {
        case 0x18b858u: goto label_18b858;
        case 0x18b87cu: goto label_18b87c;
        case 0x18b944u: goto label_18b944;
        case 0x18b95cu: goto label_18b95c;
        case 0x18b97cu: goto label_18b97c;
        case 0x18b990u: goto label_18b990;
        case 0x18b998u: goto label_18b998;
        case 0x18b9a0u: goto label_18b9a0;
        case 0x18b9b4u: goto label_18b9b4;
        case 0x18b9c8u: goto label_18b9c8;
        default: break;
    }

    ctx->pc = 0x18b830u;

    // 0x18b830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18b830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18b834: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18b834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18b838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b83c: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x18b83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b840: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18b840u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b844: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b844u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b848: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x18b848u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b84c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x18b84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18b850: 0xc04e9d0  jal         func_13A740
    ctx->pc = 0x18B850u;
    SET_GPR_U32(ctx, 31, 0x18B858u);
    ctx->pc = 0x13A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A740u, 0x18B850u, 0x18B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B858u;
label_18b858:
    // 0x18b858: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18b858u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b85c: 0x0  nop
    ctx->pc = 0x18b85cu;
    // NOP
    // 0x18b860: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x18b860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x18b864: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18b864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18b868: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18b868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b86c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b86cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b870: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x18b870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18b874: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x18B874u;
    SET_GPR_U32(ctx, 31, 0x18B87Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x18B874u, 0x18B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B87Cu;
label_18b87c:
    // 0x18b87c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x18b87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b880: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18b880u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18b884: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x18b884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18b888: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18b888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b88c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18b88cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18b890: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x18b890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18b894: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x18b894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b89c: 0x28420017  slti        $v0, $v0, 0x17
    ctx->pc = 0x18b89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x18b8a0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18B8A0u;
    {
        const bool branch_taken_0x18b8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b8a0) {
            ctx->pc = 0x18B8F4u;
            goto label_18b8f4;
        }
    }
    ctx->pc = 0x18B8A8u;
    // 0x18b8a8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x18b8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b8ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8b0: 0x2841001a  slti        $at, $v0, 0x1A
    ctx->pc = 0x18b8b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x18b8b4: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x18B8B4u;
    {
        const bool branch_taken_0x18b8b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8b4) {
            ctx->pc = 0x18B8F4u;
            goto label_18b8f4;
        }
    }
    ctx->pc = 0x18B8BCu;
    // 0x18b8bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18b8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18b8c0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x18b8c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x18b8c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8c8: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x18b8c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x18b8cc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x18B8CCu;
    {
        const bool branch_taken_0x18b8cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8cc) {
            ctx->pc = 0x18B8ECu;
            goto label_18b8ec;
        }
    }
    ctx->pc = 0x18B8D4u;
    // 0x18b8d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18b8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18b8d8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x18b8d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x18b8dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8e0: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x18b8e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18b8e4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B8E4u;
    {
        const bool branch_taken_0x18b8e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8e4) {
            ctx->pc = 0x18B8F4u;
            goto label_18b8f4;
        }
    }
    ctx->pc = 0x18B8ECu;
label_18b8ec:
    // 0x18b8ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b8f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18b8f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b8f4:
    // 0x18b8f4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x18b8f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b8f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b8fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x18b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x18b900: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x18b900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x18b904: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x18b904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x18b908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18b90c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18b910: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x18b910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x18b914: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x18b914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x18b918: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x18b918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x18b91c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18B91Cu;
    {
        const bool branch_taken_0x18b91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18b91c) {
            ctx->pc = 0x18B944u;
            goto label_18b944;
        }
    }
    ctx->pc = 0x18B924u;
    // 0x18b924: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18B924u;
    {
        const bool branch_taken_0x18b924 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b924) {
            ctx->pc = 0x18B944u;
            goto label_18b944;
        }
    }
    ctx->pc = 0x18B92Cu;
    // 0x18b92c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x18b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x18b930: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18b930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b934: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x18b934u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b938: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x18b938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18b93c: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x18B93Cu;
    SET_GPR_U32(ctx, 31, 0x18B944u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x18B93Cu, 0x18B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B944u;
label_18b944:
    // 0x18b944: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b944u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b948: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x18b948u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b94c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18b94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b950: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x18b950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b954: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x18B954u;
    SET_GPR_U32(ctx, 31, 0x18B95Cu);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x18B954u, 0x18B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B95Cu;
label_18b95c:
    // 0x18b95c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18B95Cu;
    {
        const bool branch_taken_0x18b95c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b95c) {
            ctx->pc = 0x18B97Cu;
            goto label_18b97c;
        }
    }
    ctx->pc = 0x18B964u;
    // 0x18b964: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x18b964u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b968: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18b968u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b96c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18b96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b970: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x18b970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b974: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x18B974u;
    SET_GPR_U32(ctx, 31, 0x18B97Cu);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x18B974u, 0x18B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B97Cu;
label_18b97c:
    // 0x18b97c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b980: 0xa38289ec  sb          $v0, -0x7614($gp)
    ctx->pc = 0x18b980u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937068), (uint8_t)GPR_U32(ctx, 2));
    // 0x18b984: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x18b984u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b988: 0xc04f784  jal         func_13DE10
    ctx->pc = 0x18B988u;
    SET_GPR_U32(ctx, 31, 0x18B990u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18B988u, 0x18B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B990u;
label_18b990:
    // 0x18b990: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x18B990u;
    SET_GPR_U32(ctx, 31, 0x18B998u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18B990u, 0x18B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B998u;
label_18b998:
    // 0x18b998: 0xc0584c4  jal         func_161310
    ctx->pc = 0x18B998u;
    SET_GPR_U32(ctx, 31, 0x18B9A0u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x18B998u, 0x18B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9A0u;
label_18b9a0:
    // 0x18b9a0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x18b9a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b9a4: 0xa382883c  sb          $v0, -0x77C4($gp)
    ctx->pc = 0x18b9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 2));
    // 0x18b9a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b9a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b9ac: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18B9ACu;
    SET_GPR_U32(ctx, 31, 0x18B9B4u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18B9ACu, 0x18B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9B4u;
label_18b9b4:
    // 0x18b9b4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B9B4u;
    {
        const bool branch_taken_0x18b9b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b9b4) {
            ctx->pc = 0x18B9C8u;
            goto label_18b9c8;
        }
    }
    ctx->pc = 0x18B9BCu;
    // 0x18b9bc: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x18b9bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x18b9c0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x18B9C0u;
    SET_GPR_U32(ctx, 31, 0x18B9C8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18B9C0u, 0x18B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9C8u;
label_18b9c8:
    // 0x18b9c8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x18b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18b9cc: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18b9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x18b9d0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18b9d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b9d8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x18b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18b9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x18B9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B9E4u;
    // 0x18b9e4: 0x0  nop
    ctx->pc = 0x18b9e4u;
    // NOP
    // 0x18b9e8: 0x0  nop
    ctx->pc = 0x18b9e8u;
    // NOP
    // 0x18b9ec: 0x0  nop
    ctx->pc = 0x18b9ecu;
    // NOP
    ctx->pc = 0x18b9f0u;
}
