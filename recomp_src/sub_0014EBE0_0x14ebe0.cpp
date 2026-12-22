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

// Function: sub_0014EBE0
// Address: 0x14ebe0 - 0x14f010
void sub_0014EBE0_0x14ebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EBE0_0x14ebe0");
#endif

    switch (ctx->pc) {
        case 0x14ec54u: goto label_14ec54;
        case 0x14ec88u: goto label_14ec88;
        case 0x14eca4u: goto label_14eca4;
        case 0x14ecc0u: goto label_14ecc0;
        case 0x14ece8u: goto label_14ece8;
        case 0x14ed38u: goto label_14ed38;
        case 0x14ed50u: goto label_14ed50;
        case 0x14ed60u: goto label_14ed60;
        case 0x14ed6cu: goto label_14ed6c;
        case 0x14ede8u: goto label_14ede8;
        case 0x14ee14u: goto label_14ee14;
        case 0x14ee1cu: goto label_14ee1c;
        case 0x14ee3cu: goto label_14ee3c;
        case 0x14ee74u: goto label_14ee74;
        case 0x14ee90u: goto label_14ee90;
        case 0x14ef40u: goto label_14ef40;
        case 0x14ef5cu: goto label_14ef5c;
        case 0x14ef98u: goto label_14ef98;
        case 0x14efa0u: goto label_14efa0;
        case 0x14efb4u: goto label_14efb4;
        default: break;
    }

    ctx->pc = 0x14ebe0u;

    // 0x14ebe0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x14ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x14ebe4: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x14ebe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x14ebe8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x14ebe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x14ebec: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x14ebecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x14ebf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x14ebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x14ebf4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x14ebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x14ebf8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14ebf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14ebfc: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14ebfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14ec00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14ec00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ec04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ec08: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14EC08u;
    {
        const bool branch_taken_0x14ec08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14ec08) {
            ctx->pc = 0x14EC54u;
            goto label_14ec54;
        }
    }
    ctx->pc = 0x14EC10u;
    // 0x14ec10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14ec10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14ec14: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14ec14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14ec18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ec18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ec1c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14ec1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14ec20: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x14EC20u;
    {
        const bool branch_taken_0x14ec20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ec20) {
            ctx->pc = 0x14EC54u;
            goto label_14ec54;
        }
    }
    ctx->pc = 0x14EC28u;
    // 0x14ec28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14ec28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14ec2c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14ec2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14ec30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ec30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ec34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14ec38: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14ec3c: 0x27828040  addiu       $v0, $gp, -0x7FC0
    ctx->pc = 0x14ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934592));
    // 0x14ec40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ec40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ec44: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14ec44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14ec48: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x14ec48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ec4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14EC4Cu;
    {
        const bool branch_taken_0x14ec4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ec4c) {
            ctx->pc = 0x14EC74u;
            goto label_14ec74;
        }
    }
    ctx->pc = 0x14EC54u;
label_14ec54:
    // 0x14ec54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14ec54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14ec58: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14ec58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14ec5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ec5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ec60: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14ec64: 0x27828040  addiu       $v0, $gp, -0x7FC0
    ctx->pc = 0x14ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934592));
    // 0x14ec68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ec6c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14ec6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14ec70: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x14ec70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_14ec74:
    // 0x14ec74: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14ec78: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14ec78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ec7c: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x14ec7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x14ec80: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14EC80u;
    SET_GPR_U32(ctx, 31, 0x14EC88u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14EC80u, 0x14EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC88u;
label_14ec88:
    // 0x14ec88: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14ec8c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14ec8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ec90: 0x3c0200dd  lui         $v0, 0xDD
    ctx->pc = 0x14ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)221 << 16));
    // 0x14ec94: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14ec94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14ec98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14ec98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ec9c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14EC9Cu;
    SET_GPR_U32(ctx, 31, 0x14ECA4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14EC9Cu, 0x14ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECA4u;
label_14eca4:
    // 0x14eca4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14eca8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14eca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ecac: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14ecb0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x14ecb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ecb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ecb8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14ECB8u;
    SET_GPR_U32(ctx, 31, 0x14ECC0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14ECB8u, 0x14ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECC0u;
label_14ecc0:
    // 0x14ecc0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14ecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14ecc4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14ecc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ecc8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x14ecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x14eccc: 0x240600a7  addiu       $a2, $zero, 0xA7
    ctx->pc = 0x14ecccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x14ecd0: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x14ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x14ecd4: 0x34477800  ori         $a3, $v0, 0x7800
    ctx->pc = 0x14ecd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x14ecd8: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x14ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14ecdc: 0x3448d300  ori         $t0, $v0, 0xD300
    ctx->pc = 0x14ecdcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54016);
    // 0x14ece0: 0xc052388  jal         func_148E20
    ctx->pc = 0x14ECE0u;
    SET_GPR_U32(ctx, 31, 0x14ECE8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x14ECE0u, 0x14ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECE8u;
label_14ece8:
    // 0x14ece8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ecec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x14ececu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x14ecf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ecf4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x14ecf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x14ecf8: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14ecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14ecfc: 0x3c0200dd  lui         $v0, 0xDD
    ctx->pc = 0x14ecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)221 << 16));
    // 0x14ed00: 0x34471800  ori         $a3, $v0, 0x1800
    ctx->pc = 0x14ed00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14ed04: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x14ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x14ed08: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14ed08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ed0c: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14ed10: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14ed10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ed14: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x14ed14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14ed18: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x14ed18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14ed1c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14ed1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14ed20: 0x24080377  addiu       $t0, $zero, 0x377
    ctx->pc = 0x14ed20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 887));
    // 0x14ed24: 0x240900a7  addiu       $t1, $zero, 0xA7
    ctx->pc = 0x14ed24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x14ed28: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x14ed28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14ed2c: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x14ed2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14ed30: 0xc056370  jal         func_158DC0
    ctx->pc = 0x14ED30u;
    SET_GPR_U32(ctx, 31, 0x14ED38u);
    ctx->pc = 0x158DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158DC0u, 0x14ED30u, 0x14ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED38u;
label_14ed38:
    // 0x14ed38: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14ed38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14ed3c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14ed3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ed40: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14ed40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ed44: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14ed44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14ed48: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x14ED48u;
    SET_GPR_U32(ctx, 31, 0x14ED50u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x14ED48u, 0x14ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED50u;
label_14ed50:
    // 0x14ed50: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14ed50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ed54: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14ed54u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ed58: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x14ED58u;
    {
        const bool branch_taken_0x14ed58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ed58) {
            ctx->pc = 0x14EFE0u;
            goto label_14efe0;
        }
    }
    ctx->pc = 0x14ED60u;
label_14ed60:
    // 0x14ed60: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14ed60u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ed64: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x14ED64u;
    {
        const bool branch_taken_0x14ed64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ed64) {
            ctx->pc = 0x14EFC8u;
            goto label_14efc8;
        }
    }
    ctx->pc = 0x14ED6Cu;
label_14ed6c:
    // 0x14ed6c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x14ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x14ed70: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x14ed70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x14ed74: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x14ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x14ed78: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x14ed78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x14ed7c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x14ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x14ed80: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x14ed80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x14ed84: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x14ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14ed88: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x14ed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x14ed8c: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x14ed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x14ed90: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x14ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x14ed94: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x14ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x14ed98: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x14ed98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x14ed9c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x14ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14eda0: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x14eda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x14eda4: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x14eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x14eda8: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x14eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x14edac: 0x97a200da  lhu         $v0, 0xDA($sp)
    ctx->pc = 0x14edacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
    // 0x14edb0: 0xffa20040  sd          $v0, 0x40($sp)
    ctx->pc = 0x14edb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
    // 0x14edb4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14edb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14edb8: 0x24420377  addiu       $v0, $v0, 0x377
    ctx->pc = 0x14edb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 887));
    // 0x14edbc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14edbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14edc0: 0x97a200dc  lhu         $v0, 0xDC($sp)
    ctx->pc = 0x14edc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x14edc4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14edc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14edc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14edc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14edcc: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x14edccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14edd0: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x14edd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x14edd4: 0x8fa900b4  lw          $t1, 0xB4($sp)
    ctx->pc = 0x14edd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x14edd8: 0x8faa00a8  lw          $t2, 0xA8($sp)
    ctx->pc = 0x14edd8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x14eddc: 0x8fab00b8  lw          $t3, 0xB8($sp)
    ctx->pc = 0x14eddcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x14ede0: 0xc056630  jal         func_1598C0
    ctx->pc = 0x14EDE0u;
    SET_GPR_U32(ctx, 31, 0x14EDE8u);
    ctx->pc = 0x1598C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1598C0u, 0x14EDE0u, 0x14EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDE8u;
label_14ede8:
    // 0x14ede8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ede8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14edec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14EDECu;
    {
        const bool branch_taken_0x14edec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14edec) {
            ctx->pc = 0x14EE1Cu;
            goto label_14ee1c;
        }
    }
    ctx->pc = 0x14EDF4u;
    // 0x14edf4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14edf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14edf8: 0x24420377  addiu       $v0, $v0, 0x377
    ctx->pc = 0x14edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 887));
    // 0x14edfc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14edfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ee00: 0x3405fffe  ori         $a1, $zero, 0xFFFE
    ctx->pc = 0x14ee00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x14ee04: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x14ee04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ee08: 0x24070378  addiu       $a3, $zero, 0x378
    ctx->pc = 0x14ee08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 888));
    // 0x14ee0c: 0xc048654  jal         func_121950
    ctx->pc = 0x14EE0Cu;
    SET_GPR_U32(ctx, 31, 0x14EE14u);
    ctx->pc = 0x121950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121950u, 0x14EE0Cu, 0x14EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE14u;
label_14ee14:
    // 0x14ee14: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14EE14u;
    {
        const bool branch_taken_0x14ee14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ee14) {
            ctx->pc = 0x14EE78u;
            goto label_14ee78;
        }
    }
    ctx->pc = 0x14EE1Cu;
label_14ee1c:
    // 0x14ee1c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ee1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ee20: 0x24420377  addiu       $v0, $v0, 0x377
    ctx->pc = 0x14ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 887));
    // 0x14ee24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14ee24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ee28: 0x24050377  addiu       $a1, $zero, 0x377
    ctx->pc = 0x14ee28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 887));
    // 0x14ee2c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x14ee2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ee30: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x14ee30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ee34: 0xc048654  jal         func_121950
    ctx->pc = 0x14EE34u;
    SET_GPR_U32(ctx, 31, 0x14EE3Cu);
    ctx->pc = 0x121950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121950u, 0x14EE34u, 0x14EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE3Cu;
label_14ee3c:
    // 0x14ee3c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ee3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ee40: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x14ee40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14ee44: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14EE44u;
    {
        const bool branch_taken_0x14ee44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ee44) {
            ctx->pc = 0x14EE78u;
            goto label_14ee78;
        }
    }
    ctx->pc = 0x14EE4Cu;
    // 0x14ee4c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ee4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ee50: 0x24420376  addiu       $v0, $v0, 0x376
    ctx->pc = 0x14ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 886));
    // 0x14ee54: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14ee54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ee58: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ee58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ee5c: 0x24420377  addiu       $v0, $v0, 0x377
    ctx->pc = 0x14ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 887));
    // 0x14ee60: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x14ee60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ee64: 0x24050377  addiu       $a1, $zero, 0x377
    ctx->pc = 0x14ee64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 887));
    // 0x14ee68: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x14ee68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ee6c: 0xc048654  jal         func_121950
    ctx->pc = 0x14EE6Cu;
    SET_GPR_U32(ctx, 31, 0x14EE74u);
    ctx->pc = 0x121950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121950u, 0x14EE6Cu, 0x14EE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE74u;
label_14ee74:
    // 0x14ee74: 0x0  nop
    ctx->pc = 0x14ee74u;
    // NOP
label_14ee78:
    // 0x14ee78: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ee78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ee7c: 0x24420377  addiu       $v0, $v0, 0x377
    ctx->pc = 0x14ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 887));
    // 0x14ee80: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14ee80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ee84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14ee84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ee88: 0xc047f38  jal         func_11FCE0
    ctx->pc = 0x14EE88u;
    SET_GPR_U32(ctx, 31, 0x14EE90u);
    ctx->pc = 0x11FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FCE0u, 0x14EE88u, 0x14EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE90u;
label_14ee90:
    // 0x14ee90: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14ee90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ee94: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x14ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14ee98: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x14ee98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14ee9c: 0x0  nop
    ctx->pc = 0x14ee9cu;
    // NOP
    // 0x14eea0: 0x0  nop
    ctx->pc = 0x14eea0u;
    // NOP
    // 0x14eea4: 0x1010  mfhi        $v0
    ctx->pc = 0x14eea4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x14eea8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14eea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14eeac: 0x0  nop
    ctx->pc = 0x14eeacu;
    // NOP
    // 0x14eeb0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14eeb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14eeb4: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14eeb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14eeb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14eebc: 0x0  nop
    ctx->pc = 0x14eebcu;
    // NOP
    // 0x14eec0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x14eec0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14eec4: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x14eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x14eec8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14eec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14eecc: 0x0  nop
    ctx->pc = 0x14eeccu;
    // NOP
    // 0x14eed0: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x14eed0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x14eed4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14eed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14eed8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x14eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14eedc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x14eedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x14eee0: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x14eee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x14eee4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x14eee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14eee8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x14eee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x14eeec: 0x0  nop
    ctx->pc = 0x14eeecu;
    // NOP
    // 0x14eef0: 0x1010  mfhi        $v0
    ctx->pc = 0x14eef0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x14eef4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x14eef4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x14eef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14eefc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14eefcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ef00: 0x0  nop
    ctx->pc = 0x14ef00u;
    // NOP
    // 0x14ef04: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14ef04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14ef08: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14ef0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ef0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ef10: 0x0  nop
    ctx->pc = 0x14ef10u;
    // NOP
    // 0x14ef14: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x14ef14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14ef18: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x14ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
    // 0x14ef1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ef1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ef20: 0x0  nop
    ctx->pc = 0x14ef20u;
    // NOP
    // 0x14ef24: 0x46010381  sub.s       $f14, $f0, $f1
    ctx->pc = 0x14ef24u;
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14ef28: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14ef28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14ef2c: 0x24420377  addiu       $v0, $v0, 0x377
    ctx->pc = 0x14ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 887));
    // 0x14ef30: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14ef30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ef34: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14ef34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ef38: 0xc0485dc  jal         func_121770
    ctx->pc = 0x14EF38u;
    SET_GPR_U32(ctx, 31, 0x14EF40u);
    ctx->pc = 0x121770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121770u, 0x14EF38u, 0x14EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF40u;
label_14ef40:
    // 0x14ef40: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x14ef40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x14ef44: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x14ef44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x14ef48: 0x27a600ed  addiu       $a2, $sp, 0xED
    ctx->pc = 0x14ef48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 237));
    // 0x14ef4c: 0x27a700ee  addiu       $a3, $sp, 0xEE
    ctx->pc = 0x14ef4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
    // 0x14ef50: 0x27a800ef  addiu       $t0, $sp, 0xEF
    ctx->pc = 0x14ef50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 239));
    // 0x14ef54: 0xc061b84  jal         func_186E10
    ctx->pc = 0x14EF54u;
    SET_GPR_U32(ctx, 31, 0x14EF5Cu);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x14EF54u, 0x14EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF5Cu;
label_14ef5c:
    // 0x14ef5c: 0x93a200ee  lbu         $v0, 0xEE($sp)
    ctx->pc = 0x14ef5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x14ef60: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x14EF60u;
    {
        const bool branch_taken_0x14ef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ef60) {
            ctx->pc = 0x14EFA0u;
            goto label_14efa0;
        }
    }
    ctx->pc = 0x14EF68u;
    // 0x14ef68: 0x93a200ee  lbu         $v0, 0xEE($sp)
    ctx->pc = 0x14ef68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x14ef6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ef6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ef70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14ef74: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x14ef74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14ef78: 0x93a200ed  lbu         $v0, 0xED($sp)
    ctx->pc = 0x14ef78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 237)));
    // 0x14ef7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ef7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ef80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ef84: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x14ef84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ef88: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14ef88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14ef8c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x14ef8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14ef90: 0xc048e90  jal         func_123A40
    ctx->pc = 0x14EF90u;
    SET_GPR_U32(ctx, 31, 0x14EF98u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x14EF90u, 0x14EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF98u;
label_14ef98:
    // 0x14ef98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14EF98u;
    {
        const bool branch_taken_0x14ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ef98) {
            ctx->pc = 0x14EFB8u;
            goto label_14efb8;
        }
    }
    ctx->pc = 0x14EFA0u;
label_14efa0:
    // 0x14efa0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14efa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14efa4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x14efa4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14efa8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14efa8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14efac: 0xc048e90  jal         func_123A40
    ctx->pc = 0x14EFACu;
    SET_GPR_U32(ctx, 31, 0x14EFB4u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x14EFACu, 0x14EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EFB4u;
label_14efb4:
    // 0x14efb4: 0x0  nop
    ctx->pc = 0x14efb4u;
    // NOP
label_14efb8:
    // 0x14efb8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x14efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14efbc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x14efbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14efc0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x14efc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14efc4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x14efc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_14efc8:
    // 0x14efc8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x14efc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14efcc: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x14efccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x14efd0: 0x1460ff66  bnez        $v1, . + 4 + (-0x9A << 2)
    ctx->pc = 0x14EFD0u;
    {
        const bool branch_taken_0x14efd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14efd0) {
            ctx->pc = 0x14ED6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ed6c;
        }
    }
    ctx->pc = 0x14EFD8u;
    // 0x14efd8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14efdc: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x14efdcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_14efe0:
    // 0x14efe0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x14efe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x14efe4: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x14efe4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x14efe8: 0x1460ff5d  bnez        $v1, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x14EFE8u;
    {
        const bool branch_taken_0x14efe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14efe8) {
            ctx->pc = 0x14ED60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ed60;
        }
    }
    ctx->pc = 0x14EFF0u;
    // 0x14eff0: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x14eff0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14eff4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x14eff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14eff8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x14eff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14effc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x14effcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14f000: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x14f000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14f004: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x14f004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14f008: 0x3e00008  jr          $ra
    ctx->pc = 0x14F008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F010u;
}
