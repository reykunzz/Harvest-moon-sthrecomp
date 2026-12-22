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

// Function: sub_001CAA40
// Address: 0x1caa40 - 0x1cabd0
void sub_001CAA40_0x1caa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAA40_0x1caa40");
#endif

    switch (ctx->pc) {
        case 0x1caa68u: goto label_1caa68;
        case 0x1caa88u: goto label_1caa88;
        case 0x1caac8u: goto label_1caac8;
        case 0x1caad8u: goto label_1caad8;
        case 0x1caae8u: goto label_1caae8;
        case 0x1caaf8u: goto label_1caaf8;
        case 0x1cab1cu: goto label_1cab1c;
        case 0x1cab38u: goto label_1cab38;
        case 0x1cab54u: goto label_1cab54;
        case 0x1cab84u: goto label_1cab84;
        case 0x1cabb4u: goto label_1cabb4;
        default: break;
    }

    ctx->pc = 0x1caa40u;

    // 0x1caa40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1caa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1caa44: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1caa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1caa48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1caa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1caa4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1caa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1caa50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1caa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1caa54: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1caa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1caa58: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1caa58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1caa5c: 0x240400cd  addiu       $a0, $zero, 0xCD
    ctx->pc = 0x1caa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x1caa60: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1CAA60u;
    SET_GPR_U32(ctx, 31, 0x1CAA68u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1CAA60u, 0x1CAA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA68u;
label_1caa68:
    // 0x1caa68: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1caa68u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1caa6c: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1caa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1caa70: 0x3444f000  ori         $a0, $v0, 0xF000
    ctx->pc = 0x1caa70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1caa74: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1caa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1caa78: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1caa78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1caa7c: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1caa7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1caa80: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1CAA80u;
    SET_GPR_U32(ctx, 31, 0x1CAA88u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1CAA80u, 0x1CAA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA88u;
label_1caa88:
    // 0x1caa88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1caa88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1caa8c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1caa8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1caa90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1caa90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1caa94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1caa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1caa98: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CAA98u;
    {
        const bool branch_taken_0x1caa98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1caa98) {
            ctx->pc = 0x1CAAF8u;
            goto label_1caaf8;
        }
    }
    ctx->pc = 0x1CAAA0u;
    // 0x1caaa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1caaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1caaa4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CAAA4u;
    {
        const bool branch_taken_0x1caaa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1caaa4) {
            ctx->pc = 0x1CAAE8u;
            goto label_1caae8;
        }
    }
    ctx->pc = 0x1CAAACu;
    // 0x1caaac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1caaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caab0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAAB0u;
    {
        const bool branch_taken_0x1caab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1caab0) {
            ctx->pc = 0x1CAAD8u;
            goto label_1caad8;
        }
    }
    ctx->pc = 0x1CAAB8u;
    // 0x1caab8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAAB8u;
    {
        const bool branch_taken_0x1caab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caab8) {
            ctx->pc = 0x1CAAC8u;
            goto label_1caac8;
        }
    }
    ctx->pc = 0x1CAAC0u;
    // 0x1caac0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CAAC0u;
    {
        const bool branch_taken_0x1caac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caac0) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAC8u;
label_1caac8:
    // 0x1caac8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1caac8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1caacc: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1caaccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1caad0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CAAD0u;
    {
        const bool branch_taken_0x1caad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caad0) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAD8u;
label_1caad8:
    // 0x1caad8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1caad8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1caadc: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1caadcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1caae0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAAE0u;
    {
        const bool branch_taken_0x1caae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caae0) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAE8u;
label_1caae8:
    // 0x1caae8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1caae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caaec: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x1caaecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1caaf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAAF0u;
    {
        const bool branch_taken_0x1caaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caaf0) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAAF8u;
label_1caaf8:
    // 0x1caaf8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1caaf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caafc: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x1caafcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1cab00:
    // 0x1cab00: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1cab00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1cab04: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1cab04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1cab08: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1cab08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1cab0c: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cab10: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1cab10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cab14: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CAB14u;
    SET_GPR_U32(ctx, 31, 0x1CAB1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CAB14u, 0x1CAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB1Cu;
label_1cab1c:
    // 0x1cab1c: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1cab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1cab20: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1cab20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1cab24: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cab28: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x1cab28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x1cab2c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1cab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cab30: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CAB30u;
    SET_GPR_U32(ctx, 31, 0x1CAB38u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CAB30u, 0x1CAB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB38u;
label_1cab38:
    // 0x1cab38: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1cab38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1cab3c: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1cab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1cab40: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1cab40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1cab44: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1cab44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1cab48: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1cab48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cab4c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CAB4Cu;
    SET_GPR_U32(ctx, 31, 0x1CAB54u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CAB4Cu, 0x1CAB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB54u;
label_1cab54:
    // 0x1cab54: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1cab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1cab58: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1cab58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cab5c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1cab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cab60: 0x240600d5  addiu       $a2, $zero, 0xD5
    ctx->pc = 0x1cab60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x1cab64: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cab64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1cab68: 0x34472200  ori         $a3, $v0, 0x2200
    ctx->pc = 0x1cab68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8704);
    // 0x1cab6c: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1cab70: 0x34486200  ori         $t0, $v0, 0x6200
    ctx->pc = 0x1cab70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25088);
    // 0x1cab74: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cab74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cab78: 0x34491000  ori         $t1, $v0, 0x1000
    ctx->pc = 0x1cab78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cab7c: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1CAB7Cu;
    SET_GPR_U32(ctx, 31, 0x1CAB84u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1CAB7Cu, 0x1CAB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB84u;
label_1cab84:
    // 0x1cab84: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1cab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1cab88: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1cab88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cab8c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1cab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cab90: 0x240600d6  addiu       $a2, $zero, 0xD6
    ctx->pc = 0x1cab90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1cab94: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cab94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1cab98: 0x34474200  ori         $a3, $v0, 0x4200
    ctx->pc = 0x1cab98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16896);
    // 0x1cab9c: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1caba0: 0x34487200  ori         $t0, $v0, 0x7200
    ctx->pc = 0x1caba0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29184);
    // 0x1caba4: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1caba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1caba8: 0x34491800  ori         $t1, $v0, 0x1800
    ctx->pc = 0x1caba8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x1cabac: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1CABACu;
    SET_GPR_U32(ctx, 31, 0x1CABB4u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1CABACu, 0x1CABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABB4u;
label_1cabb4:
    // 0x1cabb4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cabb4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cabb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cabb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cabbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cabbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cabc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cabc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cabc4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1cabc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cabc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CABC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CABC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CABD0u;
}
