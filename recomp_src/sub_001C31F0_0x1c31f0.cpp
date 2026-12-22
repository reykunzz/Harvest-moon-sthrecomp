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

// Function: sub_001C31F0
// Address: 0x1c31f0 - 0x1c3390
void sub_001C31F0_0x1c31f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C31F0_0x1c31f0");
#endif

    switch (ctx->pc) {
        case 0x1c323cu: goto label_1c323c;
        case 0x1c3278u: goto label_1c3278;
        case 0x1c32b4u: goto label_1c32b4;
        case 0x1c32f4u: goto label_1c32f4;
        case 0x1c3310u: goto label_1c3310;
        case 0x1c336cu: goto label_1c336c;
        default: break;
    }

    ctx->pc = 0x1c31f0u;

    // 0x1c31f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c31f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c31f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c31f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c31f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c31f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c31fc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c31fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c3200: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c3200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3204: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3208: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c320c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c320cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c3210: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c3210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c3214: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3218: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1c3218u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c321c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3220: 0x2841005a  slti        $at, $v0, 0x5A
    ctx->pc = 0x1c3220u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1c3224: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3224u;
    {
        const bool branch_taken_0x1c3224 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3224) {
            ctx->pc = 0x1C323Cu;
            goto label_1c323c;
        }
    }
    ctx->pc = 0x1C322Cu;
    // 0x1c322c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1c322cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c3230: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c3230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3234: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1C3234u;
    {
        const bool branch_taken_0x1c3234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3234) {
            ctx->pc = 0x1C3374u;
            goto label_1c3374;
        }
    }
    ctx->pc = 0x1C323Cu;
label_1c323c:
    // 0x1c323c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c323cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3240: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3244: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c3248: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c3248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c324c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c3250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3254: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1c3254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c3258: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c325c: 0x28410096  slti        $at, $v0, 0x96
    ctx->pc = 0x1c325cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x1c3260: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3260u;
    {
        const bool branch_taken_0x1c3260 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3260) {
            ctx->pc = 0x1C3278u;
            goto label_1c3278;
        }
    }
    ctx->pc = 0x1C3268u;
    // 0x1c3268: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c3268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c326c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c326cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3270: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1C3270u;
    {
        const bool branch_taken_0x1c3270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3270) {
            ctx->pc = 0x1C3374u;
            goto label_1c3374;
        }
    }
    ctx->pc = 0x1C3278u;
label_1c3278:
    // 0x1c3278: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c3278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c327c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c327cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3280: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c3284: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c3284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c3288: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c3288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c328c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c328cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3290: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1c3290u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c3294: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3298: 0x284100dc  slti        $at, $v0, 0xDC
    ctx->pc = 0x1c3298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)220) ? 1 : 0);
    // 0x1c329c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C329Cu;
    {
        const bool branch_taken_0x1c329c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c329c) {
            ctx->pc = 0x1C32B4u;
            goto label_1c32b4;
        }
    }
    ctx->pc = 0x1C32A4u;
    // 0x1c32a4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c32a8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c32a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c32ac: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1C32ACu;
    {
        const bool branch_taken_0x1c32ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c32ac) {
            ctx->pc = 0x1C3374u;
            goto label_1c3374;
        }
    }
    ctx->pc = 0x1C32B4u;
label_1c32b4:
    // 0x1c32b4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c32b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c32b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c32b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c32bc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c32bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c32c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c32c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c32c4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c32c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c32c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c32c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c32cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c32d0: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c32d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c32d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c32d8: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C32D8u;
    {
        const bool branch_taken_0x1c32d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c32d8) {
            ctx->pc = 0x1C336Cu;
            goto label_1c336c;
        }
    }
    ctx->pc = 0x1C32E0u;
    // 0x1c32e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c32e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c32e4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1c32e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1c32e8: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x1c32e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x1c32ec: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C32ECu;
    SET_GPR_U32(ctx, 31, 0x1C32F4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C32ECu, 0x1C32F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C32F4u;
label_1c32f4:
    // 0x1c32f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C32F4u;
    {
        const bool branch_taken_0x1c32f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c32f4) {
            ctx->pc = 0x1C3310u;
            goto label_1c3310;
        }
    }
    ctx->pc = 0x1C32FCu;
    // 0x1c32fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c32fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3300: 0x0  nop
    ctx->pc = 0x1c3300u;
    // NOP
    // 0x1c3304: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c3304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c3308: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3308u;
    {
        const bool branch_taken_0x1c3308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3308) {
            ctx->pc = 0x1C332Cu;
            goto label_1c332c;
        }
    }
    ctx->pc = 0x1C3310u;
label_1c3310:
    // 0x1c3310: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c3310u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c3314: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c3314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c3318: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c3318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c331c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c331cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3320: 0x0  nop
    ctx->pc = 0x1c3320u;
    // NOP
    // 0x1c3324: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c3324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c3328: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1c3328u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1c332c:
    // 0x1c332c: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1c332cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1c3330: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1c3330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1c3334: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3338: 0x0  nop
    ctx->pc = 0x1c3338u;
    // NOP
    // 0x1c333c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1c333cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c3340: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1c3340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1c3344: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3348: 0x0  nop
    ctx->pc = 0x1c3348u;
    // NOP
    // 0x1c334c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c334cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3350: 0x0  nop
    ctx->pc = 0x1c3350u;
    // NOP
    // 0x1c3354: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3354u;
    {
        const bool branch_taken_0x1c3354 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3354) {
            ctx->pc = 0x1C336Cu;
            goto label_1c336c;
        }
    }
    ctx->pc = 0x1C335Cu;
    // 0x1c335c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1c335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c3360: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c3360u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3364: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3364u;
    {
        const bool branch_taken_0x1c3364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3364) {
            ctx->pc = 0x1C3374u;
            goto label_1c3374;
        }
    }
    ctx->pc = 0x1C336Cu;
label_1c336c:
    // 0x1c336c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c3370: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c3370u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c3374:
    // 0x1c3374: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1c3374u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c3378: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c3378u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c337c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c337cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3380: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c3380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c3384: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C338Cu;
    // 0x1c338c: 0x0  nop
    ctx->pc = 0x1c338cu;
    // NOP
    ctx->pc = 0x1c3390u;
}
