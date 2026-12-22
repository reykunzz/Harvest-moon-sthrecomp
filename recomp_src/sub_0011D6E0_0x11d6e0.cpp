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

// Function: sub_0011D6E0
// Address: 0x11d6e0 - 0x11d980
void sub_0011D6E0_0x11d6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D6E0_0x11d6e0");
#endif

    switch (ctx->pc) {
        case 0x11d758u: goto label_11d758;
        case 0x11d788u: goto label_11d788;
        case 0x11d794u: goto label_11d794;
        case 0x11d7acu: goto label_11d7ac;
        case 0x11d7f4u: goto label_11d7f4;
        case 0x11d83cu: goto label_11d83c;
        case 0x11d848u: goto label_11d848;
        case 0x11d860u: goto label_11d860;
        case 0x11d888u: goto label_11d888;
        case 0x11d920u: goto label_11d920;
        case 0x11d934u: goto label_11d934;
        default: break;
    }

    ctx->pc = 0x11d6e0u;

    // 0x11d6e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11d6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11d6e4: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x11d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x11d6e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11d6ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11d6f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11d6f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11d6f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11d6fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11d700: 0x7080ae28  paddub      $s5, $a0, $zero
    ctx->pc = 0x11d700u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11d704: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11d704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d708: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x11d708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11d70c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11d710: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11d710u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d714: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x11d714u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11d718: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x11d718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11d71c: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x11d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x11d720: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11d720u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11d724: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x11d724u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11d728: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x11d728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x11d72c: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x11D72Cu;
    {
        const bool branch_taken_0x11d72c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D72Cu;
        // 0x11d730: 0x70009628  paddub      $s2, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d72c) {
            ctx->pc = 0x11D794u;
            goto label_11d794;
        }
    }
    ctx->pc = 0x11D734u;
    // 0x11d734: 0x9382873c  lbu         $v0, -0x78C4($gp)
    ctx->pc = 0x11d734u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936380)));
    // 0x11d738: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11d738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11d73c: 0xa382873c  sb          $v0, -0x78C4($gp)
    ctx->pc = 0x11d73cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936380), (uint8_t)GPR_U32(ctx, 2));
    // 0x11d740: 0x9382873c  lbu         $v0, -0x78C4($gp)
    ctx->pc = 0x11d740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936380)));
    // 0x11d744: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11d744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11d748: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D748u;
    {
        const bool branch_taken_0x11d748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D748u;
        // 0x11d74c: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d748) {
            ctx->pc = 0x11D75Cu;
            goto label_11d75c;
        }
    }
    ctx->pc = 0x11D750u;
    // 0x11d750: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11D750u;
    {
        const bool branch_taken_0x11d750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D750u;
        // 0x11d754: 0x24020390  addiu       $v0, $zero, 0x390 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d750) {
            ctx->pc = 0x11D75Cu;
            goto label_11d75c;
        }
    }
    ctx->pc = 0x11D758u;
label_11d758:
    // 0x11d758: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x11d758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
label_11d75c:
    // 0x11d75c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x11d75cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11d760: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11d760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11d764: 0x7ea00000  sq          $zero, 0x0($s5)
    ctx->pc = 0x11d764u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 0));
    // 0x11d768: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x11d768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x11d76c: 0xfea20000  sd          $v0, 0x0($s5)
    ctx->pc = 0x11d76cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 2));
    // 0x11d770: 0x3c026c04  lui         $v0, 0x6C04
    ctx->pc = 0x11d770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27652 << 16));
    // 0x11d774: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x11d774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x11d778: 0x26a40010  addiu       $a0, $s5, 0x10
    ctx->pc = 0x11d778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x11d77c: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x11d77cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    // 0x11d780: 0xc04769c  jal         func_11DA70
    ctx->pc = 0x11D780u;
    SET_GPR_U32(ctx, 31, 0x11D788u);
    ctx->pc = 0x11D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D780u;
    // 0x11d784: 0x72802e28  paddub      $a1, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA70u, 0x11D780u, 0x11D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D788u;
label_11d788:
    // 0x11d788: 0x26420005  addiu       $v0, $s2, 0x5
    ctx->pc = 0x11d788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
    // 0x11d78c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x11D78Cu;
    {
        const bool branch_taken_0x11d78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D78Cu;
        // 0x11d790: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d78c) {
            ctx->pc = 0x11D7B4u;
            goto label_11d7b4;
        }
    }
    ctx->pc = 0x11D794u;
label_11d794:
    // 0x11d794: 0x9382873c  lbu         $v0, -0x78C4($gp)
    ctx->pc = 0x11d794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936380)));
    // 0x11d798: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11d798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11d79c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D79Cu;
    {
        const bool branch_taken_0x11d79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D79Cu;
        // 0x11d7a0: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d79c) {
            ctx->pc = 0x11D7B0u;
            goto label_11d7b0;
        }
    }
    ctx->pc = 0x11D7A4u;
    // 0x11d7a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11D7A4u;
    {
        const bool branch_taken_0x11d7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7A4u;
        // 0x11d7a8: 0x24020390  addiu       $v0, $zero, 0x390 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d7a4) {
            ctx->pc = 0x11D7B0u;
            goto label_11d7b0;
        }
    }
    ctx->pc = 0x11D7ACu;
label_11d7ac:
    // 0x11d7ac: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x11d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
label_11d7b0:
    // 0x11d7b0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x11d7b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_11d7b4:
    // 0x11d7b4: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11d7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d7b8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x11d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x11d7bc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x11d7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x11d7c0: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11d7c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11d7c4: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x11d7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x11d7c8: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11D7C8u;
    {
        const bool branch_taken_0x11d7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11d7c8) {
            ctx->pc = 0x11D848u;
            goto label_11d848;
        }
    }
    ctx->pc = 0x11D7D0u;
    // 0x11d7d0: 0x93828738  lbu         $v0, -0x78C8($gp)
    ctx->pc = 0x11d7d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936376)));
    // 0x11d7d4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11d7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11d7d8: 0xa3828738  sb          $v0, -0x78C8($gp)
    ctx->pc = 0x11d7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936376), (uint8_t)GPR_U32(ctx, 2));
    // 0x11d7dc: 0x93828738  lbu         $v0, -0x78C8($gp)
    ctx->pc = 0x11d7dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936376)));
    // 0x11d7e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11d7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11d7e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D7E4u;
    {
        const bool branch_taken_0x11d7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7E4u;
        // 0x11d7e8: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d7e4) {
            ctx->pc = 0x11D7F8u;
            goto label_11d7f8;
        }
    }
    ctx->pc = 0x11D7ECu;
    // 0x11d7ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11D7ECu;
    {
        const bool branch_taken_0x11d7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7ECu;
        // 0x11d7f0: 0x24020394  addiu       $v0, $zero, 0x394 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d7ec) {
            ctx->pc = 0x11D7F8u;
            goto label_11d7f8;
        }
    }
    ctx->pc = 0x11D7F4u;
label_11d7f4:
    // 0x11d7f4: 0x24020194  addiu       $v0, $zero, 0x194
    ctx->pc = 0x11d7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
label_11d7f8:
    // 0x11d7f8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x11d7f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11d7fc: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x11d7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x11d800: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d804: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x11d804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d808: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11d808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11d80c: 0x7c600000  sq          $zero, 0x0($v1)
    ctx->pc = 0x11d80cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 0));
    // 0x11d810: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x11d810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x11d814: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x11d814u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x11d818: 0x3c026c19  lui         $v0, 0x6C19
    ctx->pc = 0x11d818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27673 << 16));
    // 0x11d81c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x11d81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x11d820: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x11d820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x11d824: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x11d824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11d828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11d828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11d82c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d830: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x11d830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d834: 0xc0476b0  jal         func_11DAC0
    ctx->pc = 0x11D834u;
    SET_GPR_U32(ctx, 31, 0x11D83Cu);
    ctx->pc = 0x11D838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D834u;
    // 0x11d838: 0x72802e28  paddub      $a1, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAC0u, 0x11D834u, 0x11D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D83Cu;
label_11d83c:
    // 0x11d83c: 0x2642001a  addiu       $v0, $s2, 0x1A
    ctx->pc = 0x11d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 26));
    // 0x11d840: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x11D840u;
    {
        const bool branch_taken_0x11d840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D840u;
        // 0x11d844: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d840) {
            ctx->pc = 0x11D868u;
            goto label_11d868;
        }
    }
    ctx->pc = 0x11D848u;
label_11d848:
    // 0x11d848: 0x93828738  lbu         $v0, -0x78C8($gp)
    ctx->pc = 0x11d848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936376)));
    // 0x11d84c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11d84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11d850: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D850u;
    {
        const bool branch_taken_0x11d850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D850u;
        // 0x11d854: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d850) {
            ctx->pc = 0x11D864u;
            goto label_11d864;
        }
    }
    ctx->pc = 0x11D858u;
    // 0x11d858: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11D858u;
    {
        const bool branch_taken_0x11d858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D858u;
        // 0x11d85c: 0x24020394  addiu       $v0, $zero, 0x394 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d858) {
            ctx->pc = 0x11D864u;
            goto label_11d864;
        }
    }
    ctx->pc = 0x11D860u;
label_11d860:
    // 0x11d860: 0x24020194  addiu       $v0, $zero, 0x194
    ctx->pc = 0x11d860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
label_11d864:
    // 0x11d864: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x11d864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_11d868:
    // 0x11d868: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x11d868u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11d86c: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x11d86cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x11d870: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x11d870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11d874: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d878: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x11d878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d87c: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x11d87cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x11d880: 0xc047828  jal         func_11E0A0
    ctx->pc = 0x11D880u;
    SET_GPR_U32(ctx, 31, 0x11D888u);
    ctx->pc = 0x11D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D880u;
    // 0x11d884: 0x72802e28  paddub      $a1, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E0A0u, 0x11D880u, 0x11D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D888u;
label_11d888:
    // 0x11d888: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x11d888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11d88c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x11d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x11d890: 0x2a22821  addu        $a1, $s5, $v0
    ctx->pc = 0x11d890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d894: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11d894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11d898: 0x7ca00000  sq          $zero, 0x0($a1)
    ctx->pc = 0x11d898u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 0));
    // 0x11d89c: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x11d89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11d8a0: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x11d8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x11d8a4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x11d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11d8a8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x11d8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x11d8ac: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x11d8acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11d8b0: 0x3c026c00  lui         $v0, 0x6C00
    ctx->pc = 0x11d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27648 << 16));
    // 0x11d8b4: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x11d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x11d8b8: 0x344281ad  ori         $v0, $v0, 0x81AD
    ctx->pc = 0x11d8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33197);
    // 0x11d8bc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11d8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11d8c0: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x11d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x11d8c4: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11d8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d8c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d8cc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x11d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x11d8d0: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x11d8d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x11d8d4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x11d8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x11d8d8: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11D8D8u;
    {
        const bool branch_taken_0x11d8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8D8u;
        // 0x11d8dc: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d8d8) {
            ctx->pc = 0x11D924u;
            goto label_11d924;
        }
    }
    ctx->pc = 0x11D8E0u;
    // 0x11d8e0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x11d8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x11d8e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d8e8: 0x2a22821  addu        $a1, $s5, $v0
    ctx->pc = 0x11d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d8ec: 0x7ca00000  sq          $zero, 0x0($a1)
    ctx->pc = 0x11d8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 0));
    // 0x11d8f0: 0x8f848730  lw          $a0, -0x78D0($gp)
    ctx->pc = 0x11d8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d8f4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x11d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11d8f8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x11d8f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11d8fc: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x11d8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
    // 0x11d900: 0x2641021  addu        $v0, $s3, $a0
    ctx->pc = 0x11d900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x11d904: 0x9c44000c  lwu         $a0, 0xC($v0)
    ctx->pc = 0x11d904u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11d908: 0x9c420008  lwu         $v0, 0x8($v0)
    ctx->pc = 0x11d908u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11d90c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x11d90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11d910: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d914: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11d914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11d918: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11D918u;
    {
        const bool branch_taken_0x11d918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D918u;
        // 0x11d91c: 0xfca20000  sd          $v0, 0x0($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d918) {
            ctx->pc = 0x11D93Cu;
            goto label_11d93c;
        }
    }
    ctx->pc = 0x11D920u;
label_11d920:
    // 0x11d920: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x11d920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_11d924:
    // 0x11d924: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d928: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x11d928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d92c: 0xc047660  jal         func_11D980
    ctx->pc = 0x11D92Cu;
    SET_GPR_U32(ctx, 31, 0x11D934u);
    ctx->pc = 0x11D930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D92Cu;
    // 0x11d930: 0x72802e28  paddub      $a1, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D980u, 0x11D92Cu, 0x11D934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D934u;
label_11d934:
    // 0x11d934: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x11d934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x11d938: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x11d938u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_11d93c:
    // 0x11d93c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x11d93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x11d940: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d944: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x11d944u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x11d948: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11d948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11d94c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x11d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11d950: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x11d950u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11d954: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11d954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11d958: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11d958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11d95c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11d95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11d960: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11d960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11d964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11d968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d96c: 0x3e00008  jr          $ra
    ctx->pc = 0x11D96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D96Cu;
        // 0x11d970: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D974u;
    // 0x11d974: 0x0  nop
    ctx->pc = 0x11d974u;
    // NOP
    // 0x11d978: 0x0  nop
    ctx->pc = 0x11d978u;
    // NOP
    // 0x11d97c: 0x0  nop
    ctx->pc = 0x11d97cu;
    // NOP
    ctx->pc = 0x11d980u;
}
