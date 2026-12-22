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

// Function: sub_00121CD0
// Address: 0x121cd0 - 0x121e00
void sub_00121CD0_0x121cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121CD0_0x121cd0");
#endif

    switch (ctx->pc) {
        case 0x121d90u: goto label_121d90;
        case 0x121dd0u: goto label_121dd0;
        case 0x121de0u: goto label_121de0;
        default: break;
    }

    ctx->pc = 0x121cd0u;

    // 0x121cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x121cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x121cd4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x121cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x121cd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x121cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x121cdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121ce0: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x121ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x121ce4: 0x94890020  lhu         $t1, 0x20($a0)
    ctx->pc = 0x121ce4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x121ce8: 0x8c880064  lw          $t0, 0x64($a0)
    ctx->pc = 0x121ce8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x121cec: 0x8c87002c  lw          $a3, 0x2C($a0)
    ctx->pc = 0x121cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x121cf0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x121cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x121cf4: 0x34460e00  ori         $a2, $v0, 0xE00
    ctx->pc = 0x121cf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3584);
    // 0x121cf8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x121cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x121cfc: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x121cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x121d00: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x121d00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
    // 0x121d04: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x121d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x121d08: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x121d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x121d0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121d10: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x121d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x121d14: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x121d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x121d18: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x121d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121d1c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x121d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121d20: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x121d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121d24: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121d28: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x121d28u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x121d2c: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x121d2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x121d30: 0xe4c20004  swc1        $f2, 0x4($a2)
    ctx->pc = 0x121d30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x121d34: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x121d34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x121d38: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x121d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x121d3c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x121d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x121d40: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x121d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x121d44: 0x97a2003c  lhu         $v0, 0x3C($sp)
    ctx->pc = 0x121d44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x121d48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x121d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x121d4c: 0xa4220e10  sh          $v0, 0xE10($at)
    ctx->pc = 0x121d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 3600), (uint16_t)GPR_U32(ctx, 2));
    // 0x121d50: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x121d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121d54: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121d58: 0x9482008a  lhu         $v0, 0x8A($a0)
    ctx->pc = 0x121d58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 138)));
    // 0x121d5c: 0x94230e10  lhu         $v1, 0xE10($at)
    ctx->pc = 0x121d5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)runtime->Load16(rdram, ctx, 0x70000E10u));
    // 0x121d60: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x121d60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x121d64: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x121d64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x121d68: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x121d68u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x121d6c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x121d6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x121d70: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x121d70u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121d74: 0x0  nop
    ctx->pc = 0x121d74u;
    // NOP
    // 0x121d78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x121d78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x121d7c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x121d7cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x121d80: 0x0  nop
    ctx->pc = 0x121d80u;
    // NOP
    // 0x121d84: 0x0  nop
    ctx->pc = 0x121d84u;
    // NOP
    // 0x121d88: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x121D88u;
    SET_GPR_U32(ctx, 31, 0x121D90u);
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x121D88u, 0x121D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D90u;
label_121d90:
    // 0x121d90: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x121d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x121d94: 0x14710015  bne         $v1, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x121D94u;
    {
        const bool branch_taken_0x121d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x121d94) {
            ctx->pc = 0x121DECu;
            goto label_121dec;
        }
    }
    ctx->pc = 0x121D9Cu;
    // 0x121d9c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x121d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x121da0: 0x96030020  lhu         $v1, 0x20($s0)
    ctx->pc = 0x121da0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x121da4: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x121da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x121da8: 0x96050022  lhu         $a1, 0x22($s0)
    ctx->pc = 0x121da8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x121dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x121db0: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x121DB0u;
    {
        const bool branch_taken_0x121db0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x121db0) {
            ctx->pc = 0x121DE0u;
            goto label_121de0;
        }
    }
    ctx->pc = 0x121DB8u;
    // 0x121db8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x121db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x121dbc: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x121dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    // 0x121dc0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x121dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x121dc4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x121dc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x121dc8: 0xc04a01c  jal         func_128070
    ctx->pc = 0x121DC8u;
    SET_GPR_U32(ctx, 31, 0x121DD0u);
    ctx->pc = 0x121DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121DC8u;
    // 0x121dcc: 0x34450e00  ori         $a1, $v0, 0xE00 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3584);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x121DC8u, 0x121DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DD0u;
label_121dd0:
    // 0x121dd0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121dd4: 0x94230e10  lhu         $v1, 0xE10($at)
    ctx->pc = 0x121dd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)runtime->Load16(rdram, ctx, 0x70000E10u));
    // 0x121dd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x121DD8u;
    {
        const bool branch_taken_0x121dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DD8u;
        // 0x121ddc: 0xa603008a  sh          $v1, 0x8A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 138), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121dd8) {
            ctx->pc = 0x121DECu;
            goto label_121dec;
        }
    }
    ctx->pc = 0x121DE0u;
label_121de0:
    // 0x121de0: 0x96030094  lhu         $v1, 0x94($s0)
    ctx->pc = 0x121de0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x121de4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x121de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x121de8: 0xa6030094  sh          $v1, 0x94($s0)
    ctx->pc = 0x121de8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 3));
label_121dec:
    // 0x121dec: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x121decu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121df0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121df4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121df8: 0x3e00008  jr          $ra
    ctx->pc = 0x121DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DF8u;
        // 0x121dfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121E00u;
}
