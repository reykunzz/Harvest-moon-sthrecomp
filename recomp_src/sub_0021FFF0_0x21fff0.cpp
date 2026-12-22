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

// Function: sub_0021FFF0
// Address: 0x21fff0 - 0x220190
void sub_0021FFF0_0x21fff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FFF0_0x21fff0");
#endif

    switch (ctx->pc) {
        case 0x220034u: goto label_220034;
        case 0x2200e0u: goto label_2200e0;
        case 0x2200f4u: goto label_2200f4;
        case 0x220164u: goto label_220164;
        default: break;
    }

    ctx->pc = 0x21fff0u;

    // 0x21fff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21fff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21fff4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21fff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21fff8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21fff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21fffc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21fffcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x220000: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x220000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x220004: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x220004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220008: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x220008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22000c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x22000cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220010: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x220010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220014: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220018: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x220018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x22001c: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x22001cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x220020: 0x24c60060  addiu       $a2, $a2, 0x60
    ctx->pc = 0x220020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x220024: 0x24670070  addiu       $a3, $v1, 0x70
    ctx->pc = 0x220024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x220028: 0x90480074  lbu         $t0, 0x74($v0)
    ctx->pc = 0x220028u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x22002c: 0xc088064  jal         func_220190
    ctx->pc = 0x22002Cu;
    SET_GPR_U32(ctx, 31, 0x220034u);
    ctx->pc = 0x220190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220190u, 0x22002Cu, 0x220034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220034u;
label_220034:
    // 0x220034: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x220034u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220038: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22003c: 0x90420075  lbu         $v0, 0x75($v0)
    ctx->pc = 0x22003cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 117)));
    // 0x220040: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220044: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x220044u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x220048: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x220048u;
    {
        const bool branch_taken_0x220048 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220048) {
            ctx->pc = 0x2200A0u;
            goto label_2200a0;
        }
    }
    ctx->pc = 0x220050u;
    // 0x220050: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220054: 0x90420077  lbu         $v0, 0x77($v0)
    ctx->pc = 0x220054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 119)));
    // 0x220058: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x220058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22005c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x22005cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220060: 0x90420075  lbu         $v0, 0x75($v0)
    ctx->pc = 0x220060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 117)));
    // 0x220064: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22006c: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x22006cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x220070: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x220070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x220074: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x220074u;
    {
        const bool branch_taken_0x220074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220074) {
            ctx->pc = 0x2200A0u;
            goto label_2200a0;
        }
    }
    ctx->pc = 0x22007Cu;
    // 0x22007c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x22007cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220080: 0x90420075  lbu         $v0, 0x75($v0)
    ctx->pc = 0x220080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 117)));
    // 0x220084: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220088: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x220088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22008c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x22008cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220090: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220094: 0x8c620078  lw          $v0, 0x78($v1)
    ctx->pc = 0x220094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x220098: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x220098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22009c: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x22009cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
label_2200a0:
    // 0x2200a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2200a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2200a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2200a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2200a8: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2200A8u;
    {
        const bool branch_taken_0x2200a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2200a8) {
            ctx->pc = 0x2200F4u;
            goto label_2200f4;
        }
    }
    ctx->pc = 0x2200B0u;
    // 0x2200b0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2200b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2200b4: 0x90420074  lbu         $v0, 0x74($v0)
    ctx->pc = 0x2200b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x2200b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2200b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2200bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2200bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2200c0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2200C0u;
    {
        const bool branch_taken_0x2200c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2200c0) {
            ctx->pc = 0x2200F4u;
            goto label_2200f4;
        }
    }
    ctx->pc = 0x2200C8u;
    // 0x2200c8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2200c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2200cc: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x2200ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2200d0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x2200d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2200d4: 0x90460012  lbu         $a2, 0x12($v0)
    ctx->pc = 0x2200d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2200d8: 0xc0885c4  jal         func_221710
    ctx->pc = 0x2200D8u;
    SET_GPR_U32(ctx, 31, 0x2200E0u);
    ctx->pc = 0x221710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221710u, 0x2200D8u, 0x2200E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2200E0u;
label_2200e0:
    // 0x2200e0: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x2200e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2200e4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x2200e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2200e8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x2200e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x2200ec: 0xc088548  jal         func_221520
    ctx->pc = 0x2200ECu;
    SET_GPR_U32(ctx, 31, 0x2200F4u);
    ctx->pc = 0x221520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221520u, 0x2200ECu, 0x2200F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2200F4u;
label_2200f4:
    // 0x2200f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2200f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2200f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2200f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2200fc: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2200FCu;
    {
        const bool branch_taken_0x2200fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2200fc) {
            ctx->pc = 0x220164u;
            goto label_220164;
        }
    }
    ctx->pc = 0x220104u;
    // 0x220104: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220108: 0x90420074  lbu         $v0, 0x74($v0)
    ctx->pc = 0x220108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x22010c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22010cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220110: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x220110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x220114: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x220114u;
    {
        const bool branch_taken_0x220114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x220114) {
            ctx->pc = 0x220164u;
            goto label_220164;
        }
    }
    ctx->pc = 0x22011Cu;
    // 0x22011c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220120: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x220120u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220124: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x220124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220128: 0x90620075  lbu         $v0, 0x75($v1)
    ctx->pc = 0x220128u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 117)));
    // 0x22012c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x220130: 0xa0620075  sb          $v0, 0x75($v1)
    ctx->pc = 0x220130u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 117), (uint8_t)GPR_U32(ctx, 2));
    // 0x220134: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220138: 0x90420075  lbu         $v0, 0x75($v0)
    ctx->pc = 0x220138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 117)));
    // 0x22013c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22013cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220140: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x220140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220144: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220144u;
    {
        const bool branch_taken_0x220144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x220144) {
            ctx->pc = 0x220164u;
            goto label_220164;
        }
    }
    ctx->pc = 0x22014Cu;
    // 0x22014c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22014cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220150: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220154: 0xa0430076  sb          $v1, 0x76($v0)
    ctx->pc = 0x220154u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 118), (uint8_t)GPR_U32(ctx, 3));
    // 0x220158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22015c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22015Cu;
    {
        const bool branch_taken_0x22015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22015c) {
            ctx->pc = 0x220170u;
            goto label_220170;
        }
    }
    ctx->pc = 0x220164u;
label_220164:
    // 0x220164: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220168: 0xa0500074  sb          $s0, 0x74($v0)
    ctx->pc = 0x220168u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 116), (uint8_t)GPR_U32(ctx, 16));
    // 0x22016c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x22016cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_220170:
    // 0x220170: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x220170u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220174: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220178: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x220178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x22017c: 0x3e00008  jr          $ra
    ctx->pc = 0x22017Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22017Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220184u;
    // 0x220184: 0x0  nop
    ctx->pc = 0x220184u;
    // NOP
    // 0x220188: 0x0  nop
    ctx->pc = 0x220188u;
    // NOP
    // 0x22018c: 0x0  nop
    ctx->pc = 0x22018cu;
    // NOP
    ctx->pc = 0x220190u;
}
