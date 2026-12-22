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

// Function: sub_0021D630
// Address: 0x21d630 - 0x21dc00
void sub_0021D630_0x21d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D630_0x21d630");
#endif

    switch (ctx->pc) {
        case 0x21d6e0u: goto label_21d6e0;
        case 0x21d70cu: goto label_21d70c;
        case 0x21d738u: goto label_21d738;
        case 0x21d764u: goto label_21d764;
        case 0x21d788u: goto label_21d788;
        case 0x21d930u: goto label_21d930;
        case 0x21daacu: goto label_21daac;
        case 0x21dae4u: goto label_21dae4;
        case 0x21db18u: goto label_21db18;
        case 0x21db84u: goto label_21db84;
        case 0x21dbbcu: goto label_21dbbc;
        case 0x21dbe4u: goto label_21dbe4;
        default: break;
    }

    ctx->pc = 0x21d630u;

    // 0x21d630: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x21d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21d634: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21d634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21d638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d63c: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x21d63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x21d640: 0xa3a500c8  sb          $a1, 0xC8($sp)
    ctx->pc = 0x21d640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 5));
    // 0x21d644: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d648: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x21d648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d64c: 0x3c0241a8  lui         $v0, 0x41A8
    ctx->pc = 0x21d64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16808 << 16));
    // 0x21d650: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d654: 0x0  nop
    ctx->pc = 0x21d654u;
    // NOP
    // 0x21d658: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21d658u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21d65c: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x21d65cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x21d660: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d664: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x21d664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d668: 0x3c0241a8  lui         $v0, 0x41A8
    ctx->pc = 0x21d668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16808 << 16));
    // 0x21d66c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d66cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d670: 0x0  nop
    ctx->pc = 0x21d670u;
    // NOP
    // 0x21d674: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21d674u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21d678: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x21d678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x21d67c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d680: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x21d680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d684: 0x3c0241a8  lui         $v0, 0x41A8
    ctx->pc = 0x21d684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16808 << 16));
    // 0x21d688: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d68c: 0x0  nop
    ctx->pc = 0x21d68cu;
    // NOP
    // 0x21d690: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21d690u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21d694: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x21d694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x21d698: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d69c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x21d69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d6a0: 0x3c0241a8  lui         $v0, 0x41A8
    ctx->pc = 0x21d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16808 << 16));
    // 0x21d6a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d6a8: 0x0  nop
    ctx->pc = 0x21d6a8u;
    // NOP
    // 0x21d6ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21d6acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21d6b0: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x21d6b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x21d6b4: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x21d6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d6b8: 0x3c02c3a0  lui         $v0, 0xC3A0
    ctx->pc = 0x21d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50080 << 16));
    // 0x21d6bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d6bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d6c0: 0x0  nop
    ctx->pc = 0x21d6c0u;
    // NOP
    // 0x21d6c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21d6c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d6c8: 0x0  nop
    ctx->pc = 0x21d6c8u;
    // NOP
    // 0x21d6cc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x21D6CCu;
    {
        const bool branch_taken_0x21d6cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d6cc) {
            ctx->pc = 0x21D6E0u;
            goto label_21d6e0;
        }
    }
    ctx->pc = 0x21D6D4u;
    // 0x21d6d4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21d6d4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d6d8: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x21D6D8u;
    {
        const bool branch_taken_0x21d6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d6d8) {
            ctx->pc = 0x21DBE8u;
            goto label_21dbe8;
        }
    }
    ctx->pc = 0x21D6E0u;
label_21d6e0:
    // 0x21d6e0: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x21d6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d6e4: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x21d6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x21d6e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d6e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d6ec: 0x0  nop
    ctx->pc = 0x21d6ecu;
    // NOP
    // 0x21d6f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21d6f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d6f4: 0x0  nop
    ctx->pc = 0x21d6f4u;
    // NOP
    // 0x21d6f8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x21D6F8u;
    {
        const bool branch_taken_0x21d6f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d6f8) {
            ctx->pc = 0x21D70Cu;
            goto label_21d70c;
        }
    }
    ctx->pc = 0x21D700u;
    // 0x21d700: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21d700u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d704: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x21D704u;
    {
        const bool branch_taken_0x21d704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d704) {
            ctx->pc = 0x21DBE8u;
            goto label_21dbe8;
        }
    }
    ctx->pc = 0x21D70Cu;
label_21d70c:
    // 0x21d70c: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x21d70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d710: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x21d710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x21d714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d718: 0x0  nop
    ctx->pc = 0x21d718u;
    // NOP
    // 0x21d71c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21d71cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d720: 0x0  nop
    ctx->pc = 0x21d720u;
    // NOP
    // 0x21d724: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x21D724u;
    {
        const bool branch_taken_0x21d724 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d724) {
            ctx->pc = 0x21D738u;
            goto label_21d738;
        }
    }
    ctx->pc = 0x21D72Cu;
    // 0x21d72c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21d72cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d730: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x21D730u;
    {
        const bool branch_taken_0x21d730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d730) {
            ctx->pc = 0x21DBE8u;
            goto label_21dbe8;
        }
    }
    ctx->pc = 0x21D738u;
label_21d738:
    // 0x21d738: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x21d738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d73c: 0x3c02c360  lui         $v0, 0xC360
    ctx->pc = 0x21d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50016 << 16));
    // 0x21d740: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d740u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d744: 0x0  nop
    ctx->pc = 0x21d744u;
    // NOP
    // 0x21d748: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21d748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d74c: 0x0  nop
    ctx->pc = 0x21d74cu;
    // NOP
    // 0x21d750: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x21D750u;
    {
        const bool branch_taken_0x21d750 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d750) {
            ctx->pc = 0x21D764u;
            goto label_21d764;
        }
    }
    ctx->pc = 0x21D758u;
    // 0x21d758: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21d758u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d75c: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x21D75Cu;
    {
        const bool branch_taken_0x21d75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d75c) {
            ctx->pc = 0x21DBE8u;
            goto label_21dbe8;
        }
    }
    ctx->pc = 0x21D764u;
label_21d764:
    // 0x21d764: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d768: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21d768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d76c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21d76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d770: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x21d770u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21d774: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D774u;
    {
        const bool branch_taken_0x21d774 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d774) {
            ctx->pc = 0x21D788u;
            goto label_21d788;
        }
    }
    ctx->pc = 0x21D77Cu;
    // 0x21d77c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d780: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x21D780u;
    {
        const bool branch_taken_0x21d780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d780) {
            ctx->pc = 0x21DBE8u;
            goto label_21dbe8;
        }
    }
    ctx->pc = 0x21D788u;
label_21d788:
    // 0x21d788: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21d788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d78c: 0x0  nop
    ctx->pc = 0x21d78cu;
    // NOP
    // 0x21d790: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x21d790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x21d794: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x21d794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x21d798: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x21d798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x21d79c: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x21d79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x21d7a0: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x21d7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d7a4: 0x3c02c3a0  lui         $v0, 0xC3A0
    ctx->pc = 0x21d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50080 << 16));
    // 0x21d7a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d7a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d7ac: 0x0  nop
    ctx->pc = 0x21d7acu;
    // NOP
    // 0x21d7b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21d7b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d7b4: 0x0  nop
    ctx->pc = 0x21d7b4u;
    // NOP
    // 0x21d7b8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x21D7B8u;
    {
        const bool branch_taken_0x21d7b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d7b8) {
            ctx->pc = 0x21D7F4u;
            goto label_21d7f4;
        }
    }
    ctx->pc = 0x21D7C0u;
    // 0x21d7c0: 0x3c02c3a0  lui         $v0, 0xC3A0
    ctx->pc = 0x21d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50080 << 16));
    // 0x21d7c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d7c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d7c8: 0x0  nop
    ctx->pc = 0x21d7c8u;
    // NOP
    // 0x21d7cc: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x21d7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x21d7d0: 0x3c02c3a0  lui         $v0, 0xC3A0
    ctx->pc = 0x21d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50080 << 16));
    // 0x21d7d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d7d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d7d8: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x21d7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d7dc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x21d7dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21d7e0: 0x3c024028  lui         $v0, 0x4028
    ctx->pc = 0x21d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16424 << 16));
    // 0x21d7e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d7e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d7e8: 0x0  nop
    ctx->pc = 0x21d7e8u;
    // NOP
    // 0x21d7ec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21d7ecu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21d7f0: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x21d7f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_21d7f4:
    // 0x21d7f4: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x21d7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d7f8: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x21d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x21d7fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d7fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d800: 0x0  nop
    ctx->pc = 0x21d800u;
    // NOP
    // 0x21d804: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21d804u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d808: 0x0  nop
    ctx->pc = 0x21d808u;
    // NOP
    // 0x21d80c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x21D80Cu;
    {
        const bool branch_taken_0x21d80c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d80c) {
            ctx->pc = 0x21D848u;
            goto label_21d848;
        }
    }
    ctx->pc = 0x21D814u;
    // 0x21d814: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x21d814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x21d818: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d81c: 0x0  nop
    ctx->pc = 0x21d81cu;
    // NOP
    // 0x21d820: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x21d820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x21d824: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x21d824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x21d828: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d82c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x21d82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d830: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x21d830u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21d834: 0x3c024028  lui         $v0, 0x4028
    ctx->pc = 0x21d834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16424 << 16));
    // 0x21d838: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d83c: 0x0  nop
    ctx->pc = 0x21d83cu;
    // NOP
    // 0x21d840: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21d840u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21d844: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x21d844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_21d848:
    // 0x21d848: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x21d848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d84c: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x21d84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x21d850: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d854: 0x0  nop
    ctx->pc = 0x21d854u;
    // NOP
    // 0x21d858: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21d858u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d85c: 0x0  nop
    ctx->pc = 0x21d85cu;
    // NOP
    // 0x21d860: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x21D860u;
    {
        const bool branch_taken_0x21d860 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d860) {
            ctx->pc = 0x21D89Cu;
            goto label_21d89c;
        }
    }
    ctx->pc = 0x21D868u;
    // 0x21d868: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x21d868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x21d86c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d86cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d870: 0x0  nop
    ctx->pc = 0x21d870u;
    // NOP
    // 0x21d874: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x21d874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x21d878: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x21d878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x21d87c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d87cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d880: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x21d880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d884: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x21d884u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21d888: 0x3c024028  lui         $v0, 0x4028
    ctx->pc = 0x21d888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16424 << 16));
    // 0x21d88c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d88cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d890: 0x0  nop
    ctx->pc = 0x21d890u;
    // NOP
    // 0x21d894: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21d894u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21d898: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x21d898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
label_21d89c:
    // 0x21d89c: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x21d89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d8a0: 0x3c02c360  lui         $v0, 0xC360
    ctx->pc = 0x21d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50016 << 16));
    // 0x21d8a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d8a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d8a8: 0x0  nop
    ctx->pc = 0x21d8a8u;
    // NOP
    // 0x21d8ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21d8acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d8b0: 0x0  nop
    ctx->pc = 0x21d8b0u;
    // NOP
    // 0x21d8b4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x21D8B4u;
    {
        const bool branch_taken_0x21d8b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d8b4) {
            ctx->pc = 0x21D8F0u;
            goto label_21d8f0;
        }
    }
    ctx->pc = 0x21D8BCu;
    // 0x21d8bc: 0x3c02c360  lui         $v0, 0xC360
    ctx->pc = 0x21d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50016 << 16));
    // 0x21d8c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d8c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d8c4: 0x0  nop
    ctx->pc = 0x21d8c4u;
    // NOP
    // 0x21d8c8: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x21d8c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x21d8cc: 0x3c02c360  lui         $v0, 0xC360
    ctx->pc = 0x21d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50016 << 16));
    // 0x21d8d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d8d4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x21d8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d8d8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x21d8d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21d8dc: 0x3c024028  lui         $v0, 0x4028
    ctx->pc = 0x21d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16424 << 16));
    // 0x21d8e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d8e4: 0x0  nop
    ctx->pc = 0x21d8e4u;
    // NOP
    // 0x21d8e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21d8e8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21d8ec: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x21d8ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_21d8f0:
    // 0x21d8f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21d8f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21d8f4: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x21d8f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21d8f8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d8fc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21d8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21d900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21d900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d904: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21d904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21d908: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21d908u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21d90c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21d90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21d910: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21d910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21d914: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21d914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21d918: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21d918u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21d91c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21d91cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21d920: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x21d920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21d924: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21d924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21d928: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x21D928u;
    SET_GPR_U32(ctx, 31, 0x21D930u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x21D928u, 0x21D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D930u;
label_21d930:
    // 0x21d930: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21d930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21d934: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d938: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x21d938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d93c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21d93cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21d940: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x21d940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x21d944: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x21d944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x21d948: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x21d948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d94c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x21d94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x21d950: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x21d950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x21d954: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21d954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21d958: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d95c: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x21d95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d960: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21d960u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21d964: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x21d964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x21d968: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x21d968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x21d96c: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x21d96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d970: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x21d970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x21d974: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x21d974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x21d978: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x21d978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x21d97c: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21d97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x21d980: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d984: 0x0  nop
    ctx->pc = 0x21d984u;
    // NOP
    // 0x21d988: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x21d988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x21d98c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x21d98cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x21d990: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x21d990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x21d994: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x21d994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x21d998: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21d998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d99c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21d99cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d9a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21d9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d9a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21d9a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21d9ac: 0x244233b0  addiu       $v0, $v0, 0x33B0
    ctx->pc = 0x21d9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13232));
    // 0x21d9b0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x21d9b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21d9b4: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x21d9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d9b8: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x21d9b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21d9bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d9bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d9c0: 0x0  nop
    ctx->pc = 0x21d9c0u;
    // NOP
    // 0x21d9c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x21d9c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21d9c8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x21d9c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21d9cc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21d9d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d9d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d9d4: 0x0  nop
    ctx->pc = 0x21d9d4u;
    // NOP
    // 0x21d9d8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21d9d8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21d9dc: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x21d9dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x21d9e0: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x21d9e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x21d9e4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x21d9e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21d9e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d9ec: 0x0  nop
    ctx->pc = 0x21d9ecu;
    // NOP
    // 0x21d9f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21d9f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21d9f4: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x21d9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21d9f8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x21d9f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21d9fc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21da00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21da00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21da04: 0x0  nop
    ctx->pc = 0x21da04u;
    // NOP
    // 0x21da08: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21da08u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21da0c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x21da0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x21da10: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x21da10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x21da14: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x21da14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21da18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21da18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21da1c: 0x0  nop
    ctx->pc = 0x21da1cu;
    // NOP
    // 0x21da20: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21da20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21da24: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x21da24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21da28: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x21da28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21da2c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21da30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21da30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21da34: 0x0  nop
    ctx->pc = 0x21da34u;
    // NOP
    // 0x21da38: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21da38u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21da3c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x21da3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x21da40: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x21da40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x21da44: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x21da44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21da48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21da48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21da4c: 0x0  nop
    ctx->pc = 0x21da4cu;
    // NOP
    // 0x21da50: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21da50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21da54: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x21da54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21da58: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x21da58u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21da5c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21da60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21da60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21da64: 0x0  nop
    ctx->pc = 0x21da64u;
    // NOP
    // 0x21da68: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21da68u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21da6c: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x21da6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x21da70: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x21da70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x21da74: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21da74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21da78: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21da78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21da7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21da7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21da80: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21da80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21da84: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21da84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21da88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21da88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21da8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21da90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21da90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21da94: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x21da94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21da98: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21da98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21da9c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x21da9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21daa0: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x21daa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21daa4: 0xc0779c4  jal         func_1DE710
    ctx->pc = 0x21DAA4u;
    SET_GPR_U32(ctx, 31, 0x21DAACu);
    ctx->pc = 0x1DE710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE710u, 0x21DAA4u, 0x21DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAACu;
label_21daac:
    // 0x21daac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21daacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21dab0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21dab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21dab4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21dab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dab8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dabc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dabcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dac0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dac4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21dac8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dacc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x21daccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21dad0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x21dad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21dad4: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x21dad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x21dad8: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x21dad8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21dadc: 0xc077a10  jal         func_1DE840
    ctx->pc = 0x21DADCu;
    SET_GPR_U32(ctx, 31, 0x21DAE4u);
    ctx->pc = 0x1DE840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE840u, 0x21DADCu, 0x21DAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAE4u;
label_21dae4:
    // 0x21dae4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21dae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21dae8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21dae8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21daec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21daecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21daf0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21daf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21daf4: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21daf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21daf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21daf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dafc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21db00: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21db00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21db04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21db04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21db08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21db0c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21db0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db10: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x21DB10u;
    SET_GPR_U32(ctx, 31, 0x21DB18u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x21DB10u, 0x21DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB18u;
label_21db18:
    // 0x21db18: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21db18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21db1c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21db1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21db20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21db20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21db24: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21db24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21db28: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21db28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21db2c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21db2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21db30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21db34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21db34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db38: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21db38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21db3c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21db3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21db40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21db40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21db44: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21db44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21db48: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21db48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21db4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21db4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21db50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21db54: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21db54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db58: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21db58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21db5c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21db5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21db60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21db60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21db64: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21db64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21db68: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x21db68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21db6c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21db6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21db70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21db74: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21db74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db78: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x21db78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x21db7c: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x21DB7Cu;
    SET_GPR_U32(ctx, 31, 0x21DB84u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x21DB7Cu, 0x21DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB84u;
label_21db84:
    // 0x21db84: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21db84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21db88: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21db88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21db8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21db8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21db90: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21db90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21db94: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21db94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21db98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21db98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21db9c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21dba0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dba4: 0x93a200c8  lbu         $v0, 0xC8($sp)
    ctx->pc = 0x21dba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x21dba8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21dba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dbac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21dbb0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21dbb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dbb4: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x21DBB4u;
    SET_GPR_U32(ctx, 31, 0x21DBBCu);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x21DBB4u, 0x21DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DBBCu;
label_21dbbc:
    // 0x21dbbc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21dbc0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21dbc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21dbc4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21dbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dbc8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dbcc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dbccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dbd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dbd4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21dbd8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dbd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dbdc: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x21DBDCu;
    SET_GPR_U32(ctx, 31, 0x21DBE4u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x21DBDCu, 0x21DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DBE4u;
label_21dbe4:
    // 0x21dbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21dbe8:
    // 0x21dbe8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21dbe8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21dbec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21dbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21dbf0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x21dbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x21dbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x21DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DBFCu;
    // 0x21dbfc: 0x0  nop
    ctx->pc = 0x21dbfcu;
    // NOP
    ctx->pc = 0x21dc00u;
}
