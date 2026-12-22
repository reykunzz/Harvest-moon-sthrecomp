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

// Function: sub_001E3440
// Address: 0x1e3440 - 0x1e3600
void sub_001E3440_0x1e3440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3440_0x1e3440");
#endif

    switch (ctx->pc) {
        case 0x1e3490u: goto label_1e3490;
        case 0x1e34b0u: goto label_1e34b0;
        case 0x1e34ccu: goto label_1e34cc;
        case 0x1e34e8u: goto label_1e34e8;
        case 0x1e34f0u: goto label_1e34f0;
        case 0x1e352cu: goto label_1e352c;
        case 0x1e353cu: goto label_1e353c;
        case 0x1e3550u: goto label_1e3550;
        case 0x1e3560u: goto label_1e3560;
        case 0x1e35d8u: goto label_1e35d8;
        case 0x1e35e4u: goto label_1e35e4;
        default: break;
    }

    ctx->pc = 0x1e3440u;

    // 0x1e3440: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e3440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e3444: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1e3444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1e3448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e3448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e344c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e344cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e3450: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e3454: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1e3454u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3458: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x1e3458u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e345c: 0x93838950  lbu         $v1, -0x76B0($gp)
    ctx->pc = 0x1e345cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e3460: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e3460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3464: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x1e3464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1e3468: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E3468u;
    {
        const bool branch_taken_0x1e3468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3468) {
            ctx->pc = 0x1E34CCu;
            goto label_1e34cc;
        }
    }
    ctx->pc = 0x1E3470u;
    // 0x1e3470: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x1e3470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1e3474: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1E3474u;
    {
        const bool branch_taken_0x1e3474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3474) {
            ctx->pc = 0x1E34B0u;
            goto label_1e34b0;
        }
    }
    ctx->pc = 0x1E347Cu;
    // 0x1e347c: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x1e347cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1e3480: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3480u;
    {
        const bool branch_taken_0x1e3480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3480) {
            ctx->pc = 0x1E3490u;
            goto label_1e3490;
        }
    }
    ctx->pc = 0x1E3488u;
    // 0x1e3488: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E3488u;
    {
        const bool branch_taken_0x1e3488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3488) {
            ctx->pc = 0x1E34E8u;
            goto label_1e34e8;
        }
    }
    ctx->pc = 0x1E3490u;
label_1e3490:
    // 0x1e3490: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1e3490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1e3494: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e3494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3498: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x1e3498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x1e349c: 0x3451d800  ori         $s1, $v0, 0xD800
    ctx->pc = 0x1e349cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x1e34a0: 0x240200ac  addiu       $v0, $zero, 0xAC
    ctx->pc = 0x1e34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x1e34a4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1e34a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e34a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E34A8u;
    {
        const bool branch_taken_0x1e34a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e34a8) {
            ctx->pc = 0x1E34F0u;
            goto label_1e34f0;
        }
    }
    ctx->pc = 0x1E34B0u;
label_1e34b0:
    // 0x1e34b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e34b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e34b4: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x1e34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x1e34b8: 0x34511000  ori         $s1, $v0, 0x1000
    ctx->pc = 0x1e34b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e34bc: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1e34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1e34c0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1e34c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e34c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E34C4u;
    {
        const bool branch_taken_0x1e34c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e34c4) {
            ctx->pc = 0x1E34F0u;
            goto label_1e34f0;
        }
    }
    ctx->pc = 0x1E34CCu;
label_1e34cc:
    // 0x1e34cc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e34ccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e34d0: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x1e34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x1e34d4: 0x3451b800  ori         $s1, $v0, 0xB800
    ctx->pc = 0x1e34d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47104);
    // 0x1e34d8: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1e34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1e34dc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1e34dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e34e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E34E0u;
    {
        const bool branch_taken_0x1e34e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e34e0) {
            ctx->pc = 0x1E34F0u;
            goto label_1e34f0;
        }
    }
    ctx->pc = 0x1E34E8u;
label_1e34e8:
    // 0x1e34e8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1E34E8u;
    {
        const bool branch_taken_0x1e34e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e34e8) {
            ctx->pc = 0x1E35E4u;
            goto label_1e35e4;
        }
    }
    ctx->pc = 0x1E34F0u;
label_1e34f0:
    // 0x1e34f0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e34f4: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1e34f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e34f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e34f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e34fc: 0x24420044  addiu       $v0, $v0, 0x44
    ctx->pc = 0x1e34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x1e3500: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1e3500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3504: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3508: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1e3508u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e350c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e350cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3510: 0x244200aa  addiu       $v0, $v0, 0xAA
    ctx->pc = 0x1e3510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 170));
    // 0x1e3514: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1e3514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3518: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x1e3518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e351c: 0x72403e28  paddub      $a3, $s2, $zero
    ctx->pc = 0x1e351cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1e3520: 0x72204628  paddub      $t0, $s1, $zero
    ctx->pc = 0x1e3520u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e3524: 0xc056760  jal         func_159D80
    ctx->pc = 0x1E3524u;
    SET_GPR_U32(ctx, 31, 0x1E352Cu);
    ctx->pc = 0x159D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159D80u, 0x1E3524u, 0x1E352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E352Cu;
label_1e352c:
    // 0x1e352c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1e352cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e3530: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x1e3530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e3534: 0xc056b40  jal         func_15AD00
    ctx->pc = 0x1E3534u;
    SET_GPR_U32(ctx, 31, 0x1E353Cu);
    ctx->pc = 0x15AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD00u, 0x1E3534u, 0x1E353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E353Cu;
label_1e353c:
    // 0x1e353c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e353cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e3540: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e3540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e3544: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3548: 0xc077f38  jal         func_1DFCE0
    ctx->pc = 0x1E3548u;
    SET_GPR_U32(ctx, 31, 0x1E3550u);
    ctx->pc = 0x1DFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCE0u, 0x1E3548u, 0x1E3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3550u;
label_1e3550:
    // 0x1e3550: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x1e3550u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e3554: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1e3554u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1e3558: 0xc056aec  jal         func_15ABB0
    ctx->pc = 0x1E3558u;
    SET_GPR_U32(ctx, 31, 0x1E3560u);
    ctx->pc = 0x15ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ABB0u, 0x1E3558u, 0x1E3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3560u;
label_1e3560:
    // 0x1e3560: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1e3560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e3564: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e3564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3568: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e356c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e356cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e3570: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e3570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e3574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3578: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e3578u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e357c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e357cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e3580: 0x0  nop
    ctx->pc = 0x1e3580u;
    // NOP
    // 0x1e3584: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e3584u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e3588: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1e3588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e358c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e358cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3590: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3594: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e3594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e3598: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e3598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e359c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e35a0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e35a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e35a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e35a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e35a8: 0x0  nop
    ctx->pc = 0x1e35a8u;
    // NOP
    // 0x1e35ac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e35acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e35b0: 0x3c02c190  lui         $v0, 0xC190
    ctx->pc = 0x1e35b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49552 << 16));
    // 0x1e35b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e35b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e35b8: 0x0  nop
    ctx->pc = 0x1e35b8u;
    // NOP
    // 0x1e35bc: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x1e35bcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e35c0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e35c4: 0x34426080  ori         $v0, $v0, 0x6080
    ctx->pc = 0x1e35c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24704);
    // 0x1e35c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e35c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e35cc: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x1e35ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e35d0: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1E35D0u;
    SET_GPR_U32(ctx, 31, 0x1E35D8u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1E35D0u, 0x1E35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E35D8u;
label_1e35d8:
    // 0x1e35d8: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x1e35d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e35dc: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1E35DCu;
    SET_GPR_U32(ctx, 31, 0x1E35E4u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1E35DCu, 0x1E35E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E35E4u;
label_1e35e4:
    // 0x1e35e4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1e35e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e35e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e35e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e35ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e35ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e35f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e35f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e35f4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1e35f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e35f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E35F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E35F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3600u;
}
