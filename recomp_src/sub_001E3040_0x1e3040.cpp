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

// Function: sub_001E3040
// Address: 0x1e3040 - 0x1e31c0
void sub_001E3040_0x1e3040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3040_0x1e3040");
#endif

    switch (ctx->pc) {
        case 0x1e3070u: goto label_1e3070;
        case 0x1e30bcu: goto label_1e30bc;
        case 0x1e3100u: goto label_1e3100;
        case 0x1e3110u: goto label_1e3110;
        case 0x1e3180u: goto label_1e3180;
        case 0x1e319cu: goto label_1e319c;
        default: break;
    }

    ctx->pc = 0x1e3040u;

    // 0x1e3040: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e3040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e3044: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e3044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e3048: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e304c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e304cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e3050: 0xa7a40068  sh          $a0, 0x68($sp)
    ctx->pc = 0x1e3050u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3054: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3058: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e3058u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e305c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e305cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3060: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1e3060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1e3064: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3068: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E3068u;
    SET_GPR_U32(ctx, 31, 0x1E3070u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E3068u, 0x1E3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3070u;
label_1e3070:
    // 0x1e3070: 0x87a30068  lh          $v1, 0x68($sp)
    ctx->pc = 0x1e3070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e3074: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e3074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e3078: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e3078u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e307c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3080: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1E3080u;
    {
        const bool branch_taken_0x1e3080 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e3080) {
            ctx->pc = 0x1E319Cu;
            goto label_1e319c;
        }
    }
    ctx->pc = 0x1E3088u;
    // 0x1e3088: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e3088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e308c: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1e308cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e3090: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e3090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3094: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1e3094u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1e3098: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e3098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e309c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e309cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e30a0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1e30a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e30a4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e30a8: 0x8044000a  lb          $a0, 0xA($v0)
    ctx->pc = 0x1e30a8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e30ac: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x1e30acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1e30b0: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1e30b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1e30b4: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E30B4u;
    SET_GPR_U32(ctx, 31, 0x1E30BCu);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E30B4u, 0x1E30BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E30BCu;
label_1e30bc:
    // 0x1e30bc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e30bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e30c0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1e30c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e30c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e30c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e30c8: 0x10830034  beq         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E30C8u;
    {
        const bool branch_taken_0x1e30c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e30c8) {
            ctx->pc = 0x1E319Cu;
            goto label_1e319c;
        }
    }
    ctx->pc = 0x1E30D0u;
    // 0x1e30d0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1e30d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1e30d4: 0x244200cf  addiu       $v0, $v0, 0xCF
    ctx->pc = 0x1e30d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 207));
    // 0x1e30d8: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x1e30d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e30dc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e30e0: 0x24444a38  addiu       $a0, $v0, 0x4A38
    ctx->pc = 0x1e30e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19000));
    // 0x1e30e4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1e30e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e30e8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e30e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e30ec: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e30ecu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e30f0: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1e30f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e30f4: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1e30f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e30f8: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1E30F8u;
    SET_GPR_U32(ctx, 31, 0x1E3100u);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1E30F8u, 0x1E3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3100u;
label_1e3100:
    // 0x1e3100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3104: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1e3104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e3108: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1E3108u;
    SET_GPR_U32(ctx, 31, 0x1E3110u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1E3108u, 0x1E3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3110u;
label_1e3110:
    // 0x1e3110: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e3110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e3114: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3118: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e3118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e311c: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e311cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e3120: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3124: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e3124u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3128: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e3128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e312c: 0x0  nop
    ctx->pc = 0x1e312cu;
    // NOP
    // 0x1e3130: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e3130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e3134: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e3134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e3138: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e313c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e313cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e3140: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e3140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e3144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3148: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e3148u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e314c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e314cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e3150: 0x0  nop
    ctx->pc = 0x1e3150u;
    // NOP
    // 0x1e3154: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e3154u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e3158: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e315c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e315cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e3160: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e3160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3164: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1e3164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1e3168: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e316c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e316cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e3170: 0x34427080  ori         $v0, $v0, 0x7080
    ctx->pc = 0x1e3170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28800);
    // 0x1e3174: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e3174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e3178: 0xc057010  jal         func_15C040
    ctx->pc = 0x1E3178u;
    SET_GPR_U32(ctx, 31, 0x1E3180u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1E3178u, 0x1E3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3180u;
label_1e3180:
    // 0x1e3180: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3184: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e3184u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e3188: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e3188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e318c: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1e318cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1e3190: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e3190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3194: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1E3194u;
    SET_GPR_U32(ctx, 31, 0x1E319Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1E3194u, 0x1E319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E319Cu;
label_1e319c:
    // 0x1e319c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e319cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e31a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e31a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e31a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e31a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e31a8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1e31a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e31ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1E31ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E31ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E31B4u;
    // 0x1e31b4: 0x0  nop
    ctx->pc = 0x1e31b4u;
    // NOP
    // 0x1e31b8: 0x0  nop
    ctx->pc = 0x1e31b8u;
    // NOP
    // 0x1e31bc: 0x0  nop
    ctx->pc = 0x1e31bcu;
    // NOP
    ctx->pc = 0x1e31c0u;
}
