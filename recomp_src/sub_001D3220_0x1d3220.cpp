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

// Function: sub_001D3220
// Address: 0x1d3220 - 0x1d33f0
void sub_001D3220_0x1d3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3220_0x1d3220");
#endif

    switch (ctx->pc) {
        case 0x1d3298u: goto label_1d3298;
        case 0x1d32ccu: goto label_1d32cc;
        case 0x1d330cu: goto label_1d330c;
        case 0x1d3330u: goto label_1d3330;
        case 0x1d3354u: goto label_1d3354;
        case 0x1d3378u: goto label_1d3378;
        case 0x1d3388u: goto label_1d3388;
        case 0x1d339cu: goto label_1d339c;
        case 0x1d33c0u: goto label_1d33c0;
        case 0x1d33ccu: goto label_1d33cc;
        default: break;
    }

    ctx->pc = 0x1d3220u;

    // 0x1d3220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d3220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d3224: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d3224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d3228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d322c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1d322cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d3230: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1d3230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d3234: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3238: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d3238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d323c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3240: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d3240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3244: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d3244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d3248: 0x24424710  addiu       $v0, $v0, 0x4710
    ctx->pc = 0x1d3248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18192));
    // 0x1d324c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1d324cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3250: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1d3250u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d3254: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d325c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D325Cu;
    {
        const bool branch_taken_0x1d325c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d325c) {
            ctx->pc = 0x1D3298u;
            goto label_1d3298;
        }
    }
    ctx->pc = 0x1D3264u;
    // 0x1d3264: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x1d3264u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1d3268: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d326c: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x1d326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1d3270: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3270u;
    {
        const bool branch_taken_0x1d3270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d3270) {
            ctx->pc = 0x1D3298u;
            goto label_1d3298;
        }
    }
    ctx->pc = 0x1D3278u;
    // 0x1d3278: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x1d3278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1d327c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d327cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3280: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x1d3280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1d3284: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3284u;
    {
        const bool branch_taken_0x1d3284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d3284) {
            ctx->pc = 0x1D3298u;
            goto label_1d3298;
        }
    }
    ctx->pc = 0x1D328Cu;
    // 0x1d328c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d328cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3290: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1D3290u;
    {
        const bool branch_taken_0x1d3290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3290) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D3298u;
label_1d3298:
    // 0x1d3298: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1d3298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d329c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d329cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d32a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d32a4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D32A4u;
    {
        const bool branch_taken_0x1d32a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d32a4) {
            ctx->pc = 0x1D32CCu;
            goto label_1d32cc;
        }
    }
    ctx->pc = 0x1D32ACu;
    // 0x1d32ac: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x1d32acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1d32b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d32b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d32b4: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x1d32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1d32b8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D32B8u;
    {
        const bool branch_taken_0x1d32b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d32b8) {
            ctx->pc = 0x1D32CCu;
            goto label_1d32cc;
        }
    }
    ctx->pc = 0x1D32C0u;
    // 0x1d32c0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d32c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d32c4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1D32C4u;
    {
        const bool branch_taken_0x1d32c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d32c4) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D32CCu;
label_1d32cc:
    // 0x1d32cc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1d32ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d32d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d32d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d32d4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d32d8: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D32D8u;
    {
        const bool branch_taken_0x1d32d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d32d8) {
            ctx->pc = 0x1D339Cu;
            goto label_1d339c;
        }
    }
    ctx->pc = 0x1D32E0u;
    // 0x1d32e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d32e4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D32E4u;
    {
        const bool branch_taken_0x1d32e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d32e4) {
            ctx->pc = 0x1D3354u;
            goto label_1d3354;
        }
    }
    ctx->pc = 0x1D32ECu;
    // 0x1d32ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d32ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d32f0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D32F0u;
    {
        const bool branch_taken_0x1d32f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d32f0) {
            ctx->pc = 0x1D3330u;
            goto label_1d3330;
        }
    }
    ctx->pc = 0x1D32F8u;
    // 0x1d32f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d32f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d32fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D32FCu;
    {
        const bool branch_taken_0x1d32fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d32fc) {
            ctx->pc = 0x1D330Cu;
            goto label_1d330c;
        }
    }
    ctx->pc = 0x1D3304u;
    // 0x1d3304: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D3304u;
    {
        const bool branch_taken_0x1d3304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3304) {
            ctx->pc = 0x1D33C0u;
            goto label_1d33c0;
        }
    }
    ctx->pc = 0x1D330Cu;
label_1d330c:
    // 0x1d330c: 0x93828970  lbu         $v0, -0x7690($gp)
    ctx->pc = 0x1d330cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x1d3310: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3314: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1d3314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1d3318: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d3318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d331c: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D331Cu;
    {
        const bool branch_taken_0x1d331c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d331c) {
            ctx->pc = 0x1D33CCu;
            goto label_1d33cc;
        }
    }
    ctx->pc = 0x1D3324u;
    // 0x1d3324: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d3324u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3328: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1D3328u;
    {
        const bool branch_taken_0x1d3328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3328) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D3330u;
label_1d3330:
    // 0x1d3330: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d3330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
    // 0x1d3334: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3338: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1d3338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d333c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d333cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3340: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D3340u;
    {
        const bool branch_taken_0x1d3340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3340) {
            ctx->pc = 0x1D33CCu;
            goto label_1d33cc;
        }
    }
    ctx->pc = 0x1D3348u;
    // 0x1d3348: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d3348u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d334c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1D334Cu;
    {
        const bool branch_taken_0x1d334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d334c) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D3354u;
label_1d3354:
    // 0x1d3354: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d3354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
    // 0x1d3358: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d335c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1d335cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1d3360: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d3360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3364: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3364u;
    {
        const bool branch_taken_0x1d3364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3364) {
            ctx->pc = 0x1D3378u;
            goto label_1d3378;
        }
    }
    ctx->pc = 0x1D336Cu;
    // 0x1d336c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d336cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3370: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1D3370u;
    {
        const bool branch_taken_0x1d3370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3370) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D3378u;
label_1d3378:
    // 0x1d3378: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d3378u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d337c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1d337cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d3380: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D3380u;
    SET_GPR_U32(ctx, 31, 0x1D3388u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D3380u, 0x1D3388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3388u;
label_1d3388:
    // 0x1d3388: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D3388u;
    {
        const bool branch_taken_0x1d3388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3388) {
            ctx->pc = 0x1D33CCu;
            goto label_1d33cc;
        }
    }
    ctx->pc = 0x1D3390u;
    // 0x1d3390: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d3390u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3394: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D3394u;
    {
        const bool branch_taken_0x1d3394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3394) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D339Cu;
label_1d339c:
    // 0x1d339c: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d339cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
    // 0x1d33a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d33a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d33a4: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1d33a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1d33a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1d33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d33ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D33ACu;
    {
        const bool branch_taken_0x1d33ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d33ac) {
            ctx->pc = 0x1D33CCu;
            goto label_1d33cc;
        }
    }
    ctx->pc = 0x1D33B4u;
    // 0x1d33b4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d33b4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d33b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D33B8u;
    {
        const bool branch_taken_0x1d33b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d33b8) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D33C0u;
label_1d33c0:
    // 0x1d33c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d33c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d33c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D33C4u;
    {
        const bool branch_taken_0x1d33c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d33c4) {
            ctx->pc = 0x1D33D0u;
            goto label_1d33d0;
        }
    }
    ctx->pc = 0x1D33CCu;
label_1d33cc:
    // 0x1d33cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d33ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d33d0:
    // 0x1d33d0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d33d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d33d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d33d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d33d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d33d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d33dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D33DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D33DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D33E4u;
    // 0x1d33e4: 0x0  nop
    ctx->pc = 0x1d33e4u;
    // NOP
    // 0x1d33e8: 0x0  nop
    ctx->pc = 0x1d33e8u;
    // NOP
    // 0x1d33ec: 0x0  nop
    ctx->pc = 0x1d33ecu;
    // NOP
    ctx->pc = 0x1d33f0u;
}
