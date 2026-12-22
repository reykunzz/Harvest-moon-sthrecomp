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

// Function: sub_0011AD70
// Address: 0x11ad70 - 0x11b340
void sub_0011AD70_0x11ad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011AD70_0x11ad70");
#endif

    switch (ctx->pc) {
        case 0x11adb8u: goto label_11adb8;
        case 0x11aee4u: goto label_11aee4;
        case 0x11af28u: goto label_11af28;
        case 0x11af7cu: goto label_11af7c;
        case 0x11b154u: goto label_11b154;
        case 0x11b168u: goto label_11b168;
        case 0x11b1e8u: goto label_11b1e8;
        default: break;
    }

    ctx->pc = 0x11ad70u;

    // 0x11ad70: 0x5403f  dsra32      $t0, $a1, 0
    ctx->pc = 0x11ad70u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11ad74: 0x4583f  dsra32      $t3, $a0, 0
    ctx->pc = 0x11ad74u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11ad78: 0x5483c  dsll32      $t1, $a1, 0
    ctx->pc = 0x11ad78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11ad7c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x11ad7cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x11ad80: 0x4603c  dsll32      $t4, $a0, 0
    ctx->pc = 0x11ad80u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11ad84: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x11ad84u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x11ad88: 0x150000f2  bnez        $t0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x11AD88u;
    {
        const bool branch_taken_0x11ad88 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD88u;
        // 0x11ad8c: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad88) {
            ctx->pc = 0x11B154u;
            goto label_11b154;
        }
    }
    ctx->pc = 0x11AD90u;
    // 0x11ad90: 0x169102b  sltu        $v0, $t3, $t1
    ctx->pc = 0x11ad90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ad94: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x11AD94u;
    {
        const bool branch_taken_0x11ad94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD94u;
        // 0x11ad98: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad94) {
            ctx->pc = 0x11AEE4u;
            goto label_11aee4;
        }
    }
    ctx->pc = 0x11AD9Cu;
    // 0x11ad9c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11ad9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ada0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11ADA0u;
    {
        const bool branch_taken_0x11ada0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADA0u;
        // 0x11ada4: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ada0) {
            ctx->pc = 0x11ADB8u;
            goto label_11adb8;
        }
    }
    ctx->pc = 0x11ADA8u;
    // 0x11ada8: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11ada8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11adac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11adacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11adb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11ADB0u;
    {
        const bool branch_taken_0x11adb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADB0u;
        // 0x11adb4: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11adb0) {
            ctx->pc = 0x11ADD0u;
            goto label_11add0;
        }
    }
    ctx->pc = 0x11ADB8u;
label_11adb8:
    // 0x11adb8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11adb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11adbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11adc0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11adc4: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11adc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11adc8: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11adc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11adcc: 0x0  nop
    ctx->pc = 0x11adccu;
    // NOP
label_11add0:
    // 0x11add0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11add0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11add4: 0xa92006  srlv        $a0, $t1, $a1
    ctx->pc = 0x11add4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x11add8: 0x24424ce8  addiu       $v0, $v0, 0x4CE8
    ctx->pc = 0x11add8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19688));
    // 0x11addc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x11addcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11ade0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11ade0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11ade4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11ade4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11ade8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11ade8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11adec: 0xe33023  subu        $a2, $a3, $v1
    ctx->pc = 0x11adecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x11adf0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x11ADF0u;
    {
        const bool branch_taken_0x11adf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADF0u;
        // 0x11adf4: 0xe61023  subu        $v0, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11adf0) {
            ctx->pc = 0x11AE0Cu;
            goto label_11ae0c;
        }
    }
    ctx->pc = 0x11ADF8u;
    // 0x11adf8: 0xcb1804  sllv        $v1, $t3, $a2
    ctx->pc = 0x11adf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x11adfc: 0x4c1006  srlv        $v0, $t4, $v0
    ctx->pc = 0x11adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x11ae00: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x11ae00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x11ae04: 0x625825  or          $t3, $v1, $v0
    ctx->pc = 0x11ae04u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11ae08: 0xcc6004  sllv        $t4, $t4, $a2
    ctx->pc = 0x11ae08u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
label_11ae0c:
    // 0x11ae0c: 0x92c02  srl         $a1, $t1, 16
    ctx->pc = 0x11ae0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11ae10: 0x3128ffff  andi        $t0, $t1, 0xFFFF
    ctx->pc = 0x11ae10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11ae14: 0x165001b  divu        $zero, $t3, $a1
    ctx->pc = 0x11ae14u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x11ae18: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x11ae18u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x11ae1c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AE1Cu;
    {
        const bool branch_taken_0x11ae1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ae1c) {
            ctx->pc = 0x11AE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AE1Cu;
            // 0x11ae20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AE24u;
            goto label_11ae24;
        }
    }
    ctx->pc = 0x11AE24u;
label_11ae24:
    // 0x11ae24: 0x1012  mflo        $v0
    ctx->pc = 0x11ae24u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11ae28: 0x1810  mfhi        $v1
    ctx->pc = 0x11ae28u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11ae2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11ae2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae30: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ae30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11ae34: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11ae34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11ae38: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11ae38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11ae3c: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x11ae3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11ae40: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11ae40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11ae44: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11ae44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11ae48: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11AE48u;
    {
        const bool branch_taken_0x11ae48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ae48) {
            ctx->pc = 0x11AE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AE48u;
            // 0x11ae4c: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AE7Cu;
            goto label_11ae7c;
        }
    }
    ctx->pc = 0x11AE50u;
    // 0x11ae50: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11ae54: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11ae54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ae58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AE58u;
    {
        const bool branch_taken_0x11ae58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE58u;
        // 0x11ae5c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae58) {
            ctx->pc = 0x11AE78u;
            goto label_11ae78;
        }
    }
    ctx->pc = 0x11AE60u;
    // 0x11ae60: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11ae60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11ae64: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AE64u;
    {
        const bool branch_taken_0x11ae64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ae64) {
            ctx->pc = 0x11AE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AE64u;
            // 0x11ae68: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AE7Cu;
            goto label_11ae7c;
        }
    }
    ctx->pc = 0x11AE6Cu;
    // 0x11ae6c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11ae6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11ae70: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11ae70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11ae74: 0x0  nop
    ctx->pc = 0x11ae74u;
    // NOP
label_11ae78:
    // 0x11ae78: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11ae7c:
    // 0x11ae7c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AE7Cu;
    {
        const bool branch_taken_0x11ae7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ae7c) {
            ctx->pc = 0x11AE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AE7Cu;
            // 0x11ae80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AE84u;
            goto label_11ae84;
        }
    }
    ctx->pc = 0x11AE84u;
label_11ae84:
    // 0x11ae84: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x11ae84u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11ae88: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x11ae88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x11ae8c: 0x1012  mflo        $v0
    ctx->pc = 0x11ae8cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11ae90: 0x1810  mfhi        $v1
    ctx->pc = 0x11ae90u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11ae94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ae94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae98: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ae98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11ae9c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11ae9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11aea0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11aea0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11aea4: 0xa83018  mult        $a2, $a1, $t0
    ctx->pc = 0x11aea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11aea8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11aea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11aeac: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11aeacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11aeb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AEB0u;
    {
        const bool branch_taken_0x11aeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AEB0u;
        // 0x11aeb4: 0x691821  addu        $v1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aeb0) {
            ctx->pc = 0x11AED0u;
            goto label_11aed0;
        }
    }
    ctx->pc = 0x11AEB8u;
    // 0x11aeb8: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11aeb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11aebc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11AEBCu;
    {
        const bool branch_taken_0x11aebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AEBCu;
        // 0x11aec0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aebc) {
            ctx->pc = 0x11AED0u;
            goto label_11aed0;
        }
    }
    ctx->pc = 0x11AEC4u;
    // 0x11aec4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11aec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11aec8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AEC8u;
    {
        const bool branch_taken_0x11aec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11aec8) {
            ctx->pc = 0x11AECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AEC8u;
            // 0x11aecc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AED0u;
            goto label_11aed0;
        }
    }
    ctx->pc = 0x11AED0u;
label_11aed0:
    // 0x11aed0: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x11aed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11aed4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11aed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11aed8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11aed8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11aedc: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x11AEDCu;
    {
        const bool branch_taken_0x11aedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AEDCu;
        // 0x11aee0: 0x452825  or          $a1, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aedc) {
            ctx->pc = 0x11B320u;
            goto label_11b320;
        }
    }
    ctx->pc = 0x11AEE4u;
label_11aee4:
    // 0x11aee4: 0x1520000a  bnez        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x11AEE4u;
    {
        const bool branch_taken_0x11aee4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AEE4u;
        // 0x11aee8: 0x49102b  sltu        $v0, $v0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aee4) {
            ctx->pc = 0x11AF10u;
            goto label_11af10;
        }
    }
    ctx->pc = 0x11AEECu;
    // 0x11aeec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11aef0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AEF0u;
    {
        const bool branch_taken_0x11aef0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11aef0) {
            ctx->pc = 0x11AEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AEF0u;
            // 0x11aef4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AEF8u;
            goto label_11aef8;
        }
    }
    ctx->pc = 0x11AEF8u;
label_11aef8:
    // 0x11aef8: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x11aef8u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11aefc: 0x1012  mflo        $v0
    ctx->pc = 0x11aefcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11af00: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x11af00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af04: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11af04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11af08: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11af08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11af0c: 0x0  nop
    ctx->pc = 0x11af0cu;
    // NOP
label_11af10:
    // 0x11af10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AF10u;
    {
        const bool branch_taken_0x11af10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF10u;
        // 0x11af14: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af10) {
            ctx->pc = 0x11AF28u;
            goto label_11af28;
        }
    }
    ctx->pc = 0x11AF18u;
    // 0x11af18: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11af18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11af1c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11af1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11af20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11AF20u;
    {
        const bool branch_taken_0x11af20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF20u;
        // 0x11af24: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af20) {
            ctx->pc = 0x11AF40u;
            goto label_11af40;
        }
    }
    ctx->pc = 0x11AF28u;
label_11af28:
    // 0x11af28: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11af28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11af2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11af2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11af30: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11af30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11af34: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11af34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11af38: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11af38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11af3c: 0x0  nop
    ctx->pc = 0x11af3cu;
    // NOP
label_11af40:
    // 0x11af40: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11af40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11af44: 0xa92006  srlv        $a0, $t1, $a1
    ctx->pc = 0x11af44u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x11af48: 0x24424ce8  addiu       $v0, $v0, 0x4CE8
    ctx->pc = 0x11af48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19688));
    // 0x11af4c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x11af4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11af50: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11af50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11af54: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11af54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11af58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11af58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11af5c: 0xe33023  subu        $a2, $a3, $v1
    ctx->pc = 0x11af5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x11af60: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x11AF60u;
    {
        const bool branch_taken_0x11af60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF60u;
        // 0x11af64: 0xe63823  subu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af60) {
            ctx->pc = 0x11AF7Cu;
            goto label_11af7c;
        }
    }
    ctx->pc = 0x11AF68u;
    // 0x11af68: 0x1695823  subu        $t3, $t3, $t1
    ctx->pc = 0x11af68u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x11af6c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11af6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11af70: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x11af70u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11af74: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x11AF74u;
    {
        const bool branch_taken_0x11af74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF74u;
        // 0x11af78: 0x312affff  andi        $t2, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af74) {
            ctx->pc = 0x11B080u;
            goto label_11b080;
        }
    }
    ctx->pc = 0x11AF7Cu;
label_11af7c:
    // 0x11af7c: 0xcb1804  sllv        $v1, $t3, $a2
    ctx->pc = 0x11af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x11af80: 0xec1006  srlv        $v0, $t4, $a3
    ctx->pc = 0x11af80u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 7) & 0x1F));
    // 0x11af84: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x11af84u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x11af88: 0xeb3806  srlv        $a3, $t3, $a3
    ctx->pc = 0x11af88u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x11af8c: 0xcc6004  sllv        $t4, $t4, $a2
    ctx->pc = 0x11af8cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
    // 0x11af90: 0x625825  or          $t3, $v1, $v0
    ctx->pc = 0x11af90u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11af94: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x11af94u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11af98: 0xe8001b  divu        $zero, $a3, $t0
    ctx->pc = 0x11af98u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x11af9c: 0x312affff  andi        $t2, $t1, 0xFFFF
    ctx->pc = 0x11af9cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11afa0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x11afa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afa4: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x11afa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x11afa8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AFA8u;
    {
        const bool branch_taken_0x11afa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11afa8) {
            ctx->pc = 0x11AFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AFA8u;
            // 0x11afac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AFB0u;
            goto label_11afb0;
        }
    }
    ctx->pc = 0x11AFB0u;
label_11afb0:
    // 0x11afb0: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x11afb0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afb4: 0x1012  mflo        $v0
    ctx->pc = 0x11afb4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11afb8: 0x1810  mfhi        $v1
    ctx->pc = 0x11afb8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11afbc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11afbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afc0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11afc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11afc4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11afc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11afc8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11afc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11afcc: 0xea3018  mult        $a2, $a3, $t2
    ctx->pc = 0x11afccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11afd0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11afd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11afd4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11afd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11afd8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11AFD8u;
    {
        const bool branch_taken_0x11afd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11afd8) {
            ctx->pc = 0x11AFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AFD8u;
            // 0x11afdc: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B00Cu;
            goto label_11b00c;
        }
    }
    ctx->pc = 0x11AFE0u;
    // 0x11afe0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11afe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11afe4: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11afe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11afe8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AFE8u;
    {
        const bool branch_taken_0x11afe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AFE8u;
        // 0x11afec: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11afe8) {
            ctx->pc = 0x11B008u;
            goto label_11b008;
        }
    }
    ctx->pc = 0x11AFF0u;
    // 0x11aff0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11aff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11aff4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AFF4u;
    {
        const bool branch_taken_0x11aff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11aff4) {
            ctx->pc = 0x11AFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AFF4u;
            // 0x11aff8: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B00Cu;
            goto label_11b00c;
        }
    }
    ctx->pc = 0x11AFFCu;
    // 0x11affc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11affcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11b000: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b004: 0x0  nop
    ctx->pc = 0x11b004u;
    // NOP
label_11b008:
    // 0x11b008: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11b008u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11b00c:
    // 0x11b00c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B00Cu;
    {
        const bool branch_taken_0x11b00c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b00c) {
            ctx->pc = 0x11B010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B00Cu;
            // 0x11b010: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B014u;
            goto label_11b014;
        }
    }
    ctx->pc = 0x11B014u;
label_11b014:
    // 0x11b014: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x11b014u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b018: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x11b018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x11b01c: 0x1012  mflo        $v0
    ctx->pc = 0x11b01cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b020: 0x1810  mfhi        $v1
    ctx->pc = 0x11b020u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b024: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b028: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b02c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b02cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b030: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b030u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b034: 0xad3018  mult        $a2, $a1, $t5
    ctx->pc = 0x11b034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b038: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b03c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b03cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b040: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11B040u;
    {
        const bool branch_taken_0x11b040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B040u;
        // 0x11b044: 0x7103c  dsll32      $v0, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b040) {
            ctx->pc = 0x11B070u;
            goto label_11b070;
        }
    }
    ctx->pc = 0x11B048u;
    // 0x11b048: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b04c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11b04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b050: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B050u;
    {
        const bool branch_taken_0x11b050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B050u;
        // 0x11b054: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b050) {
            ctx->pc = 0x11B06Cu;
            goto label_11b06c;
        }
    }
    ctx->pc = 0x11B058u;
    // 0x11b058: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b05c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B05Cu;
    {
        const bool branch_taken_0x11b05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B05Cu;
        // 0x11b060: 0x7103c  dsll32      $v0, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b05c) {
            ctx->pc = 0x11B070u;
            goto label_11b070;
        }
    }
    ctx->pc = 0x11B064u;
    // 0x11b064: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11b064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11b068: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_11b06c:
    // 0x11b06c: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x11b06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
label_11b070:
    // 0x11b070: 0x665823  subu        $t3, $v1, $a2
    ctx->pc = 0x11b070u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11b074: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11b074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11b078: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b078u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11b07c: 0x456825  or          $t5, $v0, $a1
    ctx->pc = 0x11b07cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_11b080:
    // 0x11b080: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x11b080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b084: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x11b084u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x11b088: 0x165001b  divu        $zero, $t3, $a1
    ctx->pc = 0x11b088u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x11b08c: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x11b08cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b090: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B090u;
    {
        const bool branch_taken_0x11b090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b090) {
            ctx->pc = 0x11B094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B090u;
            // 0x11b094: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B098u;
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B098u;
label_11b098:
    // 0x11b098: 0x1012  mflo        $v0
    ctx->pc = 0x11b098u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b09c: 0x1810  mfhi        $v1
    ctx->pc = 0x11b09cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b0a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11b0a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0a4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b0a8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b0ac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b0acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b0b0: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x11b0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b0b4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b0b8: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b0b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b0bc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x11B0BCu;
    {
        const bool branch_taken_0x11b0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b0bc) {
            ctx->pc = 0x11B0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B0BCu;
            // 0x11b0c0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B0ECu;
            goto label_11b0ec;
        }
    }
    ctx->pc = 0x11B0C4u;
    // 0x11b0c4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b0c8: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11b0c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b0cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B0CCu;
    {
        const bool branch_taken_0x11b0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0CCu;
        // 0x11b0d0: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0cc) {
            ctx->pc = 0x11B0E8u;
            goto label_11b0e8;
        }
    }
    ctx->pc = 0x11B0D4u;
    // 0x11b0d4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b0d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B0D8u;
    {
        const bool branch_taken_0x11b0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b0d8) {
            ctx->pc = 0x11B0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B0D8u;
            // 0x11b0dc: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B0ECu;
            goto label_11b0ec;
        }
    }
    ctx->pc = 0x11B0E0u;
    // 0x11b0e0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11b0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11b0e4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_11b0e8:
    // 0x11b0e8: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11b0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11b0ec:
    // 0x11b0ec: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B0ECu;
    {
        const bool branch_taken_0x11b0ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b0ec) {
            ctx->pc = 0x11B0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B0ECu;
            // 0x11b0f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B0F4u;
            goto label_11b0f4;
        }
    }
    ctx->pc = 0x11B0F4u;
label_11b0f4:
    // 0x11b0f4: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x11b0f4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b0f8: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x11b0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x11b0fc: 0x1012  mflo        $v0
    ctx->pc = 0x11b0fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b100: 0x1810  mfhi        $v1
    ctx->pc = 0x11b100u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b104: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b108: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b10c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b110: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b114: 0xa83018  mult        $a2, $a1, $t0
    ctx->pc = 0x11b114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b118: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b11c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b11cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b120: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B120u;
    {
        const bool branch_taken_0x11b120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B120u;
        // 0x11b124: 0x691821  addu        $v1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b120) {
            ctx->pc = 0x11B140u;
            goto label_11b140;
        }
    }
    ctx->pc = 0x11B128u;
    // 0x11b128: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11b128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b12c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B12Cu;
    {
        const bool branch_taken_0x11b12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B12Cu;
        // 0x11b130: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b12c) {
            ctx->pc = 0x11B140u;
            goto label_11b140;
        }
    }
    ctx->pc = 0x11B134u;
    // 0x11b134: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b138: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B138u;
    {
        const bool branch_taken_0x11b138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b138) {
            ctx->pc = 0x11B13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B138u;
            // 0x11b13c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B140u;
            goto label_11b140;
        }
    }
    ctx->pc = 0x11B140u;
label_11b140:
    // 0x11b140: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x11b140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11b144: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11b144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11b148: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b148u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11b14c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x11B14Cu;
    {
        const bool branch_taken_0x11b14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B14Cu;
        // 0x11b150: 0x452825  or          $a1, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b14c) {
            ctx->pc = 0x11B328u;
            goto label_11b328;
        }
    }
    ctx->pc = 0x11B154u;
label_11b154:
    // 0x11b154: 0x168102b  sltu        $v0, $t3, $t0
    ctx->pc = 0x11b154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b158: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B158u;
    {
        const bool branch_taken_0x11b158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B158u;
        // 0x11b15c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b158) {
            ctx->pc = 0x11B168u;
            goto label_11b168;
        }
    }
    ctx->pc = 0x11B160u;
    // 0x11b160: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x11B160u;
    {
        const bool branch_taken_0x11b160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B160u;
        // 0x11b164: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b160) {
            ctx->pc = 0x11B320u;
            goto label_11b320;
        }
    }
    ctx->pc = 0x11B168u;
label_11b168:
    // 0x11b168: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11b168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b16c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B16Cu;
    {
        const bool branch_taken_0x11b16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B16Cu;
        // 0x11b170: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b16c) {
            ctx->pc = 0x11B188u;
            goto label_11b188;
        }
    }
    ctx->pc = 0x11B174u;
    // 0x11b174: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x11b174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11b178: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11b178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11b17c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11B17Cu;
    {
        const bool branch_taken_0x11b17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B17Cu;
        // 0x11b180: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b17c) {
            ctx->pc = 0x11B1A0u;
            goto label_11b1a0;
        }
    }
    ctx->pc = 0x11B184u;
    // 0x11b184: 0x0  nop
    ctx->pc = 0x11b184u;
    // NOP
label_11b188:
    // 0x11b188: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11b188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11b18c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b190: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11b190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11b194: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11b194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b198: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11b198u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11b19c: 0x0  nop
    ctx->pc = 0x11b19cu;
    // NOP
label_11b1a0:
    // 0x11b1a0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11b1a4: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x11b1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x11b1a8: 0x24424ce8  addiu       $v0, $v0, 0x4CE8
    ctx->pc = 0x11b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19688));
    // 0x11b1ac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x11b1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11b1b0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11b1b4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11b1b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b1b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11b1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b1bc: 0xe33023  subu        $a2, $a3, $v1
    ctx->pc = 0x11b1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x11b1c0: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B1C0u;
    {
        const bool branch_taken_0x11b1c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b1c0) {
            ctx->pc = 0x11B1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B1C0u;
            // 0x11b1c4: 0xe63823  subu        $a3, $a3, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B1E8u;
            goto label_11b1e8;
        }
    }
    ctx->pc = 0x11B1C8u;
    // 0x11b1c8: 0x10b102b  sltu        $v0, $t0, $t3
    ctx->pc = 0x11b1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x11b1cc: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x11B1CCu;
    {
        const bool branch_taken_0x11b1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1CCu;
        // 0x11b1d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1cc) {
            ctx->pc = 0x11B320u;
            goto label_11b320;
        }
    }
    ctx->pc = 0x11B1D4u;
    // 0x11b1d4: 0x189102b  sltu        $v0, $t4, $t1
    ctx->pc = 0x11b1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b1d8: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x11B1D8u;
    {
        const bool branch_taken_0x11b1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1D8u;
        // 0x11b1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1d8) {
            ctx->pc = 0x11B320u;
            goto label_11b320;
        }
    }
    ctx->pc = 0x11B1E0u;
    // 0x11b1e0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x11B1E0u;
    {
        const bool branch_taken_0x11b1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B1E0u;
        // 0x11b1e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b1e0) {
            ctx->pc = 0x11B320u;
            goto label_11b320;
        }
    }
    ctx->pc = 0x11B1E8u;
label_11b1e8:
    // 0x11b1e8: 0xc82804  sllv        $a1, $t0, $a2
    ctx->pc = 0x11b1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x11b1ec: 0xec2006  srlv        $a0, $t4, $a3
    ctx->pc = 0x11b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 7) & 0x1F));
    // 0x11b1f0: 0xe91806  srlv        $v1, $t1, $a3
    ctx->pc = 0x11b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 7) & 0x1F));
    // 0x11b1f4: 0xeb3806  srlv        $a3, $t3, $a3
    ctx->pc = 0x11b1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x11b1f8: 0xcb1004  sllv        $v0, $t3, $a2
    ctx->pc = 0x11b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x11b1fc: 0x445825  or          $t3, $v0, $a0
    ctx->pc = 0x11b1fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11b200: 0xa34025  or          $t0, $a1, $v1
    ctx->pc = 0x11b200u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x11b204: 0xcc6004  sllv        $t4, $t4, $a2
    ctx->pc = 0x11b204u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
    // 0x11b208: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x11b208u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x11b20c: 0x83402  srl         $a2, $t0, 16
    ctx->pc = 0x11b20cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11b210: 0xe6001b  divu        $zero, $a3, $a2
    ctx->pc = 0x11b210u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x11b214: 0x3105ffff  andi        $a1, $t0, 0xFFFF
    ctx->pc = 0x11b214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11b218: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x11b218u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x11b21c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B21Cu;
    {
        const bool branch_taken_0x11b21c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b21c) {
            ctx->pc = 0x11B220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B21Cu;
            // 0x11b220: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B224u;
            goto label_11b224;
        }
    }
    ctx->pc = 0x11B224u;
label_11b224:
    // 0x11b224: 0x1012  mflo        $v0
    ctx->pc = 0x11b224u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b228: 0x1810  mfhi        $v1
    ctx->pc = 0x11b228u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b22c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x11b22cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b230: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b234: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b238: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b238u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b23c: 0x1453818  mult        $a3, $t2, $a1
    ctx->pc = 0x11b23cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11b240: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b244: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11b244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b248: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11B248u;
    {
        const bool branch_taken_0x11b248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b248) {
            ctx->pc = 0x11B24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B248u;
            // 0x11b24c: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B27Cu;
            goto label_11b27c;
        }
    }
    ctx->pc = 0x11B250u;
    // 0x11b250: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b254: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11b254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b258: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B258u;
    {
        const bool branch_taken_0x11b258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B258u;
        // 0x11b25c: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b258) {
            ctx->pc = 0x11B278u;
            goto label_11b278;
        }
    }
    ctx->pc = 0x11B260u;
    // 0x11b260: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11b260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b264: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B264u;
    {
        const bool branch_taken_0x11b264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b264) {
            ctx->pc = 0x11B268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B264u;
            // 0x11b268: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B27Cu;
            goto label_11b27c;
        }
    }
    ctx->pc = 0x11B26Cu;
    // 0x11b26c: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x11b26cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x11b270: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b274: 0x0  nop
    ctx->pc = 0x11b274u;
    // NOP
label_11b278:
    // 0x11b278: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11b278u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_11b27c:
    // 0x11b27c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B27Cu;
    {
        const bool branch_taken_0x11b27c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b27c) {
            ctx->pc = 0x11B280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B27Cu;
            // 0x11b280: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B284u;
            goto label_11b284;
        }
    }
    ctx->pc = 0x11B284u;
label_11b284:
    // 0x11b284: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11b284u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b288: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x11b288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x11b28c: 0x1012  mflo        $v0
    ctx->pc = 0x11b28cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b290: 0x1810  mfhi        $v1
    ctx->pc = 0x11b290u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b294: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11b294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b298: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b29c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b2a0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b2a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b2a4: 0xc53818  mult        $a3, $a2, $a1
    ctx->pc = 0x11b2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11b2a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b2a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b2ac: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11b2acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b2b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11B2B0u;
    {
        const bool branch_taken_0x11b2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2B0u;
        // 0x11b2b4: 0xa103c  dsll32      $v0, $t2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2b0) {
            ctx->pc = 0x11B2E0u;
            goto label_11b2e0;
        }
    }
    ctx->pc = 0x11B2B8u;
    // 0x11b2b8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b2bc: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11b2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b2c0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B2C0u;
    {
        const bool branch_taken_0x11b2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2C0u;
        // 0x11b2c4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2c0) {
            ctx->pc = 0x11B2DCu;
            goto label_11b2dc;
        }
    }
    ctx->pc = 0x11B2C8u;
    // 0x11b2c8: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11b2c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b2cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B2CCu;
    {
        const bool branch_taken_0x11b2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2CCu;
        // 0x11b2d0: 0xa103c  dsll32      $v0, $t2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2cc) {
            ctx->pc = 0x11B2E0u;
            goto label_11b2e0;
        }
    }
    ctx->pc = 0x11B2D4u;
    // 0x11b2d4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b2d8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11b2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_11b2dc:
    // 0x11b2dc: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x11b2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
label_11b2e0:
    // 0x11b2e0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11b2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11b2e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11b2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11b2e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b2e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11b2ec: 0x462825  or          $a1, $v0, $a2
    ctx->pc = 0x11b2ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x11b2f0: 0xa90019  multu       $a1, $t1
    ctx->pc = 0x11b2f0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 5) * (uint64_t)GPR_U32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11b2f4: 0x3010  mfhi        $a2
    ctx->pc = 0x11b2f4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x11b2f8: 0x2012  mflo        $a0
    ctx->pc = 0x11b2f8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x11b2fc: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b300: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B300u;
    {
        const bool branch_taken_0x11b300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b300) {
            ctx->pc = 0x11B304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B300u;
            // 0x11b304: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B320u;
            goto label_11b320;
        }
    }
    ctx->pc = 0x11B308u;
    // 0x11b308: 0x14c30007  bne         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B308u;
    {
        const bool branch_taken_0x11b308 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x11B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B308u;
        // 0x11b30c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b308) {
            ctx->pc = 0x11B328u;
            goto label_11b328;
        }
    }
    ctx->pc = 0x11B310u;
    // 0x11b310: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x11b310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11b314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B314u;
    {
        const bool branch_taken_0x11b314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B314u;
        // 0x11b318: 0x5183c  dsll32      $v1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b314) {
            ctx->pc = 0x11B32Cu;
            goto label_11b32c;
        }
    }
    ctx->pc = 0x11B31Cu;
    // 0x11b31c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11b31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_11b320:
    // 0x11b320: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x11b320u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b324: 0x0  nop
    ctx->pc = 0x11b324u;
    // NOP
label_11b328:
    // 0x11b328: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x11b328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
label_11b32c:
    // 0x11b32c: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x11b32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x11b330: 0x3703e  dsrl32      $t6, $v1, 0
    ctx->pc = 0x11b330u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11b334: 0x1c21025  or          $v0, $t6, $v0
    ctx->pc = 0x11b334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x11b338: 0x3e00008  jr          $ra
    ctx->pc = 0x11B338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B338u;
        // 0x11b33c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B340u;
}
