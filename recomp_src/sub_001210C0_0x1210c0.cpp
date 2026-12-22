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

// Function: sub_001210C0
// Address: 0x1210c0 - 0x121580
void sub_001210C0_0x1210c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001210C0_0x1210c0");
#endif

    switch (ctx->pc) {
        case 0x1210fcu: goto label_1210fc;
        case 0x121120u: goto label_121120;
        case 0x121130u: goto label_121130;
        case 0x121138u: goto label_121138;
        case 0x121144u: goto label_121144;
        case 0x121154u: goto label_121154;
        case 0x121198u: goto label_121198;
        case 0x1211a8u: goto label_1211a8;
        case 0x1211e0u: goto label_1211e0;
        case 0x121200u: goto label_121200;
        case 0x121210u: goto label_121210;
        case 0x121218u: goto label_121218;
        case 0x12122cu: goto label_12122c;
        case 0x121238u: goto label_121238;
        case 0x12124cu: goto label_12124c;
        case 0x1212b0u: goto label_1212b0;
        case 0x1212c0u: goto label_1212c0;
        case 0x121330u: goto label_121330;
        case 0x121338u: goto label_121338;
        case 0x121360u: goto label_121360;
        case 0x121370u: goto label_121370;
        case 0x1213a8u: goto label_1213a8;
        case 0x1213c8u: goto label_1213c8;
        case 0x1213d8u: goto label_1213d8;
        case 0x1213e0u: goto label_1213e0;
        case 0x121408u: goto label_121408;
        case 0x121410u: goto label_121410;
        case 0x121448u: goto label_121448;
        case 0x121474u: goto label_121474;
        case 0x1214a0u: goto label_1214a0;
        case 0x1214f0u: goto label_1214f0;
        case 0x121510u: goto label_121510;
        case 0x121548u: goto label_121548;
        default: break;
    }

    ctx->pc = 0x1210c0u;

    // 0x1210c0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1210c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1210c4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1210c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1210c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1210c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1210cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1210ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1210d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1210d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1210d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1210d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1210d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1210d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1210dc: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1210dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1210e0: 0x7080a628  paddub      $s4, $a0, $zero
    ctx->pc = 0x1210e0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1210e4: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1210e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x1210e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1210e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1210ec: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1210ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1210f0: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x1210f0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1210f4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1210F4u;
    SET_GPR_U32(ctx, 31, 0x1210FCu);
    ctx->pc = 0x1210F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210F4u;
    // 0x1210f8: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1210F4u, 0x1210FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210FCu;
label_1210fc:
    // 0x1210fc: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x1210fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x121100: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x121100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x121104: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x121104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x121108: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x121108u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x12110c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x12110cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121110: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x121110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x121114: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x121114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x121118: 0xc04a084  jal         func_128210
    ctx->pc = 0x121118u;
    SET_GPR_U32(ctx, 31, 0x121120u);
    ctx->pc = 0x12111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121118u;
    // 0x12111c: 0x244500b0  addiu       $a1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x121118u, 0x121120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121120u;
label_121120:
    // 0x121120: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x121120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x121124: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x121124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x121128: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x121128u;
    SET_GPR_U32(ctx, 31, 0x121130u);
    ctx->pc = 0x12112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121128u;
    // 0x12112c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x121128u, 0x121130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121130u;
label_121130:
    // 0x121130: 0xc04a240  jal         func_128900
    ctx->pc = 0x121130u;
    SET_GPR_U32(ctx, 31, 0x121138u);
    ctx->pc = 0x121134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121130u;
    // 0x121134: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x121130u, 0x121138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121138u;
label_121138:
    // 0x121138: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x121138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12113c: 0xc04a250  jal         func_128940
    ctx->pc = 0x12113Cu;
    SET_GPR_U32(ctx, 31, 0x121144u);
    ctx->pc = 0x121140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12113Cu;
    // 0x121140: 0x72602e28  paddub      $a1, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128940u, 0x12113Cu, 0x121144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121144u;
label_121144:
    // 0x121144: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x121144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x121148: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x121148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12114c: 0xc04a260  jal         func_128980
    ctx->pc = 0x12114Cu;
    SET_GPR_U32(ctx, 31, 0x121154u);
    ctx->pc = 0x121150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12114Cu;
    // 0x121150: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12114Cu, 0x121154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121154u;
label_121154:
    // 0x121154: 0xc7a100dc  lwc1        $f1, 0xDC($sp)
    ctx->pc = 0x121154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121158: 0x3c023f07  lui         $v0, 0x3F07
    ctx->pc = 0x121158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16135 << 16));
    // 0x12115c: 0x3442ae00  ori         $v0, $v0, 0xAE00
    ctx->pc = 0x12115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44544);
    // 0x121160: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121164: 0x0  nop
    ctx->pc = 0x121164u;
    // NOP
    // 0x121168: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x121168u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12116c: 0x0  nop
    ctx->pc = 0x12116cu;
    // NOP
    // 0x121170: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x121170u;
    {
        const bool branch_taken_0x121170 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x121174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121170u;
        // 0x121174: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121170) {
            ctx->pc = 0x121230u;
            goto label_121230;
        }
    }
    ctx->pc = 0x121178u;
    // 0x121178: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x121178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12117c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x12117cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x121180: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x121180u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x121184: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x121184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x121188: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x121188u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x12118c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x12118cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x121190: 0xc04a390  jal         func_128E40
    ctx->pc = 0x121190u;
    SET_GPR_U32(ctx, 31, 0x121198u);
    ctx->pc = 0x121194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121190u;
    // 0x121194: 0xa46201be  sh          $v0, 0x1BE($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x121190u, 0x121198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121198u;
label_121198:
    // 0x121198: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x121198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12119c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x12119cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1211a0: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x1211A0u;
    SET_GPR_U32(ctx, 31, 0x1211A8u);
    ctx->pc = 0x1211A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1211A0u;
    // 0x1211a4: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x1211A0u, 0x1211A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1211A8u;
label_1211a8:
    // 0x1211a8: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1211a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1211ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1211acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1211b0: 0x0  nop
    ctx->pc = 0x1211b0u;
    // NOP
    // 0x1211b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1211b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1211b8: 0x0  nop
    ctx->pc = 0x1211b8u;
    // NOP
    // 0x1211bc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1211BCu;
    {
        const bool branch_taken_0x1211bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1211C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211BCu;
        // 0x1211c0: 0x3c02bfcc  lui         $v0, 0xBFCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211bc) {
            ctx->pc = 0x1211E4u;
            goto label_1211e4;
        }
    }
    ctx->pc = 0x1211C4u;
    // 0x1211c4: 0x3c023fcc  lui         $v0, 0x3FCC
    ctx->pc = 0x1211c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16332 << 16));
    // 0x1211c8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1211c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1211cc: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1211ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1211d0: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x1211d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x1211d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1211d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1211d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1211D8u;
    {
        const bool branch_taken_0x1211d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1211DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211D8u;
        // 0x1211dc: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211d8) {
            ctx->pc = 0x1211F8u;
            goto label_1211f8;
        }
    }
    ctx->pc = 0x1211E0u;
label_1211e0:
    // 0x1211e0: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x1211e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
label_1211e4:
    // 0x1211e4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1211e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1211e8: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1211e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1211ec: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x1211ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x1211f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1211f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1211f4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x1211f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_1211f8:
    // 0x1211f8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1211F8u;
    SET_GPR_U32(ctx, 31, 0x121200u);
    ctx->pc = 0x1211FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1211F8u;
    // 0x1211fc: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1211F8u, 0x121200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121200u;
label_121200:
    // 0x121200: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x121200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x121204: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x121204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x121208: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x121208u;
    SET_GPR_U32(ctx, 31, 0x121210u);
    ctx->pc = 0x12120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121208u;
    // 0x12120c: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x121208u, 0x121210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121210u;
label_121210:
    // 0x121210: 0xc04a240  jal         func_128900
    ctx->pc = 0x121210u;
    SET_GPR_U32(ctx, 31, 0x121218u);
    ctx->pc = 0x121214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121210u;
    // 0x121214: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x121210u, 0x121218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121218u;
label_121218:
    // 0x121218: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x121218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12121c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x12121cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x121220: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x121220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x121224: 0xc04a20c  jal         func_128830
    ctx->pc = 0x121224u;
    SET_GPR_U32(ctx, 31, 0x12122Cu);
    ctx->pc = 0x121228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121224u;
    // 0x121228: 0x244400b0  addiu       $a0, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x121224u, 0x12122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12122Cu;
label_12122c:
    // 0x12122c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x12122cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_121230:
    // 0x121230: 0xc0485f4  jal         func_1217D0
    ctx->pc = 0x121230u;
    SET_GPR_U32(ctx, 31, 0x121238u);
    ctx->pc = 0x121234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121230u;
    // 0x121234: 0x72802628  paddub      $a0, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1217D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1217D0u, 0x121230u, 0x121238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121238u;
label_121238:
    // 0x121238: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x121238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12123c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x121240: 0x944401b8  lhu         $a0, 0x1B8($v0)
    ctx->pc = 0x121240u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x121244: 0xc0485f4  jal         func_1217D0
    ctx->pc = 0x121244u;
    SET_GPR_U32(ctx, 31, 0x12124Cu);
    ctx->pc = 0x121248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121244u;
    // 0x121248: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1217D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1217D0u, 0x121244u, 0x12124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12124Cu;
label_12124c:
    // 0x12124c: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
    ctx->pc = 0x12124cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121250: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x121250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121254: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x121254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121258: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x121258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12125c: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x12125cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x121260: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x121260u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x121264: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x121264u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x121268: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x121268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12126c: 0x27b200a8  addiu       $s2, $sp, 0xA8
    ctx->pc = 0x12126cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x121270: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x121270u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x121274: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x121274u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x121278: 0x804201bc  lb          $v0, 0x1BC($v0)
    ctx->pc = 0x121278u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 444)));
    // 0x12127c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x12127cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121280: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x121280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x121284: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121288: 0x0  nop
    ctx->pc = 0x121288u;
    // NOP
    // 0x12128c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12128cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x121290: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x121290u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x121294: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x121294u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x121298: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x121298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x12129c: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x12129cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1212a0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1212a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1212a4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1212a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1212a8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1212A8u;
    SET_GPR_U32(ctx, 31, 0x1212B0u);
    ctx->pc = 0x1212ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212A8u;
    // 0x1212ac: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1212A8u, 0x1212B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212B0u;
label_1212b0:
    // 0x1212b0: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x1212b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1212b4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1212b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1212b8: 0xc04a260  jal         func_128980
    ctx->pc = 0x1212B8u;
    SET_GPR_U32(ctx, 31, 0x1212C0u);
    ctx->pc = 0x1212BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212B8u;
    // 0x1212bc: 0x72603628  paddub      $a2, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1212B8u, 0x1212C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212C0u;
label_1212c0:
    // 0x1212c0: 0xc7a200dc  lwc1        $f2, 0xDC($sp)
    ctx->pc = 0x1212c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1212c4: 0x3c02bf07  lui         $v0, 0xBF07
    ctx->pc = 0x1212c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48903 << 16));
    // 0x1212c8: 0x3442ae00  ori         $v0, $v0, 0xAE00
    ctx->pc = 0x1212c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44544);
    // 0x1212cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1212ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1212d0: 0x0  nop
    ctx->pc = 0x1212d0u;
    // NOP
    // 0x1212d4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1212d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1212d8: 0x0  nop
    ctx->pc = 0x1212d8u;
    // NOP
    // 0x1212dc: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1212DCu;
    {
        const bool branch_taken_0x1212dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1212dc) {
            ctx->pc = 0x121338u;
            goto label_121338;
        }
    }
    ctx->pc = 0x1212E4u;
    // 0x1212e4: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1212e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1212e8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1212e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1212ec: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1212ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1212f0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1212f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1212f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1212f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1212f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1212f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1212fc: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1212fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x121300: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x121300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121304: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x121304u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x121308: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x121308u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12130c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x12130cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x121310: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x121310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121314: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x121314u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x121318: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x121318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x12131c: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x12131cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x121320: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x121320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x121324: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x121324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x121328: 0xc048560  jal         func_121580
    ctx->pc = 0x121328u;
    SET_GPR_U32(ctx, 31, 0x121330u);
    ctx->pc = 0x12132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121328u;
    // 0x12132c: 0x72603628  paddub      $a2, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121580u, 0x121328u, 0x121330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121330u;
label_121330:
    // 0x121330: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x121330u;
    {
        const bool branch_taken_0x121330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121330u;
        // 0x121334: 0x7bbf0050  lq          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121330) {
            ctx->pc = 0x121478u;
            goto label_121478;
        }
    }
    ctx->pc = 0x121338u;
label_121338:
    // 0x121338: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12133c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x12133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x121340: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x121340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121344: 0x946301be  lhu         $v1, 0x1BE($v1)
    ctx->pc = 0x121344u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x121348: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x121348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x12134c: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x12134Cu;
    {
        const bool branch_taken_0x12134c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12134c) {
            ctx->pc = 0x121410u;
            goto label_121410;
        }
    }
    ctx->pc = 0x121354u;
    // 0x121354: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x121354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x121358: 0xc04a390  jal         func_128E40
    ctx->pc = 0x121358u;
    SET_GPR_U32(ctx, 31, 0x121360u);
    ctx->pc = 0x12135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121358u;
    // 0x12135c: 0x72602e28  paddub      $a1, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x121358u, 0x121360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121360u;
label_121360:
    // 0x121360: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x121360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x121364: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x121364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x121368: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x121368u;
    SET_GPR_U32(ctx, 31, 0x121370u);
    ctx->pc = 0x12136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121368u;
    // 0x12136c: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x121368u, 0x121370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121370u;
label_121370:
    // 0x121370: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x121370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121374: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x121374u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121378: 0x0  nop
    ctx->pc = 0x121378u;
    // NOP
    // 0x12137c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12137cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121380: 0x0  nop
    ctx->pc = 0x121380u;
    // NOP
    // 0x121384: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x121384u;
    {
        const bool branch_taken_0x121384 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x121388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121384u;
        // 0x121388: 0x3c023fcc  lui         $v0, 0x3FCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121384) {
            ctx->pc = 0x1213ACu;
            goto label_1213ac;
        }
    }
    ctx->pc = 0x12138Cu;
    // 0x12138c: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x12138cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
    // 0x121390: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x121390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x121394: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x121394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x121398: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x121398u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x12139c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12139cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1213a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1213A0u;
    {
        const bool branch_taken_0x1213a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1213A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1213A0u;
        // 0x1213a4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1213a0) {
            ctx->pc = 0x1213C0u;
            goto label_1213c0;
        }
    }
    ctx->pc = 0x1213A8u;
label_1213a8:
    // 0x1213a8: 0x3c023fcc  lui         $v0, 0x3FCC
    ctx->pc = 0x1213a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16332 << 16));
label_1213ac:
    // 0x1213ac: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1213acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1213b0: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1213b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1213b4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1213b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1213b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1213b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1213bc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1213bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1213c0:
    // 0x1213c0: 0xc04a240  jal         func_128900
    ctx->pc = 0x1213C0u;
    SET_GPR_U32(ctx, 31, 0x1213C8u);
    ctx->pc = 0x1213C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213C0u;
    // 0x1213c4: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1213C0u, 0x1213C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213C8u;
label_1213c8:
    // 0x1213c8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1213c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1213cc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1213ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1213d0: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x1213D0u;
    SET_GPR_U32(ctx, 31, 0x1213D8u);
    ctx->pc = 0x1213D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213D0u;
    // 0x1213d4: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x1213D0u, 0x1213D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213D8u;
label_1213d8:
    // 0x1213d8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1213D8u;
    SET_GPR_U32(ctx, 31, 0x1213E0u);
    ctx->pc = 0x1213DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213D8u;
    // 0x1213dc: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1213D8u, 0x1213E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213E0u;
label_1213e0:
    // 0x1213e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1213e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1213e4: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1213e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1213e8: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x1213e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1213ec: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1213ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1213f0: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x1213f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1213f4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1213f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1213f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1213f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1213fc: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x1213fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x121400: 0xc048560  jal         func_121580
    ctx->pc = 0x121400u;
    SET_GPR_U32(ctx, 31, 0x121408u);
    ctx->pc = 0x121404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121400u;
    // 0x121404: 0x72603628  paddub      $a2, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121580u, 0x121400u, 0x121408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121408u;
label_121408:
    // 0x121408: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x121408u;
    {
        const bool branch_taken_0x121408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121408) {
            ctx->pc = 0x121474u;
            goto label_121474;
        }
    }
    ctx->pc = 0x121410u;
label_121410:
    // 0x121410: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x121410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121414: 0x0  nop
    ctx->pc = 0x121414u;
    // NOP
    // 0x121418: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x121418u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12141c: 0x0  nop
    ctx->pc = 0x12141cu;
    // NOP
    // 0x121420: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x121420u;
    {
        const bool branch_taken_0x121420 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x121424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121420u;
        // 0x121424: 0x3c0241f0  lui         $v0, 0x41F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121420) {
            ctx->pc = 0x12144Cu;
            goto label_12144c;
        }
    }
    ctx->pc = 0x121428u;
    // 0x121428: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x121428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x12142c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12142cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x121430: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x121430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x121434: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121438: 0x0  nop
    ctx->pc = 0x121438u;
    // NOP
    // 0x12143c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x12143cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x121440: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x121440u;
    {
        const bool branch_taken_0x121440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121440u;
        // 0x121444: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x121440) {
            ctx->pc = 0x121450u;
            goto label_121450;
        }
    }
    ctx->pc = 0x121448u;
label_121448:
    // 0x121448: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x121448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_12144c:
    // 0x12144c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12144cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_121450:
    // 0x121450: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x121450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x121454: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x121454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x121458: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x121458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x12145c: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x12145cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x121460: 0xc7af00dc  lwc1        $f15, 0xDC($sp)
    ctx->pc = 0x121460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x121464: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x121464u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x121468: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x121468u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12146c: 0xc048560  jal         func_121580
    ctx->pc = 0x12146Cu;
    SET_GPR_U32(ctx, 31, 0x121474u);
    ctx->pc = 0x121470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12146Cu;
    // 0x121470: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121580u, 0x12146Cu, 0x121474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121474u;
label_121474:
    // 0x121474: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x121474u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_121478:
    // 0x121478: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x121478u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12147c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12147cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x121480: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x121480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121488: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12148c: 0x3e00008  jr          $ra
    ctx->pc = 0x12148Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12148Cu;
        // 0x121490: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12148Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121494u;
    // 0x121494: 0x0  nop
    ctx->pc = 0x121494u;
    // NOP
    // 0x121498: 0x0  nop
    ctx->pc = 0x121498u;
    // NOP
    // 0x12149c: 0x0  nop
    ctx->pc = 0x12149cu;
    // NOP
label_1214a0:
    // 0x1214a0: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x1214a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1214a4: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1214a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1214a8: 0x8f868754  lw          $a2, -0x78AC($gp)
    ctx->pc = 0x1214a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1214ac: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x1214acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1214b0: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x1214b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1214b4: 0x34180  sll         $t0, $v1, 6
    ctx->pc = 0x1214b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1214b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1214b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1214bc: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x1214bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1214c0: 0xa4c501b8  sh          $a1, 0x1B8($a2)
    ctx->pc = 0x1214c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 440), (uint16_t)GPR_U32(ctx, 5));
    // 0x1214c4: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x1214c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1214c8: 0x73823  negu        $a3, $a3
    ctx->pc = 0x1214c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x1214cc: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x1214ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1214d0: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1214D0u;
    {
        const bool branch_taken_0x1214d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1214D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214D0u;
        // 0x1214d4: 0xa0a701bc  sb          $a3, 0x1BC($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 444), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214d0) {
            ctx->pc = 0x1214F0u;
            goto label_1214f0;
        }
    }
    ctx->pc = 0x1214D8u;
    // 0x1214d8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1214d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1214dc: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x1214dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1214e0: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x1214e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x1214e4: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x1214e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x1214e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1214E8u;
    {
        const bool branch_taken_0x1214e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1214ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214E8u;
        // 0x1214ec: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214e8) {
            ctx->pc = 0x121504u;
            goto label_121504;
        }
    }
    ctx->pc = 0x1214F0u;
label_1214f0:
    // 0x1214f0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1214f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1214f4: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x1214f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1214f8: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x1214f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x1214fc: 0x3063f7ff  andi        $v1, $v1, 0xF7FF
    ctx->pc = 0x1214fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63487);
    // 0x121500: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x121500u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_121504:
    // 0x121504: 0x3e00008  jr          $ra
    ctx->pc = 0x121504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12150Cu;
    // 0x12150c: 0x0  nop
    ctx->pc = 0x12150cu;
    // NOP
label_121510:
    // 0x121510: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121514: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x121514u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x121518: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x121518u;
    {
        const bool branch_taken_0x121518 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x121518) {
            ctx->pc = 0x121548u;
            goto label_121548;
        }
    }
    ctx->pc = 0x121520u;
    // 0x121520: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x121520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121524: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x121524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x121528: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x121528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12152c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12152cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x121530: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x121530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x121534: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x121534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x121538: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121538u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x12153c: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x12153cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x121540: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x121540u;
    {
        const bool branch_taken_0x121540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121540u;
        // 0x121544: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121540) {
            ctx->pc = 0x12156Cu;
            goto label_12156c;
        }
    }
    ctx->pc = 0x121548u;
label_121548:
    // 0x121548: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x121548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12154c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12154cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x121550: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x121550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x121554: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x121554u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x121558: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x121558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12155c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x121560: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121560u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121564: 0x3063dfff  andi        $v1, $v1, 0xDFFF
    ctx->pc = 0x121564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)57343);
    // 0x121568: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x121568u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_12156c:
    // 0x12156c: 0x3e00008  jr          $ra
    ctx->pc = 0x12156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121574u;
    // 0x121574: 0x0  nop
    ctx->pc = 0x121574u;
    // NOP
    // 0x121578: 0x0  nop
    ctx->pc = 0x121578u;
    // NOP
    // 0x12157c: 0x0  nop
    ctx->pc = 0x12157cu;
    // NOP
    ctx->pc = 0x121580u;
}
