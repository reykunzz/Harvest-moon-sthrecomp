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

// Function: sub_001E0670
// Address: 0x1e0670 - 0x1e0810
void sub_001E0670_0x1e0670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0670_0x1e0670");
#endif

    switch (ctx->pc) {
        case 0x1e068cu: goto label_1e068c;
        case 0x1e069cu: goto label_1e069c;
        case 0x1e06acu: goto label_1e06ac;
        case 0x1e06c4u: goto label_1e06c4;
        case 0x1e06fcu: goto label_1e06fc;
        case 0x1e0730u: goto label_1e0730;
        case 0x1e0744u: goto label_1e0744;
        case 0x1e079cu: goto label_1e079c;
        case 0x1e07ccu: goto label_1e07cc;
        case 0x1e07dcu: goto label_1e07dc;
        case 0x1e07e8u: goto label_1e07e8;
        case 0x1e07fcu: goto label_1e07fc;
        default: break;
    }

    ctx->pc = 0x1e0670u;

    // 0x1e0670: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1e0670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1e0674: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e0674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e0678: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e0678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e067c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x1e067cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1e0680: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e0680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e0684: 0xc072e38  jal         func_1CB8E0
    ctx->pc = 0x1E0684u;
    SET_GPR_U32(ctx, 31, 0x1E068Cu);
    ctx->pc = 0x1CB8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB8E0u, 0x1E0684u, 0x1E068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E068Cu;
label_1e068c:
    // 0x1e068c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x1e068cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1e0690: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1e0690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e0694: 0xc072ef8  jal         func_1CBBE0
    ctx->pc = 0x1E0694u;
    SET_GPR_U32(ctx, 31, 0x1E069Cu);
    ctx->pc = 0x1CBBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBBE0u, 0x1E0694u, 0x1E069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E069Cu;
label_1e069c:
    // 0x1e069c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x1e069cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1e06a0: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1e06a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1e06a4: 0xc072f3c  jal         func_1CBCF0
    ctx->pc = 0x1E06A4u;
    SET_GPR_U32(ctx, 31, 0x1E06ACu);
    ctx->pc = 0x1CBCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBCF0u, 0x1E06A4u, 0x1E06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06ACu;
label_1e06ac:
    // 0x1e06ac: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x1e06acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x1e06b0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1e06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1e06b4: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1e06b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e06b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e06b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e06bc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E06BCu;
    SET_GPR_U32(ctx, 31, 0x1E06C4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E06BCu, 0x1E06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06C4u;
label_1e06c4:
    // 0x1e06c4: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1e06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1e06c8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e06c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e06cc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e06ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e06d0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1e06d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e06d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e06d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e06d8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1e06d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e06dc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e06e0: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1e06e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e06e4: 0x24470100  addiu       $a3, $v0, 0x100
    ctx->pc = 0x1e06e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1e06e8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e06ec: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1e06ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1e06f0: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x1e06f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e06f4: 0xc052388  jal         func_148E20
    ctx->pc = 0x1E06F4u;
    SET_GPR_U32(ctx, 31, 0x1E06FCu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1E06F4u, 0x1E06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06FCu;
label_1e06fc:
    // 0x1e06fc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e06fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e0700: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1e0700u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0704: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e0704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e0708: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x1e0708u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e070c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e070cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e0710: 0x244449f0  addiu       $a0, $v0, 0x49F0
    ctx->pc = 0x1e0710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e0714: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e0714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e0718: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e0718u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e071c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e071cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0720: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x1e0720u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1e0724: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1e0724u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e0728: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1E0728u;
    SET_GPR_U32(ctx, 31, 0x1E0730u);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1E0728u, 0x1E0730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0730u;
label_1e0730:
    // 0x1e0730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0734: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0738: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0738u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e073c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E073Cu;
    {
        const bool branch_taken_0x1e073c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e073c) {
            ctx->pc = 0x1E07A8u;
            goto label_1e07a8;
        }
    }
    ctx->pc = 0x1E0744u;
label_1e0744:
    // 0x1e0744: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0748: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0748u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e074c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e074cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e0750: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0754: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e0754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e0758: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e0758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e075c: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x1e075cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e0760: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e0760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0764: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0768: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0768u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e076c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e076cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e0770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0774: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e0778: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e0778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e077c: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x1e077cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1e0780: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e0780u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0784: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e0784u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0788: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x1e0788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1e078c: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1e078cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e0790: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1e0790u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e0794: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1E0794u;
    SET_GPR_U32(ctx, 31, 0x1E079Cu);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1E0794u, 0x1E079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E079Cu;
label_1e079c:
    // 0x1e079c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e07a0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e07a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e07a4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e07a4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e07a8:
    // 0x1e07a8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e07a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e07ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e07acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e07b0: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x1e07b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1e07b4: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E07B4u;
    {
        const bool branch_taken_0x1e07b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e07b4) {
            ctx->pc = 0x1E0744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0744;
        }
    }
    ctx->pc = 0x1E07BCu;
    // 0x1e07bc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e07bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e07c0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e07c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e07c4: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1E07C4u;
    SET_GPR_U32(ctx, 31, 0x1E07CCu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1E07C4u, 0x1E07CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07CCu;
label_1e07cc:
    // 0x1e07cc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e07ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e07d0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e07d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e07d4: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1E07D4u;
    SET_GPR_U32(ctx, 31, 0x1E07DCu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1E07D4u, 0x1E07DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07DCu;
label_1e07dc:
    // 0x1e07dc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e07dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e07e0: 0xc057154  jal         func_15C550
    ctx->pc = 0x1E07E0u;
    SET_GPR_U32(ctx, 31, 0x1E07E8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1E07E0u, 0x1E07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07E8u;
label_1e07e8:
    // 0x1e07e8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e07ec: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e07ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e07f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e07f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e07f4: 0xc0787b0  jal         func_1E1EC0
    ctx->pc = 0x1E07F4u;
    SET_GPR_U32(ctx, 31, 0x1E07FCu);
    ctx->pc = 0x1E1EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1EC0u, 0x1E07F4u, 0x1E07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07FCu;
label_1e07fc:
    // 0x1e07fc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e07fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0800: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e0800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0804: 0x27bd0130  addiu       $sp, $sp, 0x130
    ctx->pc = 0x1e0804u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1e0808: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0810u;
}
