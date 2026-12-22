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

// Function: sub_0015FCD0
// Address: 0x15fcd0 - 0x160040
void sub_0015FCD0_0x15fcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FCD0_0x15fcd0");
#endif

    switch (ctx->pc) {
        case 0x15fd38u: goto label_15fd38;
        case 0x15fd68u: goto label_15fd68;
        case 0x15fd9cu: goto label_15fd9c;
        case 0x15fdc8u: goto label_15fdc8;
        case 0x15fde0u: goto label_15fde0;
        case 0x15fee8u: goto label_15fee8;
        case 0x15ff28u: goto label_15ff28;
        default: break;
    }

    ctx->pc = 0x15fcd0u;

    // 0x15fcd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x15fcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x15fcd4: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x15fcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x15fcd8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x15fcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x15fcdc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15fcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x15fce0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15fce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15fce4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15fce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15fce8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15fce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15fcec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15fcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15fcf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15fcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15fcf4: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x15fcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x15fcf8: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x15fcf8u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fcfc: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x15fcfcu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fd00: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x15fd00u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fd04: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15fd04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fd08: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x15fd08u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fd0c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15fd0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fd10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fd14: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fd18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fd1c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fd20: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fd24: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fd28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fd2c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fd30: 0xc052360  jal         func_148D80
    ctx->pc = 0x15FD30u;
    SET_GPR_U32(ctx, 31, 0x15FD38u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x15FD30u, 0x15FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD38u;
label_15fd38:
    // 0x15fd38: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x15fd38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15fd3c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15fd3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fd40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fd44: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fd48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fd4c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fd50: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fd54: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fd58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fd5c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fd60: 0xc052344  jal         func_148D10
    ctx->pc = 0x15FD60u;
    SET_GPR_U32(ctx, 31, 0x15FD68u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15FD60u, 0x15FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD68u;
label_15fd68:
    // 0x15fd68: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x15fd68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15fd6c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x15fd6cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x15fd70: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15fd70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fd74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fd74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fd78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fd7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fd80: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fd84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fd88: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fd8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fd90: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fd94: 0xc052344  jal         func_148D10
    ctx->pc = 0x15FD94u;
    SET_GPR_U32(ctx, 31, 0x15FD9Cu);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15FD94u, 0x15FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD9Cu;
label_15fd9c:
    // 0x15fd9c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x15fd9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15fda0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x15fda0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x15fda4: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x15fda4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x15fda8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fdac: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x15fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x15fdb0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15FDB0u;
    {
        const bool branch_taken_0x15fdb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15fdb0) {
            ctx->pc = 0x15FDC8u;
            goto label_15fdc8;
        }
    }
    ctx->pc = 0x15FDB8u;
    // 0x15fdb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15fdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15fdbc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x15fdbcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fdc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15FDC0u;
    {
        const bool branch_taken_0x15fdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fdc0) {
            ctx->pc = 0x15FDD0u;
            goto label_15fdd0;
        }
    }
    ctx->pc = 0x15FDC8u;
label_15fdc8:
    // 0x15fdc8: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x15fdc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x15fdcc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x15fdccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15fdd0:
    // 0x15fdd0: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x15fdd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x15fdd4: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x15fdd4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x15fdd8: 0xc052598  jal         func_149660
    ctx->pc = 0x15FDD8u;
    SET_GPR_U32(ctx, 31, 0x15FDE0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x15FDD8u, 0x15FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FDE0u;
label_15fde0:
    // 0x15fde0: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x15FDE0u;
    {
        const bool branch_taken_0x15fde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fde0) {
            ctx->pc = 0x160010u;
            goto label_160010;
        }
    }
    ctx->pc = 0x15FDE8u;
    // 0x15fde8: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x15fde8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x15fdec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x15fdecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15fdf0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15fdf4: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x15FDF4u;
    {
        const bool branch_taken_0x15fdf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15fdf4) {
            ctx->pc = 0x15FF28u;
            goto label_15ff28;
        }
    }
    ctx->pc = 0x15FDFCu;
    // 0x15fdfc: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15fdfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fe00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fe00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fe04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fe04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fe08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fe0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fe10: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fe14: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fe14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fe18: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15fe18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fe1c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x15fe1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15fe20: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x15fe20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x15fe24: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x15fe24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15fe28: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15fe28u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fe2c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15fe2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fe30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fe30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fe34: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fe34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fe38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fe38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fe3c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fe40: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fe44: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fe48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fe4c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15fe4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15fe50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15fe50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15fe54: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x15fe54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x15fe58: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15fe5c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FE5Cu;
    {
        const bool branch_taken_0x15fe5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15fe5c) {
            ctx->pc = 0x15FE6Cu;
            goto label_15fe6c;
        }
    }
    ctx->pc = 0x15FE64u;
    // 0x15fe64: 0x36220020  ori         $v0, $s1, 0x20
    ctx->pc = 0x15fe64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x15fe68: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15fe68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15fe6c:
    // 0x15fe6c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15fe6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fe70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fe70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fe74: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fe78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fe7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fe80: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fe80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fe84: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fe84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fe88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fe88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fe8c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15fe8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15fe90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15fe90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15fe94: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x15fe94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x15fe98: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x15fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15fe9c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FE9Cu;
    {
        const bool branch_taken_0x15fe9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15fe9c) {
            ctx->pc = 0x15FEACu;
            goto label_15feac;
        }
    }
    ctx->pc = 0x15FEA4u;
    // 0x15fea4: 0x36224000  ori         $v0, $s1, 0x4000
    ctx->pc = 0x15fea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x15fea8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15fea8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15feac:
    // 0x15feac: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x15feacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15feb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15feb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15feb4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15feb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15febc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15febcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fec0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fec4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fec8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fecc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x15feccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15fed0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15fed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fed4: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x15fed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x15fed8: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x15fed8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x15fedc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x15fedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15fee0: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x15FEE0u;
    SET_GPR_U32(ctx, 31, 0x15FEE8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x15FEE0u, 0x15FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEE8u;
label_15fee8:
    // 0x15fee8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x15fee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x15feec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x15feecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15fef0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15fef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15fef4: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x15FEF4u;
    {
        const bool branch_taken_0x15fef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15fef4) {
            ctx->pc = 0x160010u;
            goto label_160010;
        }
    }
    ctx->pc = 0x15FEFCu;
    // 0x15fefc: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15fefcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15ff00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ff00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ff04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ff04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ff08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff0c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ff0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ff10: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ff14: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ff14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ff18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff1c: 0xa4700006  sh          $s0, 0x6($v1)
    ctx->pc = 0x15ff1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 16));
    // 0x15ff20: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x15FF20u;
    {
        const bool branch_taken_0x15ff20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ff20) {
            ctx->pc = 0x160010u;
            goto label_160010;
        }
    }
    ctx->pc = 0x15FF28u;
label_15ff28:
    // 0x15ff28: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x15ff28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x15ff2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x15ff2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15ff30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15ff30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ff34: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x15FF34u;
    {
        const bool branch_taken_0x15ff34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15ff34) {
            ctx->pc = 0x160010u;
            goto label_160010;
        }
    }
    ctx->pc = 0x15FF3Cu;
    // 0x15ff3c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15ff3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15ff40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ff40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ff44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ff48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ff50: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ff54: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ff54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ff58: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15ff58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff5c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x15ff5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x15ff60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15ff60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15ff64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ff64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ff68: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x15ff68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x15ff6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ff6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff70: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x15ff70u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ff74: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15ff74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15ff78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ff78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ff7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ff80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ff80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff84: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ff84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ff88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ff88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ff8c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ff90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ff94: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x15ff94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15ff98: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x15ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x15ff9c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15ff9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15ffa0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ffa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ffa4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ffa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ffac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ffb0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ffb4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ffb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ffbc: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x15ffbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x15ffc0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x15ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ffc4: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15ffc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15ffc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ffc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ffcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ffccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ffd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ffd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ffd4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ffd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ffd8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ffdc: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ffdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ffe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ffe4: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x15ffe4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ffe8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x15ffe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15ffec: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x15ffecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x15fff0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15fff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15fff4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15fff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15fff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fffc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160000: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160004: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160008: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16000c: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x16000cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
label_160010:
    // 0x160010: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x160010u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x160014: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x160014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x160018: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x160018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16001c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16001cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x160020: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x160020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16002c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16002cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160030: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x160030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x160034: 0x3e00008  jr          $ra
    ctx->pc = 0x160034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16003Cu;
    // 0x16003c: 0x0  nop
    ctx->pc = 0x16003cu;
    // NOP
    ctx->pc = 0x160040u;
}
