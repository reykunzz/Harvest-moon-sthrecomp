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

// Function: sub_0011A6A8
// Address: 0x11a6a8 - 0x11ad10
void sub_0011A6A8_0x11a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A6A8_0x11a6a8");
#endif

    switch (ctx->pc) {
        case 0x11a868u: goto label_11a868;
        case 0x11a8b8u: goto label_11a8b8;
        case 0x11aa5cu: goto label_11aa5c;
        case 0x11aa7cu: goto label_11aa7c;
        case 0x11ab20u: goto label_11ab20;
        default: break;
    }

    ctx->pc = 0x11a6a8u;

    // 0x11a6a8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x11a6a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a6ac: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a6acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a6b0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x11a6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x11a6b4: 0x8503f  dsra32      $t2, $t0, 0
    ctx->pc = 0x11a6b4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x11a6b8: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x11a6b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11a6bc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11a6bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11a6c0: 0x4810016  bgez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11A6C0u;
    {
        const bool branch_taken_0x11a6c0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A6C0u;
        // 0x11a6c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a6c0) {
            ctx->pc = 0x11A71Cu;
            goto label_11a71c;
        }
    }
    ctx->pc = 0x11A6C8u;
    // 0x11a6c8: 0x8103c  dsll32      $v0, $t0, 0
    ctx->pc = 0x11a6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11a6cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a6ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a6d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a6d4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a6d8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11a6dc: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11a6dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11a6e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11a6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a6e4: 0x41823  negu        $v1, $a0
    ctx->pc = 0x11a6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x11a6e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11a6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11a6ec: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11a6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x11a6f0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11a6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11a6f4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11a6f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11a6f8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x11a6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a6fc: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x11a6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11a700: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a700u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a704: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11a704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11a708: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x11a708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x11a70c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x11a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11a710: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a714: 0xc34025  or          $t0, $a2, $v1
    ctx->pc = 0x11a714u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x11a718: 0x8503f  dsra32      $t2, $t0, 0
    ctx->pc = 0x11a718u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 8) >> (32 + 0));
label_11a71c:
    // 0x11a71c: 0x5203f  dsra32      $a0, $a1, 0
    ctx->pc = 0x11a71cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11a720: 0x4810013  bgez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x11A720u;
    {
        const bool branch_taken_0x11a720 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A720u;
        // 0x11a724: 0x42023  negu        $a0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a720) {
            ctx->pc = 0x11A770u;
            goto label_11a770;
        }
    }
    ctx->pc = 0x11A728u;
    // 0x11a728: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x11a728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11a72c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a72cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a730: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a734: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a738: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11a738u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11a73c: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x11a73cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x11a740: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11a740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a744: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11a744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11a748: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x11a748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x11a74c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x11a74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x11a750: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x11a750u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11a754: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x11a754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11a758: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11a758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11a75c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x11a75cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11a760: 0xe53824  and         $a3, $a3, $a1
    ctx->pc = 0x11a760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x11a764: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x11a764u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11a768: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11a768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11a76c: 0xe42825  or          $a1, $a3, $a0
    ctx->pc = 0x11a76cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_11a770:
    // 0x11a770: 0x8603c  dsll32      $t4, $t0, 0
    ctx->pc = 0x11a770u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11a774: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x11a774u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x11a778: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x11a778u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11a77c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x11a77cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11a780: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x11a780u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x11a784: 0x5403c  dsll32      $t0, $a1, 0
    ctx->pc = 0x11a784u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11a788: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x11a788u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x11a78c: 0x152000b3  bnez        $t1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x11A78Cu;
    {
        const bool branch_taken_0x11a78c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A78Cu;
        // 0x11a790: 0x3a0c82d  daddu       $t9, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a78c) {
            ctx->pc = 0x11AA5Cu;
            goto label_11aa5c;
        }
    }
    ctx->pc = 0x11A794u;
    // 0x11a794: 0x148102b  sltu        $v0, $t2, $t0
    ctx->pc = 0x11a794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a798: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x11A798u;
    {
        const bool branch_taken_0x11a798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A798u;
        // 0x11a79c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a798) {
            ctx->pc = 0x11A828u;
            goto label_11a828;
        }
    }
    ctx->pc = 0x11A7A0u;
    // 0x11a7a0: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11a7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a7a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A7A4u;
    {
        const bool branch_taken_0x11a7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A7A4u;
        // 0x11a7a8: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a7a4) {
            ctx->pc = 0x11A7C0u;
            goto label_11a7c0;
        }
    }
    ctx->pc = 0x11A7ACu;
    // 0x11a7ac: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x11a7acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11a7b0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11a7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11a7b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11A7B4u;
    {
        const bool branch_taken_0x11a7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A7B4u;
        // 0x11a7b8: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a7b4) {
            ctx->pc = 0x11A7D8u;
            goto label_11a7d8;
        }
    }
    ctx->pc = 0x11A7BCu;
    // 0x11a7bc: 0x0  nop
    ctx->pc = 0x11a7bcu;
    // NOP
label_11a7c0:
    // 0x11a7c0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11a7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11a7c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11a7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11a7c8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11a7cc: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11a7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a7d0: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11a7d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11a7d4: 0x0  nop
    ctx->pc = 0x11a7d4u;
    // NOP
label_11a7d8:
    // 0x11a7d8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11a7dc: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x11a7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x11a7e0: 0x24424be8  addiu       $v0, $v0, 0x4BE8
    ctx->pc = 0x11a7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19432));
    // 0x11a7e4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x11a7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11a7e8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11a7ec: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11a7ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11a7f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11a7f4: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x11a7f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11a7f8: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A7F8u;
    {
        const bool branch_taken_0x11a7f8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A7F8u;
        // 0x11a7fc: 0xcd1023  subu        $v0, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a7f8) {
            ctx->pc = 0x11A814u;
            goto label_11a814;
        }
    }
    ctx->pc = 0x11A800u;
    // 0x11a800: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x11a800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11a804: 0x4c1006  srlv        $v0, $t4, $v0
    ctx->pc = 0x11a804u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x11a808: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x11a808u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x11a80c: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11a80cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11a810: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x11a810u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
label_11a814:
    // 0x11a814: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11a814u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11a818: 0x3107ffff  andi        $a3, $t0, 0xFFFF
    ctx->pc = 0x11a818u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11a81c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x11A81Cu;
    {
        const bool branch_taken_0x11a81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A81Cu;
        // 0x11a820: 0x145001b  divu        $zero, $t2, $a1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a81c) {
            ctx->pc = 0x11A9A0u;
            goto label_11a9a0;
        }
    }
    ctx->pc = 0x11A824u;
    // 0x11a824: 0x0  nop
    ctx->pc = 0x11a824u;
    // NOP
label_11a828:
    // 0x11a828: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11A828u;
    {
        const bool branch_taken_0x11a828 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A828u;
        // 0x11a82c: 0x48102b  sltu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a828) {
            ctx->pc = 0x11A850u;
            goto label_11a850;
        }
    }
    ctx->pc = 0x11A830u;
    // 0x11a830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11a830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a834: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A834u;
    {
        const bool branch_taken_0x11a834 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a834) {
            ctx->pc = 0x11A838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A834u;
            // 0x11a838: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A83Cu;
            goto label_11a83c;
        }
    }
    ctx->pc = 0x11A83Cu;
label_11a83c:
    // 0x11a83c: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x11a83cu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11a840: 0x1012  mflo        $v0
    ctx->pc = 0x11a840u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11a844: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x11a844u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a848: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11a848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11a84c: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11a84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_11a850:
    // 0x11a850: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A850u;
    {
        const bool branch_taken_0x11a850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A850u;
        // 0x11a854: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a850) {
            ctx->pc = 0x11A868u;
            goto label_11a868;
        }
    }
    ctx->pc = 0x11A858u;
    // 0x11a858: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x11a858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11a85c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11a85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11a860: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11A860u;
    {
        const bool branch_taken_0x11a860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A860u;
        // 0x11a864: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a860) {
            ctx->pc = 0x11A880u;
            goto label_11a880;
        }
    }
    ctx->pc = 0x11A868u;
label_11a868:
    // 0x11a868: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11a868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11a86c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11a86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11a870: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11a870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11a874: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11a874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a878: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11a878u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11a87c: 0x0  nop
    ctx->pc = 0x11a87cu;
    // NOP
label_11a880:
    // 0x11a880: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11a880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11a884: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x11a884u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x11a888: 0x24424be8  addiu       $v0, $v0, 0x4BE8
    ctx->pc = 0x11a888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19432));
    // 0x11a88c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x11a88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11a890: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11a890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11a894: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11a894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11a898: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11a898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11a89c: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x11a89cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11a8a0: 0x15a00005  bnez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A8A0u;
    {
        const bool branch_taken_0x11a8a0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8A0u;
        // 0x11a8a4: 0xcd7023  subu        $t6, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a8a0) {
            ctx->pc = 0x11A8B8u;
            goto label_11a8b8;
        }
    }
    ctx->pc = 0x11A8A8u;
    // 0x11a8a8: 0x1485023  subu        $t2, $t2, $t0
    ctx->pc = 0x11a8a8u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x11a8ac: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11a8acu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11a8b0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x11A8B0u;
    {
        const bool branch_taken_0x11a8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8B0u;
        // 0x11a8b4: 0x3109ffff  andi        $t1, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a8b0) {
            ctx->pc = 0x11A994u;
            goto label_11a994;
        }
    }
    ctx->pc = 0x11A8B8u;
label_11a8b8:
    // 0x11a8b8: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x11a8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11a8bc: 0x1cc1006  srlv        $v0, $t4, $t6
    ctx->pc = 0x11a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x11a8c0: 0x1ca3806  srlv        $a3, $t2, $t6
    ctx->pc = 0x11a8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x11a8c4: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11a8c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11a8c8: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x11a8c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x11a8cc: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x11a8ccu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x11a8d0: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11a8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11a8d4: 0xe5001b  divu        $zero, $a3, $a1
    ctx->pc = 0x11a8d4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x11a8d8: 0x3109ffff  andi        $t1, $t0, 0xFFFF
    ctx->pc = 0x11a8d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11a8dc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x11a8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a8e0: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11a8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11a8e4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A8E4u;
    {
        const bool branch_taken_0x11a8e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a8e4) {
            ctx->pc = 0x11A8E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A8E4u;
            // 0x11a8e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A8ECu;
            goto label_11a8ec;
        }
    }
    ctx->pc = 0x11A8ECu;
label_11a8ec:
    // 0x11a8ec: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x11a8ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a8f0: 0x1012  mflo        $v0
    ctx->pc = 0x11a8f0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11a8f4: 0x1810  mfhi        $v1
    ctx->pc = 0x11a8f4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11a8f8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a8fc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11a8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11a900: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11a900u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11a904: 0x493018  mult        $a2, $v0, $t1
    ctx->pc = 0x11a904u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11a908: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11a908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11a90c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11a90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11a910: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11A910u;
    {
        const bool branch_taken_0x11a910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a910) {
            ctx->pc = 0x11A914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A910u;
            // 0x11a914: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A93Cu;
            goto label_11a93c;
        }
    }
    ctx->pc = 0x11A918u;
    // 0x11a918: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11a918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11a91c: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11a91cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a920: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A920u;
    {
        const bool branch_taken_0x11a920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a920) {
            ctx->pc = 0x11A924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A920u;
            // 0x11a924: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A93Cu;
            goto label_11a93c;
        }
    }
    ctx->pc = 0x11A928u;
    // 0x11a928: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11a928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11a92c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x11A92Cu;
    {
        const bool branch_taken_0x11a92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a92c) {
            ctx->pc = 0x11A930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A92Cu;
            // 0x11a930: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A938u;
            goto label_11a938;
        }
    }
    ctx->pc = 0x11A934u;
    // 0x11a934: 0x0  nop
    ctx->pc = 0x11a934u;
    // NOP
label_11a938:
    // 0x11a938: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11a938u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11a93c:
    // 0x11a93c: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11a93cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11a940: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x11a940u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11a944: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A944u;
    {
        const bool branch_taken_0x11a944 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a944) {
            ctx->pc = 0x11A948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A944u;
            // 0x11a948: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A94Cu;
            goto label_11a94c;
        }
    }
    ctx->pc = 0x11A94Cu;
label_11a94c:
    // 0x11a94c: 0x1012  mflo        $v0
    ctx->pc = 0x11a94cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11a950: 0x1810  mfhi        $v1
    ctx->pc = 0x11a950u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11a954: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a958: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11a958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11a95c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11a95cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11a960: 0x4b3018  mult        $a2, $v0, $t3
    ctx->pc = 0x11a960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11a964: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11a964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11a968: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11a968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11a96c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11A96Cu;
    {
        const bool branch_taken_0x11a96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a96c) {
            ctx->pc = 0x11A970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A96Cu;
            // 0x11a970: 0x665023  subu        $t2, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A994u;
            goto label_11a994;
        }
    }
    ctx->pc = 0x11A974u;
    // 0x11a974: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11a974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11a978: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11a978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a97c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A97Cu;
    {
        const bool branch_taken_0x11a97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A97Cu;
        // 0x11a980: 0x665023  subu        $t2, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a97c) {
            ctx->pc = 0x11A994u;
            goto label_11a994;
        }
    }
    ctx->pc = 0x11A984u;
    // 0x11a984: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11a984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11a988: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A988u;
    {
        const bool branch_taken_0x11a988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a988) {
            ctx->pc = 0x11A98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A988u;
            // 0x11a98c: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A990u;
            goto label_11a990;
        }
    }
    ctx->pc = 0x11A990u;
label_11a990:
    // 0x11a990: 0x665023  subu        $t2, $v1, $a2
    ctx->pc = 0x11a990u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11a994:
    // 0x11a994: 0x145001b  divu        $zero, $t2, $a1
    ctx->pc = 0x11a994u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x11a998: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x11a998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a99c: 0x0  nop
    ctx->pc = 0x11a99cu;
    // NOP
label_11a9a0:
    // 0x11a9a0: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x11a9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x11a9a4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A9A4u;
    {
        const bool branch_taken_0x11a9a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a9a4) {
            ctx->pc = 0x11A9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A9A4u;
            // 0x11a9a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A9ACu;
            goto label_11a9ac;
        }
    }
    ctx->pc = 0x11A9ACu;
label_11a9ac:
    // 0x11a9ac: 0x1012  mflo        $v0
    ctx->pc = 0x11a9acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11a9b0: 0x1810  mfhi        $v1
    ctx->pc = 0x11a9b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11a9b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11a9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11a9b8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11a9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11a9bc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11a9bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11a9c0: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x11a9c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11a9c4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11a9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11a9c8: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11a9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11a9cc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11A9CCu;
    {
        const bool branch_taken_0x11a9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a9cc) {
            ctx->pc = 0x11A9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A9CCu;
            // 0x11a9d0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A9F4u;
            goto label_11a9f4;
        }
    }
    ctx->pc = 0x11A9D4u;
    // 0x11a9d4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11a9d8: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11a9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11a9dc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A9DCu;
    {
        const bool branch_taken_0x11a9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a9dc) {
            ctx->pc = 0x11A9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A9DCu;
            // 0x11a9e0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A9F4u;
            goto label_11a9f4;
        }
    }
    ctx->pc = 0x11A9E4u;
    // 0x11a9e4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11a9e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11a9e8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A9E8u;
    {
        const bool branch_taken_0x11a9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a9e8) {
            ctx->pc = 0x11A9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A9E8u;
            // 0x11a9ec: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A9F0u;
            goto label_11a9f0;
        }
    }
    ctx->pc = 0x11A9F0u;
label_11a9f0:
    // 0x11a9f0: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11a9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11a9f4:
    // 0x11a9f4: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x11a9f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x11a9f8: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x11a9f8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11a9fc: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11A9FCu;
    {
        const bool branch_taken_0x11a9fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a9fc) {
            ctx->pc = 0x11AA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A9FCu;
            // 0x11aa00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AA04u;
            goto label_11aa04;
        }
    }
    ctx->pc = 0x11AA04u;
label_11aa04:
    // 0x11aa04: 0x1012  mflo        $v0
    ctx->pc = 0x11aa04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11aa08: 0x1810  mfhi        $v1
    ctx->pc = 0x11aa08u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11aa0c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11aa0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11aa10: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11aa10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11aa14: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11aa14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11aa18: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x11aa18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11aa1c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11aa1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11aa20: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11aa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11aa24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AA24u;
    {
        const bool branch_taken_0x11aa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11aa24) {
            ctx->pc = 0x11AA44u;
            goto label_11aa44;
        }
    }
    ctx->pc = 0x11AA2Cu;
    // 0x11aa2c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11aa30: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11aa30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11aa34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11AA34u;
    {
        const bool branch_taken_0x11aa34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA34u;
        // 0x11aa38: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa34) {
            ctx->pc = 0x11AA44u;
            goto label_11aa44;
        }
    }
    ctx->pc = 0x11AA3Cu;
    // 0x11aa3c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AA3Cu;
    {
        const bool branch_taken_0x11aa3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11aa3c) {
            ctx->pc = 0x11AA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AA3Cu;
            // 0x11aa40: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AA44u;
            goto label_11aa44;
        }
    }
    ctx->pc = 0x11AA44u;
label_11aa44:
    // 0x11aa44: 0x13200097  beqz        $t9, . + 4 + (0x97 << 2)
    ctx->pc = 0x11AA44u;
    {
        const bool branch_taken_0x11aa44 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA44u;
        // 0x11aa48: 0x666023  subu        $t4, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa44) {
            ctx->pc = 0x11ACA4u;
            goto label_11aca4;
        }
    }
    ctx->pc = 0x11AA4Cu;
    // 0x11aa4c: 0x1ac1006  srlv        $v0, $t4, $t5
    ctx->pc = 0x11aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x11aa50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11aa50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11aa54: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x11AA54u;
    {
        const bool branch_taken_0x11aa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA54u;
        // 0x11aa58: 0x2783e  dsrl32      $t7, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa54) {
            ctx->pc = 0x11ACA0u;
            goto label_11aca0;
        }
    }
    ctx->pc = 0x11AA5Cu;
label_11aa5c:
    // 0x11aa5c: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x11aa5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11aa60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11AA60u;
    {
        const bool branch_taken_0x11aa60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA60u;
        // 0x11aa64: 0xc103c  dsll32      $v0, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa60) {
            ctx->pc = 0x11AA7Cu;
            goto label_11aa7c;
        }
    }
    ctx->pc = 0x11AA68u;
    // 0x11aa68: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x11aa68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11aa6c: 0x2783e  dsrl32      $t7, $v0, 0
    ctx->pc = 0x11aa6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11aa70: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x11aa70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x11aa74: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x11AA74u;
    {
        const bool branch_taken_0x11aa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA74u;
        // 0x11aa78: 0xffaf0000  sd          $t7, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa74) {
            ctx->pc = 0x11ACA4u;
            goto label_11aca4;
        }
    }
    ctx->pc = 0x11AA7Cu;
label_11aa7c:
    // 0x11aa7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11aa7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11aa80: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11aa80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11aa84: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11AA84u;
    {
        const bool branch_taken_0x11aa84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA84u;
        // 0x11aa88: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa84) {
            ctx->pc = 0x11AAA0u;
            goto label_11aaa0;
        }
    }
    ctx->pc = 0x11AA8Cu;
    // 0x11aa8c: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11aa8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11aa90: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x11aa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11aa94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11AA94u;
    {
        const bool branch_taken_0x11aa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA94u;
        // 0x11aa98: 0x2300b  movn        $a2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa94) {
            ctx->pc = 0x11AAB8u;
            goto label_11aab8;
        }
    }
    ctx->pc = 0x11AA9Cu;
    // 0x11aa9c: 0x0  nop
    ctx->pc = 0x11aa9cu;
    // NOP
label_11aaa0:
    // 0x11aaa0: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x11aaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11aaa4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11aaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11aaa8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11aaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11aaac: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11aaacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11aab0: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x11aab0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3));
    // 0x11aab4: 0x0  nop
    ctx->pc = 0x11aab4u;
    // NOP
label_11aab8:
    // 0x11aab8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11aabc: 0xc92006  srlv        $a0, $t1, $a2
    ctx->pc = 0x11aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x11aac0: 0x24424be8  addiu       $v0, $v0, 0x4BE8
    ctx->pc = 0x11aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19432));
    // 0x11aac4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11aac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11aac8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11aac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11aacc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11aaccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11aad0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11aad4: 0xa36823  subu        $t5, $a1, $v1
    ctx->pc = 0x11aad4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11aad8: 0x15a00011  bnez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x11AAD8u;
    {
        const bool branch_taken_0x11aad8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AAD8u;
        // 0x11aadc: 0xad7023  subu        $t6, $a1, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aad8) {
            ctx->pc = 0x11AB20u;
            goto label_11ab20;
        }
    }
    ctx->pc = 0x11AAE0u;
    // 0x11aae0: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x11aae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x11aae4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11AAE4u;
    {
        const bool branch_taken_0x11aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AAE4u;
        // 0x11aae8: 0x1882023  subu        $a0, $t4, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aae4) {
            ctx->pc = 0x11AAF8u;
            goto label_11aaf8;
        }
    }
    ctx->pc = 0x11AAECu;
    // 0x11aaec: 0x188102b  sltu        $v0, $t4, $t0
    ctx->pc = 0x11aaecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11aaf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AAF0u;
    {
        const bool branch_taken_0x11aaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11aaf0) {
            ctx->pc = 0x11AB08u;
            goto label_11ab08;
        }
    }
    ctx->pc = 0x11AAF8u;
label_11aaf8:
    // 0x11aaf8: 0x1491823  subu        $v1, $t2, $t1
    ctx->pc = 0x11aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x11aafc: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x11aafcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11ab00: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x11ab00u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11ab04: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x11ab04u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11ab08:
    // 0x11ab08: 0x13200066  beqz        $t9, . + 4 + (0x66 << 2)
    ctx->pc = 0x11AB08u;
    {
        const bool branch_taken_0x11ab08 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB08u;
        // 0x11ab0c: 0xc103c  dsll32      $v0, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab08) {
            ctx->pc = 0x11ACA4u;
            goto label_11aca4;
        }
    }
    ctx->pc = 0x11AB10u;
    // 0x11ab10: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x11ab10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11ab14: 0x2783e  dsrl32      $t7, $v0, 0
    ctx->pc = 0x11ab14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11ab18: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x11AB18u;
    {
        const bool branch_taken_0x11ab18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB18u;
        // 0x11ab1c: 0x1e37825  or          $t7, $t7, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab18) {
            ctx->pc = 0x11ACA0u;
            goto label_11aca0;
        }
    }
    ctx->pc = 0x11AB20u;
label_11ab20:
    // 0x11ab20: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x11ab20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11ab24: 0x1c82006  srlv        $a0, $t0, $t6
    ctx->pc = 0x11ab24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 14) & 0x1F));
    // 0x11ab28: 0x1ca3806  srlv        $a3, $t2, $t6
    ctx->pc = 0x11ab28u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x11ab2c: 0x1cc1006  srlv        $v0, $t4, $t6
    ctx->pc = 0x11ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x11ab30: 0x1a92804  sllv        $a1, $t1, $t5
    ctx->pc = 0x11ab30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 13) & 0x1F));
    // 0x11ab34: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11ab34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11ab38: 0xa44825  or          $t1, $a1, $a0
    ctx->pc = 0x11ab38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x11ab3c: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x11ab3cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x11ab40: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x11ab40u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x11ab44: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x11ab44u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11ab48: 0xe6001b  divu        $zero, $a3, $a2
    ctx->pc = 0x11ab48u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x11ab4c: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x11ab4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11ab50: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11ab50u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11ab54: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AB54u;
    {
        const bool branch_taken_0x11ab54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ab54) {
            ctx->pc = 0x11AB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AB54u;
            // 0x11ab58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AB5Cu;
            goto label_11ab5c;
        }
    }
    ctx->pc = 0x11AB5Cu;
label_11ab5c:
    // 0x11ab5c: 0x1012  mflo        $v0
    ctx->pc = 0x11ab5cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11ab60: 0x1810  mfhi        $v1
    ctx->pc = 0x11ab60u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11ab64: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x11ab64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab68: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ab68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11ab6c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11ab6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11ab70: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11ab70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11ab74: 0x1653818  mult        $a3, $t3, $a1
    ctx->pc = 0x11ab74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11ab78: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11ab78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11ab7c: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11ab7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11ab80: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11AB80u;
    {
        const bool branch_taken_0x11ab80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ab80) {
            ctx->pc = 0x11AB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AB80u;
            // 0x11ab84: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11ABB4u;
            goto label_11abb4;
        }
    }
    ctx->pc = 0x11AB88u;
    // 0x11ab88: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11ab88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11ab8c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11ab8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ab90: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AB90u;
    {
        const bool branch_taken_0x11ab90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AB90u;
        // 0x11ab94: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ab90) {
            ctx->pc = 0x11ABB0u;
            goto label_11abb0;
        }
    }
    ctx->pc = 0x11AB98u;
    // 0x11ab98: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11ab98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11ab9c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11AB9Cu;
    {
        const bool branch_taken_0x11ab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ab9c) {
            ctx->pc = 0x11ABA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AB9Cu;
            // 0x11aba0: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11ABB4u;
            goto label_11abb4;
        }
    }
    ctx->pc = 0x11ABA4u;
    // 0x11aba4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x11aba4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x11aba8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11aba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11abac: 0x0  nop
    ctx->pc = 0x11abacu;
    // NOP
label_11abb0:
    // 0x11abb0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11abb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_11abb4:
    // 0x11abb4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11ABB4u;
    {
        const bool branch_taken_0x11abb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11abb4) {
            ctx->pc = 0x11ABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11ABB4u;
            // 0x11abb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11ABBCu;
            goto label_11abbc;
        }
    }
    ctx->pc = 0x11ABBCu;
label_11abbc:
    // 0x11abbc: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11abbcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11abc0: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11abc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11abc4: 0x1012  mflo        $v0
    ctx->pc = 0x11abc4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11abc8: 0x1810  mfhi        $v1
    ctx->pc = 0x11abc8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11abcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11abccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abd0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11abd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11abd4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11abd8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11abd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11abdc: 0xc53818  mult        $a3, $a2, $a1
    ctx->pc = 0x11abdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11abe0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x11abe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11abe4: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x11abe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11abe8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11ABE8u;
    {
        const bool branch_taken_0x11abe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ABE8u;
        // 0x11abec: 0xb103c  dsll32      $v0, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11abe8) {
            ctx->pc = 0x11AC18u;
            goto label_11ac18;
        }
    }
    ctx->pc = 0x11ABF0u;
    // 0x11abf0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11abf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x11abf4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x11abf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11abf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11ABF8u;
    {
        const bool branch_taken_0x11abf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ABF8u;
        // 0x11abfc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11abf8) {
            ctx->pc = 0x11AC14u;
            goto label_11ac14;
        }
    }
    ctx->pc = 0x11AC00u;
    // 0x11ac00: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x11ac00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11ac04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11AC04u;
    {
        const bool branch_taken_0x11ac04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AC04u;
        // 0x11ac08: 0xb103c  dsll32      $v0, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ac04) {
            ctx->pc = 0x11AC18u;
            goto label_11ac18;
        }
    }
    ctx->pc = 0x11AC0Cu;
    // 0x11ac0c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11ac10: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_11ac14:
    // 0x11ac14: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x11ac14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
label_11ac18:
    // 0x11ac18: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x11ac18u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11ac1c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11ac1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11ac20: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11ac20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11ac24: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x11ac24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ac28: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x11ac28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x11ac2c: 0x480019  multu       $v0, $t0
    ctx->pc = 0x11ac2cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11ac30: 0x3810  mfhi        $a3
    ctx->pc = 0x11ac30u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x11ac34: 0x3012  mflo        $a2
    ctx->pc = 0x11ac34u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x11ac38: 0x147182b  sltu        $v1, $t2, $a3
    ctx->pc = 0x11ac38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11ac3c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11AC3Cu;
    {
        const bool branch_taken_0x11ac3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AC3Cu;
        // 0x11ac40: 0xc82023  subu        $a0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ac3c) {
            ctx->pc = 0x11AC58u;
            goto label_11ac58;
        }
    }
    ctx->pc = 0x11AC44u;
    // 0x11ac44: 0x14ea0008  bne         $a3, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x11AC44u;
    {
        const bool branch_taken_0x11ac44 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        ctx->pc = 0x11AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AC44u;
        // 0x11ac48: 0x186102b  sltu        $v0, $t4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ac44) {
            ctx->pc = 0x11AC68u;
            goto label_11ac68;
        }
    }
    ctx->pc = 0x11AC4Cu;
    // 0x11ac4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11AC4Cu;
    {
        const bool branch_taken_0x11ac4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ac4c) {
            ctx->pc = 0x11AC68u;
            goto label_11ac68;
        }
    }
    ctx->pc = 0x11AC54u;
    // 0x11ac54: 0x0  nop
    ctx->pc = 0x11ac54u;
    // NOP
label_11ac58:
    // 0x11ac58: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x11ac58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x11ac5c: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x11ac5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11ac60: 0x623823  subu        $a3, $v1, $v0
    ctx->pc = 0x11ac60u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11ac64: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x11ac64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11ac68:
    // 0x11ac68: 0x1320000e  beqz        $t9, . + 4 + (0xE << 2)
    ctx->pc = 0x11AC68u;
    {
        const bool branch_taken_0x11ac68 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AC68u;
        // 0x11ac6c: 0x1862023  subu        $a0, $t4, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ac68) {
            ctx->pc = 0x11ACA4u;
            goto label_11aca4;
        }
    }
    ctx->pc = 0x11AC70u;
    // 0x11ac70: 0xa71823  subu        $v1, $a1, $a3
    ctx->pc = 0x11ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11ac74: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x11ac74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11ac78: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x11ac78u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11ac7c: 0x1ca2804  sllv        $a1, $t2, $t6
    ctx->pc = 0x11ac7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x11ac80: 0x1a42006  srlv        $a0, $a0, $t5
    ctx->pc = 0x11ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 13) & 0x1F));
    // 0x11ac84: 0x1aa1006  srlv        $v0, $t2, $t5
    ctx->pc = 0x11ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11ac88: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x11ac88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x11ac8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11ac8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ac90: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11ac90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11ac94: 0x5783e  dsrl32      $t7, $a1, 0
    ctx->pc = 0x11ac94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x11ac98: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x11ac98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x11ac9c: 0x0  nop
    ctx->pc = 0x11ac9cu;
    // NOP
label_11aca0:
    // 0x11aca0: 0xff2f0000  sd          $t7, 0x0($t9)
    ctx->pc = 0x11aca0u;
    WRITE64(ADD32(GPR_U32(ctx, 25), 0), GPR_U64(ctx, 15));
label_11aca4:
    // 0x11aca4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11ACA4u;
    {
        const bool branch_taken_0x11aca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ACA4u;
        // 0x11aca8: 0xdfa30000  ld          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aca4) {
            ctx->pc = 0x11AD00u;
            goto label_11ad00;
        }
    }
    ctx->pc = 0x11ACACu;
    // 0x11acac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11acacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11acb0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11acb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11acb4: 0x304c024  and         $t8, $t8, $a0
    ctx->pc = 0x11acb4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 4));
    // 0x11acb8: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x11acb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11acbc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11acbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11acc0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11acc4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11acc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11acc8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11acc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11accc: 0x31823  negu        $v1, $v1
    ctx->pc = 0x11acccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x11acd0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11acd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11acd4: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x11acd4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x11acd8: 0x18203c  dsll32      $a0, $t8, 0
    ctx->pc = 0x11acd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) << (32 + 0));
    // 0x11acdc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11acdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11ace0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11ace4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11ace4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11ace8: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x11ace8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11acec: 0x302c024  and         $t8, $t8, $v0
    ctx->pc = 0x11acecu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 2));
    // 0x11acf0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11acf4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11acf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11acf8: 0x303c025  or          $t8, $t8, $v1
    ctx->pc = 0x11acf8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 3));
    // 0x11acfc: 0xffb80000  sd          $t8, 0x0($sp)
    ctx->pc = 0x11acfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 24));
label_11ad00:
    // 0x11ad00: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x11ad00u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ad04: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x11ad04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11ad08: 0x3e00008  jr          $ra
    ctx->pc = 0x11AD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD08u;
        // 0x11ad0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11AD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11AD10u;
}
