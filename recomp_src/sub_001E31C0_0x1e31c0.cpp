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

// Function: sub_001E31C0
// Address: 0x1e31c0 - 0x1e3440
void sub_001E31C0_0x1e31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E31C0_0x1e31c0");
#endif

    switch (ctx->pc) {
        case 0x1e31ecu: goto label_1e31ec;
        case 0x1e31fcu: goto label_1e31fc;
        case 0x1e3220u: goto label_1e3220;
        case 0x1e327cu: goto label_1e327c;
        case 0x1e3310u: goto label_1e3310;
        case 0x1e3334u: goto label_1e3334;
        case 0x1e3390u: goto label_1e3390;
        case 0x1e3424u: goto label_1e3424;
        default: break;
    }

    ctx->pc = 0x1e31c0u;

    // 0x1e31c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e31c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e31c4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1e31c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1e31c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e31c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e31cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e31ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e31d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e31d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e31d4: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x1e31d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e31d8: 0xa3a50058  sb          $a1, 0x58($sp)
    ctx->pc = 0x1e31d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e31dc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e31dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e31e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e31e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e31e4: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1E31E4u;
    SET_GPR_U32(ctx, 31, 0x1E31ECu);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1E31E4u, 0x1E31ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E31ECu;
label_1e31ec:
    // 0x1e31ec: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1e31ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e31f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e31f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e31f4: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1E31F4u;
    SET_GPR_U32(ctx, 31, 0x1E31FCu);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1E31F4u, 0x1E31FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E31FCu;
label_1e31fc:
    // 0x1e31fc: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x1e31fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e3200: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1E3200u;
    {
        const bool branch_taken_0x1e3200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3200) {
            ctx->pc = 0x1E3310u;
            goto label_1e3310;
        }
    }
    ctx->pc = 0x1E3208u;
    // 0x1e3208: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e3208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e320c: 0x8044000a  lb          $a0, 0xA($v0)
    ctx->pc = 0x1e320cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e3210: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x1e3210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e3214: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1e3214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e3218: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E3218u;
    SET_GPR_U32(ctx, 31, 0x1E3220u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E3218u, 0x1E3220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3220u;
label_1e3220:
    // 0x1e3220: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e3220u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3224: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e3224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3228: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e3228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e322c: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1e322cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3230: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E3230u;
    {
        const bool branch_taken_0x1e3230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3230) {
            ctx->pc = 0x1E3310u;
            goto label_1e3310;
        }
    }
    ctx->pc = 0x1E3238u;
    // 0x1e3238: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1e3238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e323c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e323cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e3240: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E3240u;
    {
        const bool branch_taken_0x1e3240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3240) {
            ctx->pc = 0x1E3310u;
            goto label_1e3310;
        }
    }
    ctx->pc = 0x1E3248u;
    // 0x1e3248: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1e3248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e324c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e324cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3250: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e3250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3254: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e3254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e3258: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E3258u;
    {
        const bool branch_taken_0x1e3258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3258) {
            ctx->pc = 0x1E3310u;
            goto label_1e3310;
        }
    }
    ctx->pc = 0x1E3260u;
    // 0x1e3260: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e3260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3264: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e3264u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e3268: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e3268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e326c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1e326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e3270: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e3270u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3274: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1E3274u;
    SET_GPR_U32(ctx, 31, 0x1E327Cu);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1E3274u, 0x1E327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E327Cu;
label_1e327c:
    // 0x1e327c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e327cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3280: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e3280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3284: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e3284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3288: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1e3288u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e328c: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E328Cu;
    {
        const bool branch_taken_0x1e328c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e328c) {
            ctx->pc = 0x1E3310u;
            goto label_1e3310;
        }
    }
    ctx->pc = 0x1E3294u;
    // 0x1e3294: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e3294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e3298: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e329c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e329cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e32a0: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e32a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e32a8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e32a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e32ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e32acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e32b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e32b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e32b4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x1e32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1e32b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e32b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e32bc: 0x0  nop
    ctx->pc = 0x1e32bcu;
    // NOP
    // 0x1e32c0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e32c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e32c4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e32c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e32c8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e32c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e32cc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e32d0: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e32d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e32d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e32d8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e32d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e32dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e32dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e32e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e32e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e32e4: 0x2442ffea  addiu       $v0, $v0, -0x16
    ctx->pc = 0x1e32e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x1e32e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e32e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e32ec: 0x0  nop
    ctx->pc = 0x1e32ecu;
    // NOP
    // 0x1e32f0: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e32f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e32f4: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e32f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e32f8: 0x34425080  ori         $v0, $v0, 0x5080
    ctx->pc = 0x1e32f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20608);
    // 0x1e32fc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e32fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e3300: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1e3300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1e3304: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e3304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e3308: 0xc0731f4  jal         func_1CC7D0
    ctx->pc = 0x1E3308u;
    SET_GPR_U32(ctx, 31, 0x1E3310u);
    ctx->pc = 0x1CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7D0u, 0x1E3308u, 0x1E3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3310u;
label_1e3310:
    // 0x1e3310: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1e3310u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e3314: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1E3314u;
    {
        const bool branch_taken_0x1e3314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3314) {
            ctx->pc = 0x1E3424u;
            goto label_1e3424;
        }
    }
    ctx->pc = 0x1E331Cu;
    // 0x1e331c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3320: 0x8044000b  lb          $a0, 0xB($v0)
    ctx->pc = 0x1e3320u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e3324: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x1e3324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e3328: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1e3328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e332c: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E332Cu;
    SET_GPR_U32(ctx, 31, 0x1E3334u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E332Cu, 0x1E3334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3334u;
label_1e3334:
    // 0x1e3334: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e3334u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3338: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e3338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e333c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e333cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3340: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1e3340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3344: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E3344u;
    {
        const bool branch_taken_0x1e3344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3344) {
            ctx->pc = 0x1E3424u;
            goto label_1e3424;
        }
    }
    ctx->pc = 0x1E334Cu;
    // 0x1e334c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1e334cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e3350: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1e3350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e3354: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E3354u;
    {
        const bool branch_taken_0x1e3354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3354) {
            ctx->pc = 0x1E3424u;
            goto label_1e3424;
        }
    }
    ctx->pc = 0x1E335Cu;
    // 0x1e335c: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1e335cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e3360: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e3360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3364: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e3364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3368: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e3368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e336c: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E336Cu;
    {
        const bool branch_taken_0x1e336c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e336c) {
            ctx->pc = 0x1E3424u;
            goto label_1e3424;
        }
    }
    ctx->pc = 0x1E3374u;
    // 0x1e3374: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e3374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3378: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e3378u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e337c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e337cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3380: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1e3380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e3384: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e3384u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3388: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1E3388u;
    SET_GPR_U32(ctx, 31, 0x1E3390u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1E3388u, 0x1E3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3390u;
label_1e3390:
    // 0x1e3390: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e3390u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3394: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e3394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3398: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e3398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e339c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1e339cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e33a0: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E33A0u;
    {
        const bool branch_taken_0x1e33a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e33a0) {
            ctx->pc = 0x1E3424u;
            goto label_1e3424;
        }
    }
    ctx->pc = 0x1E33A8u;
    // 0x1e33a8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e33a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e33ac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e33acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e33b0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e33b4: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e33b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e33b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e33bc: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e33bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e33c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e33c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e33c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e33c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e33c8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x1e33c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1e33cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e33ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e33d0: 0x0  nop
    ctx->pc = 0x1e33d0u;
    // NOP
    // 0x1e33d4: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e33d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e33d8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e33d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e33dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e33e0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e33e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e33e4: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e33e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e33e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e33e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e33ec: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e33ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e33f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e33f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e33f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e33f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e33f8: 0x2442ffea  addiu       $v0, $v0, -0x16
    ctx->pc = 0x1e33f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x1e33fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e33fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e3400: 0x0  nop
    ctx->pc = 0x1e3400u;
    // NOP
    // 0x1e3404: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e3404u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e3408: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e3408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e340c: 0x34425080  ori         $v0, $v0, 0x5080
    ctx->pc = 0x1e340cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20608);
    // 0x1e3410: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e3410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e3414: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1e3414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1e3418: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1e3418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e341c: 0xc0731f4  jal         func_1CC7D0
    ctx->pc = 0x1E341Cu;
    SET_GPR_U32(ctx, 31, 0x1E3424u);
    ctx->pc = 0x1CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7D0u, 0x1E341Cu, 0x1E3424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3424u;
label_1e3424:
    // 0x1e3424: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1e3424u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3428: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e3428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e342c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e342cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3430: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3434: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1e3434u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e3438: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3440u;
}
