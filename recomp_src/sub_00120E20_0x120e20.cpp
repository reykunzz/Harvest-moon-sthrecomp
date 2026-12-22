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

// Function: sub_00120E20
// Address: 0x120e20 - 0x1210c0
void sub_00120E20_0x120e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120E20_0x120e20");
#endif

    switch (ctx->pc) {
        case 0x120e80u: goto label_120e80;
        case 0x120e88u: goto label_120e88;
        case 0x120eb0u: goto label_120eb0;
        case 0x120ec4u: goto label_120ec4;
        case 0x120ed4u: goto label_120ed4;
        case 0x120edcu: goto label_120edc;
        case 0x120ee8u: goto label_120ee8;
        case 0x120ef8u: goto label_120ef8;
        case 0x120f3cu: goto label_120f3c;
        case 0x120f4cu: goto label_120f4c;
        case 0x120f84u: goto label_120f84;
        case 0x120fa4u: goto label_120fa4;
        case 0x120fb4u: goto label_120fb4;
        case 0x120fbcu: goto label_120fbc;
        case 0x120fd0u: goto label_120fd0;
        case 0x120ff4u: goto label_120ff4;
        case 0x121024u: goto label_121024;
        default: break;
    }

    ctx->pc = 0x120e20u;

    // 0x120e20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x120e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x120e24: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x120e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x120e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x120e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x120e2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x120e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x120e30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x120e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x120e34: 0x8f878754  lw          $a3, -0x78AC($gp)
    ctx->pc = 0x120e34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120e38: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x120e38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x120e3c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x120e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x120e40: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x120e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x120e44: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x120e44u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x120e48: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x120e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x120e4c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x120e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x120e50: 0x94e601be  lhu         $a2, 0x1BE($a3)
    ctx->pc = 0x120e50u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 446)));
    // 0x120e54: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x120e54u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x120e58: 0x30c6efff  andi        $a2, $a2, 0xEFFF
    ctx->pc = 0x120e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)61439);
    // 0x120e5c: 0xa4e601be  sh          $a2, 0x1BE($a3)
    ctx->pc = 0x120e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 446), (uint16_t)GPR_U32(ctx, 6));
    // 0x120e60: 0x8f868754  lw          $a2, -0x78AC($gp)
    ctx->pc = 0x120e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120e64: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x120e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x120e68: 0x94c701be  lhu         $a3, 0x1BE($a2)
    ctx->pc = 0x120e68u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 446)));
    // 0x120e6c: 0x30e60800  andi        $a2, $a3, 0x800
    ctx->pc = 0x120e6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2048);
    // 0x120e70: 0x14c30005  bne         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x120E70u;
    {
        const bool branch_taken_0x120e70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x120E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E70u;
        // 0x120e74: 0x70a08e28  paddub      $s1, $a1, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e70) {
            ctx->pc = 0x120E88u;
            goto label_120e88;
        }
    }
    ctx->pc = 0x120E78u;
    // 0x120e78: 0xc048430  jal         func_1210C0
    ctx->pc = 0x120E78u;
    SET_GPR_U32(ctx, 31, 0x120E80u);
    ctx->pc = 0x1210C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1210C0u, 0x120E78u, 0x120E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E80u;
label_120e80:
    // 0x120e80: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x120E80u;
    {
        const bool branch_taken_0x120e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E80u;
        // 0x120e84: 0x8f838754  lw          $v1, -0x78AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e80) {
            ctx->pc = 0x120FF8u;
            goto label_120ff8;
        }
    }
    ctx->pc = 0x120E88u;
label_120e88:
    // 0x120e88: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x120e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x120e8c: 0x30e40200  andi        $a0, $a3, 0x200
    ctx->pc = 0x120e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)512);
    // 0x120e90: 0x14830058  bne         $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x120E90u;
    {
        const bool branch_taken_0x120e90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x120e90) {
            ctx->pc = 0x120FF4u;
            goto label_120ff4;
        }
    }
    ctx->pc = 0x120E98u;
    // 0x120e98: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x120e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x120e9c: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x120e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x120ea0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x120ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x120ea4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x120ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x120ea8: 0xc04a240  jal         func_128900
    ctx->pc = 0x120EA8u;
    SET_GPR_U32(ctx, 31, 0x120EB0u);
    ctx->pc = 0x120EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EA8u;
    // 0x120eac: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x120EA8u, 0x120EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EB0u;
label_120eb0:
    // 0x120eb0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120eb4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x120eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x120eb8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x120eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x120ebc: 0xc04a084  jal         func_128210
    ctx->pc = 0x120EBCu;
    SET_GPR_U32(ctx, 31, 0x120EC4u);
    ctx->pc = 0x120EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EBCu;
    // 0x120ec0: 0x244500b0  addiu       $a1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x120EBCu, 0x120EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EC4u;
label_120ec4:
    // 0x120ec4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x120ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x120ec8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x120ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x120ecc: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x120ECCu;
    SET_GPR_U32(ctx, 31, 0x120ED4u);
    ctx->pc = 0x120ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120ECCu;
    // 0x120ed0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x120ECCu, 0x120ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120ED4u;
label_120ed4:
    // 0x120ed4: 0xc04a240  jal         func_128900
    ctx->pc = 0x120ED4u;
    SET_GPR_U32(ctx, 31, 0x120EDCu);
    ctx->pc = 0x120ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120ED4u;
    // 0x120ed8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x120ED4u, 0x120EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EDCu;
label_120edc:
    // 0x120edc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x120edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x120ee0: 0xc04a250  jal         func_128940
    ctx->pc = 0x120EE0u;
    SET_GPR_U32(ctx, 31, 0x120EE8u);
    ctx->pc = 0x120EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EE0u;
    // 0x120ee4: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128940u, 0x120EE0u, 0x120EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EE8u;
label_120ee8:
    // 0x120ee8: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x120ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x120eec: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x120eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x120ef0: 0xc04a260  jal         func_128980
    ctx->pc = 0x120EF0u;
    SET_GPR_U32(ctx, 31, 0x120EF8u);
    ctx->pc = 0x120EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EF0u;
    // 0x120ef4: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x120EF0u, 0x120EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EF8u;
label_120ef8:
    // 0x120ef8: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x120ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x120efc: 0x3c023f07  lui         $v0, 0x3F07
    ctx->pc = 0x120efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16135 << 16));
    // 0x120f00: 0x3442ae00  ori         $v0, $v0, 0xAE00
    ctx->pc = 0x120f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44544);
    // 0x120f04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120f04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120f08: 0x0  nop
    ctx->pc = 0x120f08u;
    // NOP
    // 0x120f0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x120f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120f10: 0x0  nop
    ctx->pc = 0x120f10u;
    // NOP
    // 0x120f14: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x120F14u;
    {
        const bool branch_taken_0x120f14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x120f14) {
            ctx->pc = 0x120FD0u;
            goto label_120fd0;
        }
    }
    ctx->pc = 0x120F1Cu;
    // 0x120f1c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120f20: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x120f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x120f24: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x120f24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x120f28: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x120f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120f2c: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x120f2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x120f30: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x120f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x120f34: 0xc04a390  jal         func_128E40
    ctx->pc = 0x120F34u;
    SET_GPR_U32(ctx, 31, 0x120F3Cu);
    ctx->pc = 0x120F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F34u;
    // 0x120f38: 0xa46201be  sh          $v0, 0x1BE($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x120F34u, 0x120F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F3Cu;
label_120f3c:
    // 0x120f3c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x120f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x120f40: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x120f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x120f44: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x120F44u;
    SET_GPR_U32(ctx, 31, 0x120F4Cu);
    ctx->pc = 0x120F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F44u;
    // 0x120f48: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x120F44u, 0x120F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F4Cu;
label_120f4c:
    // 0x120f4c: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x120f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x120f50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x120f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120f54: 0x0  nop
    ctx->pc = 0x120f54u;
    // NOP
    // 0x120f58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x120f58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120f5c: 0x0  nop
    ctx->pc = 0x120f5cu;
    // NOP
    // 0x120f60: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x120F60u;
    {
        const bool branch_taken_0x120f60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x120F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F60u;
        // 0x120f64: 0x3c02bfcc  lui         $v0, 0xBFCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f60) {
            ctx->pc = 0x120F88u;
            goto label_120f88;
        }
    }
    ctx->pc = 0x120F68u;
    // 0x120f68: 0x3c023fcc  lui         $v0, 0x3FCC
    ctx->pc = 0x120f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16332 << 16));
    // 0x120f6c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x120f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x120f70: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x120f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x120f74: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x120f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x120f78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x120f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x120f7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x120F7Cu;
    {
        const bool branch_taken_0x120f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F7Cu;
        // 0x120f80: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f7c) {
            ctx->pc = 0x120F9Cu;
            goto label_120f9c;
        }
    }
    ctx->pc = 0x120F84u;
label_120f84:
    // 0x120f84: 0x3c02bfcc  lui         $v0, 0xBFCC
    ctx->pc = 0x120f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49100 << 16));
label_120f88:
    // 0x120f88: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x120f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x120f8c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x120f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x120f90: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x120f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x120f94: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x120f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x120f98: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x120f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_120f9c:
    // 0x120f9c: 0xc04a240  jal         func_128900
    ctx->pc = 0x120F9Cu;
    SET_GPR_U32(ctx, 31, 0x120FA4u);
    ctx->pc = 0x120FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F9Cu;
    // 0x120fa0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x120F9Cu, 0x120FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FA4u;
label_120fa4:
    // 0x120fa4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x120fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x120fa8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x120fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x120fac: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x120FACu;
    SET_GPR_U32(ctx, 31, 0x120FB4u);
    ctx->pc = 0x120FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120FACu;
    // 0x120fb0: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x120FACu, 0x120FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FB4u;
label_120fb4:
    // 0x120fb4: 0xc04a240  jal         func_128900
    ctx->pc = 0x120FB4u;
    SET_GPR_U32(ctx, 31, 0x120FBCu);
    ctx->pc = 0x120FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120FB4u;
    // 0x120fb8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x120FB4u, 0x120FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FBCu;
label_120fbc:
    // 0x120fbc: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120fc0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x120fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x120fc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x120fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x120fc8: 0xc04a20c  jal         func_128830
    ctx->pc = 0x120FC8u;
    SET_GPR_U32(ctx, 31, 0x120FD0u);
    ctx->pc = 0x120FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120FC8u;
    // 0x120fcc: 0x244400b0  addiu       $a0, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x120FC8u, 0x120FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FD0u;
label_120fd0:
    // 0x120fd0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x120fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x120fd4: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x120fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x120fd8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x120fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x120fdc: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x120fdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x120fe0: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x120fe0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x120fe4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x120fe4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x120fe8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x120fe8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x120fec: 0xc048560  jal         func_121580
    ctx->pc = 0x120FECu;
    SET_GPR_U32(ctx, 31, 0x120FF4u);
    ctx->pc = 0x120FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120FECu;
    // 0x120ff0: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121580u, 0x120FECu, 0x120FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120FF4u;
label_120ff4:
    // 0x120ff4: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
label_120ff8:
    // 0x120ff8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x120ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120ffc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x120ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121000: 0xc46c01b4  lwc1        $f12, 0x1B4($v1)
    ctx->pc = 0x121000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x121004: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x121004u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121008: 0x0  nop
    ctx->pc = 0x121008u;
    // NOP
    // 0x12100c: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x12100Cu;
    {
        const bool branch_taken_0x12100c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12100c) {
            ctx->pc = 0x1210A4u;
            goto label_1210a4;
        }
    }
    ctx->pc = 0x121014u;
    // 0x121014: 0x246400b0  addiu       $a0, $v1, 0xB0
    ctx->pc = 0x121014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
    // 0x121018: 0x246500d0  addiu       $a1, $v1, 0xD0
    ctx->pc = 0x121018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x12101c: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x12101Cu;
    SET_GPR_U32(ctx, 31, 0x121024u);
    ctx->pc = 0x121020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12101Cu;
    // 0x121020: 0x246600c0  addiu       $a2, $v1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x12101Cu, 0x121024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121024u;
label_121024:
    // 0x121024: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x121024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121028: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x121028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12102c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12102cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121030: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x121030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x121034: 0xc46201b0  lwc1        $f2, 0x1B0($v1)
    ctx->pc = 0x121034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121038: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x121038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12103c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12103cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x121040: 0xe46101b4  swc1        $f1, 0x1B4($v1)
    ctx->pc = 0x121040u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 436), bits); }
    // 0x121044: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121048: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x121048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12104c: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x12104cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121050: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x121050u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121054: 0x0  nop
    ctx->pc = 0x121054u;
    // NOP
    // 0x121058: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x121058u;
    {
        const bool branch_taken_0x121058 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121058u;
        // 0x12105c: 0x246401b4  addiu       $a0, $v1, 0x1B4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 436));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121058) {
            ctx->pc = 0x1210A4u;
            goto label_1210a4;
        }
    }
    ctx->pc = 0x121060u;
    // 0x121060: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x121060u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x121064: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x121064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121068: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x121068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x12106c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x12106cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x121070: 0x248501be  addiu       $a1, $a0, 0x1BE
    ctx->pc = 0x121070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 446));
    // 0x121074: 0x948401be  lhu         $a0, 0x1BE($a0)
    ctx->pc = 0x121074u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121078: 0x30840400  andi        $a0, $a0, 0x400
    ctx->pc = 0x121078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x12107c: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12107Cu;
    {
        const bool branch_taken_0x12107c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12107c) {
            ctx->pc = 0x1210A4u;
            goto label_1210a4;
        }
    }
    ctx->pc = 0x121084u;
    // 0x121084: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x121084u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x121088: 0x3063fdff  andi        $v1, $v1, 0xFDFF
    ctx->pc = 0x121088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65023);
    // 0x12108c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x12108cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x121090: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121094: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x121094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121098: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121098u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x12109c: 0x3063fbff  andi        $v1, $v1, 0xFBFF
    ctx->pc = 0x12109cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64511);
    // 0x1210a0: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x1210a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_1210a4:
    // 0x1210a4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1210a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1210a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1210a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1210ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1210acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1210b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1210b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1210b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1210B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1210B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210B4u;
        // 0x1210b8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1210B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1210BCu;
    // 0x1210bc: 0x0  nop
    ctx->pc = 0x1210bcu;
    // NOP
    ctx->pc = 0x1210c0u;
}
