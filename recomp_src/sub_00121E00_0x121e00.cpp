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

// Function: sub_00121E00
// Address: 0x121e00 - 0x121f60
void sub_00121E00_0x121e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121E00_0x121e00");
#endif

    switch (ctx->pc) {
        case 0x121f28u: goto label_121f28;
        case 0x121f38u: goto label_121f38;
        default: break;
    }

    ctx->pc = 0x121e00u;

    // 0x121e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x121e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x121e04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x121e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x121e08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121e0c: 0x948a0024  lhu         $t2, 0x24($a0)
    ctx->pc = 0x121e0cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x121e10: 0x8c890068  lw          $t1, 0x68($a0)
    ctx->pc = 0x121e10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x121e14: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x121e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x121e18: 0x8c880030  lw          $t0, 0x30($a0)
    ctx->pc = 0x121e18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x121e1c: 0x34670e40  ori         $a3, $v1, 0xE40
    ctx->pc = 0x121e1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3648);
    // 0x121e20: 0x8c860058  lw          $a2, 0x58($a0)
    ctx->pc = 0x121e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x121e24: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121e28: 0x1491821  addu        $v1, $t2, $t1
    ctx->pc = 0x121e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x121e2c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x121e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x121e30: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x121e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x121e34: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x121e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x121e38: 0xac830058  sw          $v1, 0x58($a0)
    ctx->pc = 0x121e38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
    // 0x121e3c: 0xc5030000  lwc1        $f3, 0x0($t0)
    ctx->pc = 0x121e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x121e40: 0xc5020004  lwc1        $f2, 0x4($t0)
    ctx->pc = 0x121e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121e44: 0xc5010008  lwc1        $f1, 0x8($t0)
    ctx->pc = 0x121e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121e48: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x121e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121e4c: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x121e4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x121e50: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x121e50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x121e54: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x121e54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x121e58: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x121e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x121e5c: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x121e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x121e60: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x121e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x121e64: 0x97a3002c  lhu         $v1, 0x2C($sp)
    ctx->pc = 0x121e64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x121e68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x121e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x121e6c: 0xa4230e50  sh          $v1, 0xE50($at)
    ctx->pc = 0x121e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 3664), (uint16_t)GPR_U32(ctx, 3));
    // 0x121e70: 0xc4810058  lwc1        $f1, 0x58($a0)
    ctx->pc = 0x121e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121e74: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121e78: 0x94260e50  lhu         $a2, 0xE50($at)
    ctx->pc = 0x121e78u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)runtime->Load16(rdram, ctx, 0x70000E50u));
    // 0x121e7c: 0x9483008c  lhu         $v1, 0x8C($a0)
    ctx->pc = 0x121e7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x121e80: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x121e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x121e84: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x121e84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x121e88: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121e8c: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x121e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x121e90: 0xc4200e40  lwc1        $f0, 0xE40($at)
    ctx->pc = 0x121e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 3648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121e94: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x121e94u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x121e98: 0x0  nop
    ctx->pc = 0x121e98u;
    // NOP
    // 0x121e9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x121e9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x121ea0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121ea4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x121ea4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x121ea8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x121ea8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x121eac: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x121eacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x121eb0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x121eb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x121eb4: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x121eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x121eb8: 0xc4200e44  lwc1        $f0, 0xE44($at)
    ctx->pc = 0x121eb8u;
    { uint32_t bits = runtime->Load32(rdram, ctx, 0x70000E44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121ebc: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x121ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121ec0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121ec4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x121ec4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x121ec8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x121ec8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x121ecc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x121eccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x121ed0: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x121ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x121ed4: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x121ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121ed8: 0xc4200e48  lwc1        $f0, 0xE48($at)
    ctx->pc = 0x121ed8u;
    { uint32_t bits = runtime->Load32(rdram, ctx, 0x70000E48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x121edc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x121edcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x121ee0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x121ee0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x121ee4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x121ee4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x121ee8: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x121ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x121eec: 0x8c830058  lw          $v1, 0x58($a0)
    ctx->pc = 0x121eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x121ef0: 0x14660014  bne         $v1, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x121EF0u;
    {
        const bool branch_taken_0x121ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x121EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121EF0u;
        // 0x121ef4: 0x70808628  paddub      $s0, $a0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ef0) {
            ctx->pc = 0x121F44u;
            goto label_121f44;
        }
    }
    ctx->pc = 0x121EF8u;
    // 0x121ef8: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x121ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x121efc: 0x96030024  lhu         $v1, 0x24($s0)
    ctx->pc = 0x121efcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x121f00: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x121f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x121f04: 0x96050026  lhu         $a1, 0x26($s0)
    ctx->pc = 0x121f04u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x121f08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x121f0c: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x121F0Cu;
    {
        const bool branch_taken_0x121f0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x121f0c) {
            ctx->pc = 0x121F38u;
            goto label_121f38;
        }
    }
    ctx->pc = 0x121F14u;
    // 0x121f14: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x121f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x121f18: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x121f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x121f1c: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x121f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x121f20: 0xc04a25c  jal         func_128970
    ctx->pc = 0x121F20u;
    SET_GPR_U32(ctx, 31, 0x121F28u);
    ctx->pc = 0x121F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121F20u;
    // 0x121f24: 0x70e02e28  paddub      $a1, $a3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x121F20u, 0x121F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F28u;
label_121f28:
    // 0x121f28: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121f2c: 0x94230e50  lhu         $v1, 0xE50($at)
    ctx->pc = 0x121f2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)runtime->Load16(rdram, ctx, 0x70000E50u));
    // 0x121f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x121F30u;
    {
        const bool branch_taken_0x121f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F30u;
        // 0x121f34: 0xa603008c  sh          $v1, 0x8C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f30) {
            ctx->pc = 0x121F44u;
            goto label_121f44;
        }
    }
    ctx->pc = 0x121F38u;
label_121f38:
    // 0x121f38: 0x96030094  lhu         $v1, 0x94($s0)
    ctx->pc = 0x121f38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x121f3c: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x121f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x121f40: 0xa6030094  sh          $v1, 0x94($s0)
    ctx->pc = 0x121f40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 3));
label_121f44:
    // 0x121f44: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x121f44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121f48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x121F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F4Cu;
        // 0x121f50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121F54u;
    // 0x121f54: 0x0  nop
    ctx->pc = 0x121f54u;
    // NOP
    // 0x121f58: 0x0  nop
    ctx->pc = 0x121f58u;
    // NOP
    // 0x121f5c: 0x0  nop
    ctx->pc = 0x121f5cu;
    // NOP
    ctx->pc = 0x121f60u;
}
