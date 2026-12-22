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

// Function: sub_00124EC0
// Address: 0x124ec0 - 0x125160
void sub_00124EC0_0x124ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124EC0_0x124ec0");
#endif

    switch (ctx->pc) {
        case 0x124f24u: goto label_124f24;
        case 0x124f30u: goto label_124f30;
        case 0x124f34u: goto label_124f34;
        case 0x124f70u: goto label_124f70;
        case 0x124f90u: goto label_124f90;
        case 0x124fa8u: goto label_124fa8;
        case 0x124fbcu: goto label_124fbc;
        case 0x124fccu: goto label_124fcc;
        case 0x125038u: goto label_125038;
        case 0x125048u: goto label_125048;
        case 0x125078u: goto label_125078;
        case 0x125090u: goto label_125090;
        case 0x1250a4u: goto label_1250a4;
        case 0x1250ecu: goto label_1250ec;
        case 0x12510cu: goto label_12510c;
        case 0x125124u: goto label_125124;
        case 0x125138u: goto label_125138;
        default: break;
    }

    ctx->pc = 0x124ec0u;

    // 0x124ec0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x124ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x124ec4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x124ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x124ec8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x124ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x124ecc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x124eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x124ed0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x124ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x124ed4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x124ed8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124edc: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x124edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124ee0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x124ee0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x124ee4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x124ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124ee8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x124ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x124eec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x124eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x124ef0: 0x39980  sll         $s3, $v1, 6
    ctx->pc = 0x124ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x124ef4: 0x2652021  addu        $a0, $s3, $a1
    ctx->pc = 0x124ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x124ef8: 0x908501bf  lbu         $a1, 0x1BF($a0)
    ctx->pc = 0x124ef8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x124efc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x124efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124f00: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x124f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x124f04: 0x14830048  bne         $a0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x124F04u;
    {
        const bool branch_taken_0x124f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x124F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F04u;
        // 0x124f08: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124f04) {
            ctx->pc = 0x125028u;
            goto label_125028;
        }
    }
    ctx->pc = 0x124F0Cu;
    // 0x124f0c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x124f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x124f10: 0x30a40010  andi        $a0, $a1, 0x10
    ctx->pc = 0x124f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x124f14: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x124F14u;
    {
        const bool branch_taken_0x124f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x124f14) {
            ctx->pc = 0x125028u;
            goto label_125028;
        }
    }
    ctx->pc = 0x124F1Cu;
    // 0x124f1c: 0xc04a21c  jal         func_128870
    ctx->pc = 0x124F1Cu;
    SET_GPR_U32(ctx, 31, 0x124F24u);
    ctx->pc = 0x124F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F1Cu;
    // 0x124f20: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x124F1Cu, 0x124F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F24u;
label_124f24:
    // 0x124f24: 0x3212ffff  andi        $s2, $s0, 0xFFFF
    ctx->pc = 0x124f24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x124f28: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x124F28u;
    {
        const bool branch_taken_0x124f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F28u;
        // 0x124f2c: 0x97908768  lhu         $s0, -0x7898($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124f28) {
            ctx->pc = 0x125018u;
            goto label_125018;
        }
    }
    ctx->pc = 0x124F30u;
label_124f30:
    // 0x124f30: 0x244082a  slt         $at, $s2, $a0
    ctx->pc = 0x124f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_124f34:
    // 0x124f34: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x124F34u;
    {
        const bool branch_taken_0x124f34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x124F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F34u;
        // 0x124f38: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124f34) {
            ctx->pc = 0x124FFCu;
            goto label_124ffc;
        }
    }
    ctx->pc = 0x124F3Cu;
    // 0x124f3c: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x124f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124f40: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x124f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x124f44: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124f48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124f4c: 0x2a180  sll         $s4, $v0, 6
    ctx->pc = 0x124f4cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124f50: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x124f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124f54: 0xb41821  addu        $v1, $a1, $s4
    ctx->pc = 0x124f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x124f58: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x124f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x124f5c: 0xc46d0150  lwc1        $f13, 0x150($v1)
    ctx->pc = 0x124f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x124f60: 0xc44c0150  lwc1        $f12, 0x150($v0)
    ctx->pc = 0x124f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x124f64: 0x246600c0  addiu       $a2, $v1, 0xC0
    ctx->pc = 0x124f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x124f68: 0xc04a724  jal         func_129C90
    ctx->pc = 0x124F68u;
    SET_GPR_U32(ctx, 31, 0x124F70u);
    ctx->pc = 0x124F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F68u;
    // 0x124f6c: 0x244500c0  addiu       $a1, $v0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129C90u, 0x124F68u, 0x124F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F70u;
label_124f70:
    // 0x124f70: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x124F70u;
    {
        const bool branch_taken_0x124f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124f70) {
            ctx->pc = 0x124FF8u;
            goto label_124ff8;
        }
    }
    ctx->pc = 0x124F78u;
    // 0x124f78: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124f7c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x124f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124f80: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x124f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x124f84: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x124f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x124f88: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x124F88u;
    SET_GPR_U32(ctx, 31, 0x124F90u);
    ctx->pc = 0x124F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F88u;
    // 0x124f8c: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x124F88u, 0x124F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F90u;
label_124f90:
    // 0x124f90: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124f94: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x124f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124f98: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x124f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x124f9c: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x124f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x124fa0: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x124FA0u;
    SET_GPR_U32(ctx, 31, 0x124FA8u);
    ctx->pc = 0x124FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FA0u;
    // 0x124fa4: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x124FA0u, 0x124FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FA8u;
label_124fa8:
    // 0x124fa8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124fac: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x124facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124fb0: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x124fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x124fb4: 0xc04a238  jal         func_1288E0
    ctx->pc = 0x124FB4u;
    SET_GPR_U32(ctx, 31, 0x124FBCu);
    ctx->pc = 0x124FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FB4u;
    // 0x124fb8: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288E0u, 0x124FB4u, 0x124FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FBCu;
label_124fbc:
    // 0x124fbc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x124fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x124fc0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x124fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124fc4: 0xc04a220  jal         func_128880
    ctx->pc = 0x124FC4u;
    SET_GPR_U32(ctx, 31, 0x124FCCu);
    ctx->pc = 0x124FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FC4u;
    // 0x124fc8: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128880u, 0x124FC4u, 0x124FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FCCu;
label_124fcc:
    // 0x124fcc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124fd0: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x124fd0u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x124fd4: 0x2632021  addu        $a0, $s3, $v1
    ctx->pc = 0x124fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x124fd8: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x124fd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x124fdc: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x124fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x124fe0: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x124fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
    // 0x124fe4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124fe8: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x124fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x124fec: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x124fecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x124ff0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x124ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x124ff4: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x124ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_124ff8:
    // 0x124ff8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x124ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_124ffc:
    // 0x124ffc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x124ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x125000: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x125000u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125004: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x125004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x125008: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12500c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12500cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125010: 0x947001b0  lhu         $s0, 0x1B0($v1)
    ctx->pc = 0x125010u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 432)));
    // 0x125014: 0x0  nop
    ctx->pc = 0x125014u;
    // NOP
label_125018:
    // 0x125018: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x125018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12501c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x12501cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x125020: 0x1483ffc4  bne         $a0, $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x125020u;
    {
        const bool branch_taken_0x125020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x125024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125020u;
        // 0x125024: 0x244082a  slt         $at, $s2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x125020) {
            ctx->pc = 0x124F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124f34;
        }
    }
    ctx->pc = 0x125028u;
label_125028:
    // 0x125028: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x125028u;
    {
        const bool branch_taken_0x125028 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x125028) {
            ctx->pc = 0x1250A4u;
            goto label_1250a4;
        }
    }
    ctx->pc = 0x125030u;
    // 0x125030: 0xc04a21c  jal         func_128870
    ctx->pc = 0x125030u;
    SET_GPR_U32(ctx, 31, 0x125038u);
    ctx->pc = 0x125034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125030u;
    // 0x125034: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x125030u, 0x125038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125038u;
label_125038:
    // 0x125038: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x125038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x12503c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x12503cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x125040: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x125040u;
    SET_GPR_U32(ctx, 31, 0x125048u);
    ctx->pc = 0x125044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125040u;
    // 0x125044: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x125040u, 0x125048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125048u;
label_125048:
    // 0x125048: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12504c: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x12504cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125050: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x125050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x125054: 0xc4610150  lwc1        $f1, 0x150($v1)
    ctx->pc = 0x125054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125058: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x125058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12505c: 0x0  nop
    ctx->pc = 0x12505cu;
    // NOP
    // 0x125060: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x125060u;
    {
        const bool branch_taken_0x125060 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x125060) {
            ctx->pc = 0x1250A4u;
            goto label_1250a4;
        }
    }
    ctx->pc = 0x125068u;
    // 0x125068: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x125068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x12506c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x12506cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x125070: 0xc04a220  jal         func_128880
    ctx->pc = 0x125070u;
    SET_GPR_U32(ctx, 31, 0x125078u);
    ctx->pc = 0x125074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125070u;
    // 0x125074: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128880u, 0x125070u, 0x125078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125078u;
label_125078:
    // 0x125078: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12507c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x12507cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x125080: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x125080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x125084: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x125084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x125088: 0xc04a220  jal         func_128880
    ctx->pc = 0x125088u;
    SET_GPR_U32(ctx, 31, 0x125090u);
    ctx->pc = 0x12508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125088u;
    // 0x12508c: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128880u, 0x125088u, 0x125090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125090u;
label_125090:
    // 0x125090: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125094: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x125094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x125098: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x125098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12509c: 0xc04a228  jal         func_1288A0
    ctx->pc = 0x12509Cu;
    SET_GPR_U32(ctx, 31, 0x1250A4u);
    ctx->pc = 0x1250A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12509Cu;
    // 0x1250a0: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288A0u, 0x12509Cu, 0x1250A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250A4u;
label_1250a4:
    // 0x1250a4: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1250A4u;
    {
        const bool branch_taken_0x1250a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1250a4) {
            ctx->pc = 0x125138u;
            goto label_125138;
        }
    }
    ctx->pc = 0x1250ACu;
    // 0x1250ac: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x1250acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1250b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1250b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1250b4: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x1250b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1250b8: 0x90a401bf  lbu         $a0, 0x1BF($a1)
    ctx->pc = 0x1250b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 447)));
    // 0x1250bc: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x1250bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1250c0: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1250C0u;
    {
        const bool branch_taken_0x1250c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1250c0) {
            ctx->pc = 0x125138u;
            goto label_125138;
        }
    }
    ctx->pc = 0x1250C8u;
    // 0x1250c8: 0xc4ac0150  lwc1        $f12, 0x150($a1)
    ctx->pc = 0x1250c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1250cc: 0x8ca7015c  lw          $a3, 0x15C($a1)
    ctx->pc = 0x1250ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    // 0x1250d0: 0x8ca80158  lw          $t0, 0x158($a1)
    ctx->pc = 0x1250d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 344)));
    // 0x1250d4: 0x8ca90154  lw          $t1, 0x154($a1)
    ctx->pc = 0x1250d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 340)));
    // 0x1250d8: 0x8caa0160  lw          $t2, 0x160($a1)
    ctx->pc = 0x1250d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x1250dc: 0x8cab0164  lw          $t3, 0x164($a1)
    ctx->pc = 0x1250dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 356)));
    // 0x1250e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1250e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1250e4: 0xc04a770  jal         func_129DC0
    ctx->pc = 0x1250E4u;
    SET_GPR_U32(ctx, 31, 0x1250ECu);
    ctx->pc = 0x1250E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1250E4u;
    // 0x1250e8: 0x24a60140  addiu       $a2, $a1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129DC0u, 0x1250E4u, 0x1250ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250ECu;
label_1250ec:
    // 0x1250ec: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1250ECu;
    {
        const bool branch_taken_0x1250ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1250ec) {
            ctx->pc = 0x125138u;
            goto label_125138;
        }
    }
    ctx->pc = 0x1250F4u;
    // 0x1250f4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1250f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1250f8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1250f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1250fc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1250fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x125100: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x125100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x125104: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x125104u;
    SET_GPR_U32(ctx, 31, 0x12510Cu);
    ctx->pc = 0x125108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125104u;
    // 0x125108: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x125104u, 0x12510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12510Cu;
label_12510c:
    // 0x12510c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12510cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125110: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x125110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x125114: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x125114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x125118: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x125118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x12511c: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x12511Cu;
    SET_GPR_U32(ctx, 31, 0x125124u);
    ctx->pc = 0x125120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12511Cu;
    // 0x125120: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x12511Cu, 0x125124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125124u;
label_125124:
    // 0x125124: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125128: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x125128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12512c: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x12512cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x125130: 0xc04a238  jal         func_1288E0
    ctx->pc = 0x125130u;
    SET_GPR_U32(ctx, 31, 0x125138u);
    ctx->pc = 0x125134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125130u;
    // 0x125134: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288E0u, 0x125130u, 0x125138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125138u;
label_125138:
    // 0x125138: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x125138u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12513c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12513cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x125140: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x125140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125144: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x125144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12514c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12514cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125150: 0x3e00008  jr          $ra
    ctx->pc = 0x125150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125150u;
        // 0x125154: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125158u;
    // 0x125158: 0x0  nop
    ctx->pc = 0x125158u;
    // NOP
    // 0x12515c: 0x0  nop
    ctx->pc = 0x12515cu;
    // NOP
    ctx->pc = 0x125160u;
}
