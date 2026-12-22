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

// Function: sub_00218770
// Address: 0x218770 - 0x2189e0
void sub_00218770_0x218770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218770_0x218770");
#endif

    switch (ctx->pc) {
        case 0x218810u: goto label_218810;
        case 0x218880u: goto label_218880;
        case 0x218888u: goto label_218888;
        case 0x2188a8u: goto label_2188a8;
        case 0x218918u: goto label_218918;
        case 0x21894cu: goto label_21894c;
        case 0x218984u: goto label_218984;
        case 0x2189bcu: goto label_2189bc;
        default: break;
    }

    ctx->pc = 0x218770u;

    // 0x218770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218774: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x218774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x218778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21877c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218780: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x218780u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x218784: 0x8f848b8c  lw          $a0, -0x7474($gp)
    ctx->pc = 0x218784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218788: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x218788u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21878c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21878cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218790: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x218790u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x218794: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x218794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x218798: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x218798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21879c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21879cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2187a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2187a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2187a4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2187a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2187a8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2187a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2187ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2187acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2187b0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2187b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2187b4: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x2187b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2187b8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2187b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2187bc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2187bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2187c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2187c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2187c4: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x2187c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x2187c8: 0x401027  not         $v0, $v0
    ctx->pc = 0x2187c8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2187cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2187ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2187d0: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x2187d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x2187d4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2187d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2187d8: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x2187d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2187dc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2187dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2187e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2187e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2187e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2187e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2187e8: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2187E8u;
    {
        const bool branch_taken_0x2187e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2187e8) {
            ctx->pc = 0x218888u;
            goto label_218888;
        }
    }
    ctx->pc = 0x2187F0u;
    // 0x2187f0: 0x96020020  lhu         $v0, 0x20($s0)
    ctx->pc = 0x2187f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2187f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2187F4u;
    {
        const bool branch_taken_0x2187f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2187f4) {
            ctx->pc = 0x218810u;
            goto label_218810;
        }
    }
    ctx->pc = 0x2187FCu;
    // 0x2187fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2187fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218800: 0x0  nop
    ctx->pc = 0x218800u;
    // NOP
    // 0x218804: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x218804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x218808: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x218808u;
    {
        const bool branch_taken_0x218808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218808) {
            ctx->pc = 0x21882Cu;
            goto label_21882c;
        }
    }
    ctx->pc = 0x218810u;
label_218810:
    // 0x218810: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x218810u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x218814: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x218814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218818: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x218818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21881c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21881cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218820: 0x0  nop
    ctx->pc = 0x218820u;
    // NOP
    // 0x218824: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x218824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x218828: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x218828u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_21882c:
    // 0x21882c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x21882cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x218830: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218834: 0x0  nop
    ctx->pc = 0x218834u;
    // NOP
    // 0x218838: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x218838u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21883c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x21883cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x218840: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x218840u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x218844: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x218844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x218848: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21884c: 0x0  nop
    ctx->pc = 0x21884cu;
    // NOP
    // 0x218850: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x218850u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x218854: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x218854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x218858: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x218858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x21885c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21885cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218860: 0x0  nop
    ctx->pc = 0x218860u;
    // NOP
    // 0x218864: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x218864u;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x218868: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x218868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x21886c: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21886cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x218870: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x218870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x218874: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x218874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x218878: 0xc057340  jal         func_15CD00
    ctx->pc = 0x218878u;
    SET_GPR_U32(ctx, 31, 0x218880u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x218878u, 0x218880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218880u;
label_218880:
    // 0x218880: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x218880u;
    {
        const bool branch_taken_0x218880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218880) {
            ctx->pc = 0x218918u;
            goto label_218918;
        }
    }
    ctx->pc = 0x218888u;
label_218888:
    // 0x218888: 0x96020020  lhu         $v0, 0x20($s0)
    ctx->pc = 0x218888u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21888c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21888Cu;
    {
        const bool branch_taken_0x21888c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21888c) {
            ctx->pc = 0x2188A8u;
            goto label_2188a8;
        }
    }
    ctx->pc = 0x218894u;
    // 0x218894: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218898: 0x0  nop
    ctx->pc = 0x218898u;
    // NOP
    // 0x21889c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21889cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2188a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2188A0u;
    {
        const bool branch_taken_0x2188a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2188a0) {
            ctx->pc = 0x2188C4u;
            goto label_2188c4;
        }
    }
    ctx->pc = 0x2188A8u;
label_2188a8:
    // 0x2188a8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2188a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2188ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2188acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2188b0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2188b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2188b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2188b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2188b8: 0x0  nop
    ctx->pc = 0x2188b8u;
    // NOP
    // 0x2188bc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2188bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2188c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2188c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2188c4:
    // 0x2188c4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2188c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2188c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2188c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2188cc: 0x0  nop
    ctx->pc = 0x2188ccu;
    // NOP
    // 0x2188d0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2188d0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2188d4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2188d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2188d8: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x2188d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2188dc: 0x3c02c180  lui         $v0, 0xC180
    ctx->pc = 0x2188dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49536 << 16));
    // 0x2188e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2188e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2188e4: 0x0  nop
    ctx->pc = 0x2188e4u;
    // NOP
    // 0x2188e8: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x2188e8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2188ec: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2188ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2188f0: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x2188f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x2188f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2188f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2188f8: 0x0  nop
    ctx->pc = 0x2188f8u;
    // NOP
    // 0x2188fc: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x2188fcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x218900: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x218900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x218904: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x218904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x218908: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x218908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21890c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21890cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x218910: 0xc057340  jal         func_15CD00
    ctx->pc = 0x218910u;
    SET_GPR_U32(ctx, 31, 0x218918u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x218910u, 0x218918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218918u;
label_218918:
    // 0x218918: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x218918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x21891c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21891cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218920: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x218920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x218924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218928: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x218928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21892c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21892cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218934: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x218934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218938: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21893c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21893cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x218940: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x218940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218944: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x218944u;
    SET_GPR_U32(ctx, 31, 0x21894Cu);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x218944u, 0x21894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21894Cu;
label_21894c:
    // 0x21894c: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x21894cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x218950: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x218950u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x218954: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x218954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218958: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x218958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21895c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218960: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x218960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x218964: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x218964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21896c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21896cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218970: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218974: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x218974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x218978: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x218978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21897c: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x21897Cu;
    SET_GPR_U32(ctx, 31, 0x218984u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x21897Cu, 0x218984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218984u;
label_218984:
    // 0x218984: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x218984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x218988: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x218988u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x21898c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21898cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218990: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x218990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x218994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218998: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x218998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x21899c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21899cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2189a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2189a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2189a4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2189a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2189a8: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2189a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2189ac: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2189acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2189b0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2189b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2189b4: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x2189B4u;
    SET_GPR_U32(ctx, 31, 0x2189BCu);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x2189B4u, 0x2189BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189BCu;
label_2189bc:
    // 0x2189bc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x2189bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2189c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2189c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2189c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2189c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2189c8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2189c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2189cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2189CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2189CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2189D4u;
    // 0x2189d4: 0x0  nop
    ctx->pc = 0x2189d4u;
    // NOP
    // 0x2189d8: 0x0  nop
    ctx->pc = 0x2189d8u;
    // NOP
    // 0x2189dc: 0x0  nop
    ctx->pc = 0x2189dcu;
    // NOP
    ctx->pc = 0x2189e0u;
}
