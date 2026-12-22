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

// Function: sub_0021C7F0
// Address: 0x21c7f0 - 0x21c9a0
void sub_0021C7F0_0x21c7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C7F0_0x21c7f0");
#endif

    switch (ctx->pc) {
        case 0x21c868u: goto label_21c868;
        case 0x21c894u: goto label_21c894;
        case 0x21c8b0u: goto label_21c8b0;
        case 0x21c900u: goto label_21c900;
        case 0x21c988u: goto label_21c988;
        default: break;
    }

    ctx->pc = 0x21c7f0u;

    // 0x21c7f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c7f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21c7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21c7f8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x21c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x21c7fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x21c7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c800: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x21c800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x21c804: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21c804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21c808: 0xa483001c  sh          $v1, 0x1C($a0)
    ctx->pc = 0x21c808u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c80c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c810: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x21c810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x21c814: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c818: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c818u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c81c: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x21c81cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x21c820: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x21C820u;
    {
        const bool branch_taken_0x21c820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c820) {
            ctx->pc = 0x21C868u;
            goto label_21c868;
        }
    }
    ctx->pc = 0x21C828u;
    // 0x21c828: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x21c828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c82c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x21c82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c830: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x21c830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x21c834: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21c834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c838: 0x0  nop
    ctx->pc = 0x21c838u;
    // NOP
    // 0x21c83c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c83cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c840: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x21c840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x21c844: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x21c844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c848: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x21c848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c84c: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x21c84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x21c850: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21c850u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c854: 0x0  nop
    ctx->pc = 0x21c854u;
    // NOP
    // 0x21c858: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c858u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c85c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x21c85cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x21c860: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x21C860u;
    {
        const bool branch_taken_0x21c860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c860) {
            ctx->pc = 0x21C988u;
            goto label_21c988;
        }
    }
    ctx->pc = 0x21C868u;
label_21c868:
    // 0x21c868: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c86c: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x21c86cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21c870: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21c870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c874: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c874u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c878: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x21c878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21c87c: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x21C87Cu;
    {
        const bool branch_taken_0x21c87c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21c87c) {
            ctx->pc = 0x21C8F0u;
            goto label_21c8f0;
        }
    }
    ctx->pc = 0x21C884u;
    // 0x21c884: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21c884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21c888: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x21c888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21c88c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x21C88Cu;
    SET_GPR_U32(ctx, 31, 0x21C894u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x21C88Cu, 0x21C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C894u;
label_21c894:
    // 0x21c894: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21C894u;
    {
        const bool branch_taken_0x21c894 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21c894) {
            ctx->pc = 0x21C8B0u;
            goto label_21c8b0;
        }
    }
    ctx->pc = 0x21C89Cu;
    // 0x21c89c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c89cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c8a0: 0x0  nop
    ctx->pc = 0x21c8a0u;
    // NOP
    // 0x21c8a4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21c8a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21c8a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21C8A8u;
    {
        const bool branch_taken_0x21c8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8a8) {
            ctx->pc = 0x21C8CCu;
            goto label_21c8cc;
        }
    }
    ctx->pc = 0x21C8B0u;
label_21c8b0:
    // 0x21c8b0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x21c8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x21c8b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21c8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21c8b8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x21c8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21c8bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21c8bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c8c0: 0x0  nop
    ctx->pc = 0x21c8c0u;
    // NOP
    // 0x21c8c4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21c8c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21c8c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x21c8c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_21c8cc:
    // 0x21c8cc: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x21c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x21c8d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c8d4: 0x0  nop
    ctx->pc = 0x21c8d4u;
    // NOP
    // 0x21c8d8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21c8d8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21c8dc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c8e0: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x21c8e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x21c8e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21c8e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c8e8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c8ec: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x21c8ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
label_21c8f0:
    // 0x21c8f0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c8f4: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x21c8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21c8f8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x21C8F8u;
    SET_GPR_U32(ctx, 31, 0x21C900u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x21C8F8u, 0x21C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C900u;
label_21c900:
    // 0x21c900: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c904: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x21c904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c908: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x21c908u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x21c90c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c910: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x21c910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21c914: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21c914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21c918: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x21c918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x21c91c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c920: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x21c920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c924: 0x3c02bf2a  lui         $v0, 0xBF2A
    ctx->pc = 0x21c924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48938 << 16));
    // 0x21c928: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x21c928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x21c92c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c92cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c930: 0x0  nop
    ctx->pc = 0x21c930u;
    // NOP
    // 0x21c934: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c938: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x21c938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x21c93c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c940: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x21c940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c944: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x21c944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x21c948: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c948u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c94c: 0x0  nop
    ctx->pc = 0x21c94cu;
    // NOP
    // 0x21c950: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c950u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c954: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x21c954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x21c958: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c95c: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x21c95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c960: 0x3c023da3  lui         $v0, 0x3DA3
    ctx->pc = 0x21c960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15779 << 16));
    // 0x21c964: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x21c964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x21c968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21c968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c96c: 0x0  nop
    ctx->pc = 0x21c96cu;
    // NOP
    // 0x21c970: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21c970u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21c974: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x21c974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x21c978: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c97c: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x21c97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x21c980: 0xc077fd4  jal         func_1DFF50
    ctx->pc = 0x21C980u;
    SET_GPR_U32(ctx, 31, 0x21C988u);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x21C980u, 0x21C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C988u;
label_21c988:
    // 0x21c988: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c988u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c98c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21c98cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21c990: 0x3e00008  jr          $ra
    ctx->pc = 0x21C990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C998u;
    // 0x21c998: 0x0  nop
    ctx->pc = 0x21c998u;
    // NOP
    // 0x21c99c: 0x0  nop
    ctx->pc = 0x21c99cu;
    // NOP
    ctx->pc = 0x21c9a0u;
}
