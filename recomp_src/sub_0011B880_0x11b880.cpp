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

// Function: sub_0011B880
// Address: 0x11b880 - 0x11b9b0
void sub_0011B880_0x11b880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B880_0x11b880");
#endif

    switch (ctx->pc) {
        case 0x11b8acu: goto label_11b8ac;
        case 0x11b8ccu: goto label_11b8cc;
        case 0x11b8fcu: goto label_11b8fc;
        case 0x11b914u: goto label_11b914;
        default: break;
    }

    ctx->pc = 0x11b880u;

    // 0x11b880: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11b880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b884: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11b884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b888: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x11b888u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11b88c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11b88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b890: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B890u;
    {
        const bool branch_taken_0x11b890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B890u;
        // 0x11b894: 0xdc850010  ld          $a1, 0x10($a0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b890) {
            ctx->pc = 0x11B8ACu;
            goto label_11b8ac;
        }
    }
    ctx->pc = 0x11B898u;
    // 0x11b898: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11b898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11b89c: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x11b89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x11b8a0: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x11b8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x11b8a4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x11B8A4u;
    {
        const bool branch_taken_0x11b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8A4u;
        // 0x11b8a8: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8a4) {
            ctx->pc = 0x11B950u;
            goto label_11b950;
        }
    }
    ctx->pc = 0x11B8ACu;
label_11b8ac:
    // 0x11b8ac: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x11b8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x11b8b0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x11B8B0u;
    {
        const bool branch_taken_0x11b8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b8b0) {
            ctx->pc = 0x11B8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B8B0u;
            // 0x11b8b4: 0x240707ff  addiu       $a3, $zero, 0x7FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B90Cu;
            goto label_11b90c;
        }
    }
    ctx->pc = 0x11B8B8u;
    // 0x11b8b8: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11b8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11b8bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B8BCu;
    {
        const bool branch_taken_0x11b8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b8bc) {
            ctx->pc = 0x11B8CCu;
            goto label_11b8cc;
        }
    }
    ctx->pc = 0x11B8C4u;
    // 0x11b8c4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x11B8C4u;
    {
        const bool branch_taken_0x11b8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8C4u;
        // 0x11b8c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8c4) {
            ctx->pc = 0x11B950u;
            goto label_11b950;
        }
    }
    ctx->pc = 0x11B8CCu;
label_11b8cc:
    // 0x11b8cc: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x11B8CCu;
    {
        const bool branch_taken_0x11b8cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b8cc) {
            ctx->pc = 0x11B950u;
            goto label_11b950;
        }
    }
    ctx->pc = 0x11B8D4u;
    // 0x11b8d4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x11b8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11b8d8: 0x2862fc02  slti        $v0, $v1, -0x3FE
    ctx->pc = 0x11b8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x11b8dc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B8DCu;
    {
        const bool branch_taken_0x11b8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8DCu;
        // 0x11b8e0: 0x2402fc02  addiu       $v0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8dc) {
            ctx->pc = 0x11B8FCu;
            goto label_11b8fc;
        }
    }
    ctx->pc = 0x11B8E4u;
    // 0x11b8e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11b8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b8e8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x11b8e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x11b8ec: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x11B8ECu;
    {
        const bool branch_taken_0x11b8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8ECu;
        // 0x11b8f0: 0x452816  dsrlv       $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8ec) {
            ctx->pc = 0x11B94Cu;
            goto label_11b94c;
        }
    }
    ctx->pc = 0x11B8F4u;
    // 0x11b8f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11B8F4u;
    {
        const bool branch_taken_0x11b8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8F4u;
        // 0x11b8f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8f4) {
            ctx->pc = 0x11B94Cu;
            goto label_11b94c;
        }
    }
    ctx->pc = 0x11B8FCu;
label_11b8fc:
    // 0x11b8fc: 0x28620400  slti        $v0, $v1, 0x400
    ctx->pc = 0x11b8fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x11b900: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B900u;
    {
        const bool branch_taken_0x11b900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B900u;
        // 0x11b904: 0x246703ff  addiu       $a3, $v1, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b900) {
            ctx->pc = 0x11B914u;
            goto label_11b914;
        }
    }
    ctx->pc = 0x11B908u;
    // 0x11b908: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x11b908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_11b90c:
    // 0x11b90c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x11B90Cu;
    {
        const bool branch_taken_0x11b90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B90Cu;
        // 0x11b910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b90c) {
            ctx->pc = 0x11B950u;
            goto label_11b950;
        }
    }
    ctx->pc = 0x11B914u;
label_11b914:
    // 0x11b914: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x11b914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11b918: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x11b918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x11b91c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B91Cu;
    {
        const bool branch_taken_0x11b91c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11b91c) {
            ctx->pc = 0x11B920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B91Cu;
            // 0x11b920: 0x64a5007f  daddiu      $a1, $a1, 0x7F (Delay Slot)
            SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)127);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B930u;
            goto label_11b930;
        }
    }
    ctx->pc = 0x11B924u;
    // 0x11b924: 0x30a30100  andi        $v1, $a1, 0x100
    ctx->pc = 0x11b924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x11b928: 0x64a20080  daddiu      $v0, $a1, 0x80
    ctx->pc = 0x11b928u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)128);
    // 0x11b92c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x11b92cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2));
label_11b930:
    // 0x11b930: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11b930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b934: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x11b934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x11b938: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x11b938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11b93c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B93Cu;
    {
        const bool branch_taken_0x11b93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b93c) {
            ctx->pc = 0x11B940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B93Cu;
            // 0x11b940: 0x52a3a  dsrl        $a1, $a1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B950u;
            goto label_11b950;
        }
    }
    ctx->pc = 0x11B944u;
    // 0x11b944: 0x5287a  dsrl        $a1, $a1, 1
    ctx->pc = 0x11b944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 1);
    // 0x11b948: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11b948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_11b94c:
    // 0x11b94c: 0x52a3a  dsrl        $a1, $a1, 8
    ctx->pc = 0x11b94cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
label_11b950:
    // 0x11b950: 0x3403fff0  ori         $v1, $zero, 0xFFF0
    ctx->pc = 0x11b950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x11b954: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x11b954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x11b958: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11b958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b95c: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x11b95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x11b960: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x11b960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x11b964: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11b964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11b968: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11b968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11b96c: 0x30e307ff  andi        $v1, $a3, 0x7FF
    ctx->pc = 0x11b96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x11b970: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x11b970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x11b974: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b978: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11b978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11b97c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b980: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11b980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11b984: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b988: 0x31d3c  dsll32      $v1, $v1, 20
    ctx->pc = 0x11b988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 20));
    // 0x11b98c: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11b98cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11b990: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11b990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b994: 0x4207a  dsrl        $a0, $a0, 1
    ctx->pc = 0x11b994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 1);
    // 0x11b998: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x11b998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x11b99c: 0x817fc  dsll32      $v0, $t0, 31
    ctx->pc = 0x11b99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 31));
    // 0x11b9a0: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x11b9a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x11b9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x11B9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9A4u;
        // 0x11b9a8: 0xc21025  or          $v0, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B9ACu;
    // 0x11b9ac: 0x0  nop
    ctx->pc = 0x11b9acu;
    // NOP
    ctx->pc = 0x11b9b0u;
}
