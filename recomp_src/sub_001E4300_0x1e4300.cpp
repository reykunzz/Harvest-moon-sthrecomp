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

// Function: sub_001E4300
// Address: 0x1e4300 - 0x1e44a0
void sub_001E4300_0x1e4300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4300_0x1e4300");
#endif

    switch (ctx->pc) {
        case 0x1e4314u: goto label_1e4314;
        case 0x1e4328u: goto label_1e4328;
        case 0x1e4334u: goto label_1e4334;
        case 0x1e4470u: goto label_1e4470;
        case 0x1e4478u: goto label_1e4478;
        case 0x1e4480u: goto label_1e4480;
        default: break;
    }

    ctx->pc = 0x1e4300u;

    // 0x1e4300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4304: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e4304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e4308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e430c: 0xc079128  jal         func_1E44A0
    ctx->pc = 0x1E430Cu;
    SET_GPR_U32(ctx, 31, 0x1E4314u);
    ctx->pc = 0x1E44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E44A0u, 0x1E430Cu, 0x1E4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4314u;
label_1e4314:
    // 0x1e4314: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4318: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x1e4318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1e431c: 0x8c4500c4  lw          $a1, 0xC4($v0)
    ctx->pc = 0x1e431cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x1e4320: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1E4320u;
    SET_GPR_U32(ctx, 31, 0x1E4328u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1E4320u, 0x1E4328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4328u;
label_1e4328:
    // 0x1e4328: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e4328u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e432c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1E432Cu;
    {
        const bool branch_taken_0x1e432c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e432c) {
            ctx->pc = 0x1E4448u;
            goto label_1e4448;
        }
    }
    ctx->pc = 0x1E4334u;
label_1e4334:
    // 0x1e4334: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e4334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4338: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e4338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e433c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e433cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e4340: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e4340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4344: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e4344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e4348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e434c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e434cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e4350: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x1e4350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x1e4354: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4358: 0x94420020  lhu         $v0, 0x20($v0)
    ctx->pc = 0x1e4358u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e435c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e435cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e4360: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e4360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4364: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1e4364u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e4368: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e4368u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e436c: 0x0  nop
    ctx->pc = 0x1e436cu;
    // NOP
    // 0x1e4370: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e4370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e4374: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e4374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4378: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e4378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e437c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e437cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e4380: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e4380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4384: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e4384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e4388: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e438c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e438cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e4390: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x1e4390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x1e4394: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4398: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1e4398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e439c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1e439cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1e43a0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e43a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e43a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e43a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e43a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e43a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e43ac: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e43acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e43b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e43b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e43b4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1e43b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1e43b8: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e43b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e43bc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e43bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e43c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e43c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e43c4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e43c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e43c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e43c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e43cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e43ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e43d0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e43d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e43d4: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x1e43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x1e43d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e43d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e43dc: 0x94420022  lhu         $v0, 0x22($v0)
    ctx->pc = 0x1e43dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x1e43e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e43e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e43e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e43e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e43e8: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1e43e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e43ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e43ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e43f0: 0x0  nop
    ctx->pc = 0x1e43f0u;
    // NOP
    // 0x1e43f4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e43f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e43f8: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e43f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e43fc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e43fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e4400: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e4400u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e4404: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e4404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4408: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e4408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e440c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e440cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4410: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e4410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e4414: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x1e4414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x1e4418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e441c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1e441cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4420: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e4420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e4424: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e4424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e4428: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e4428u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e442c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e442cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4430: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4434: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4438: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1e4438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1e443c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e4440: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e4440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e4444: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e4444u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e4448:
    // 0x1e4448: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e4448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e444c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e444cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e4450: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1e4450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e4454: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1E4454u;
    {
        const bool branch_taken_0x1e4454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4454) {
            ctx->pc = 0x1E4334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4334;
        }
    }
    ctx->pc = 0x1E445Cu;
    // 0x1e445c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e445cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4460: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x1e4460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1e4464: 0x8c4500c4  lw          $a1, 0xC4($v0)
    ctx->pc = 0x1e4464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x1e4468: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1E4468u;
    SET_GPR_U32(ctx, 31, 0x1E4470u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1E4468u, 0x1E4470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4470u;
label_1e4470:
    // 0x1e4470: 0xc079d18  jal         func_1E7460
    ctx->pc = 0x1E4470u;
    SET_GPR_U32(ctx, 31, 0x1E4478u);
    ctx->pc = 0x1E7460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7460u, 0x1E4470u, 0x1E4478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4478u;
label_1e4478:
    // 0x1e4478: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1E4478u;
    SET_GPR_U32(ctx, 31, 0x1E4480u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1E4478u, 0x1E4480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4480u;
label_1e4480:
    // 0x1e4480: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e4480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e4484: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4488: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e4488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e448c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e448cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4490: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4494: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e4494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e4498: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E44A0u;
}
