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

// Function: sub_00123240
// Address: 0x123240 - 0x1234c0
void sub_00123240_0x123240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123240_0x123240");
#endif

    switch (ctx->pc) {
        case 0x123290u: goto label_123290;
        case 0x1232d4u: goto label_1232d4;
        case 0x123308u: goto label_123308;
        case 0x12336cu: goto label_12336c;
        case 0x1233a8u: goto label_1233a8;
        case 0x1233dcu: goto label_1233dc;
        case 0x12343cu: goto label_12343c;
        default: break;
    }

    ctx->pc = 0x123240u;

    // 0x123240: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x123240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x123244: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x123244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x123248: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x123248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12324c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12324cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x123250: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x123250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x123254: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x123254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x123258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x123258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12325c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x12325cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123264: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x123264u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x123268: 0xa7838768  sh          $v1, -0x7898($gp)
    ctx->pc = 0x123268u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936424), (uint16_t)GPR_U32(ctx, 3));
    // 0x12326c: 0xa7838770  sh          $v1, -0x7890($gp)
    ctx->pc = 0x12326cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936432), (uint16_t)GPR_U32(ctx, 3));
    // 0x123270: 0xa783876c  sh          $v1, -0x7894($gp)
    ctx->pc = 0x123270u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936428), (uint16_t)GPR_U32(ctx, 3));
    // 0x123274: 0xa7838774  sh          $v1, -0x788C($gp)
    ctx->pc = 0x123274u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936436), (uint16_t)GPR_U32(ctx, 3));
    // 0x123278: 0x72209628  paddub      $s2, $s1, $zero
    ctx->pc = 0x123278u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12327c: 0x72209e28  paddub      $s3, $s1, $zero
    ctx->pc = 0x12327cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x123280: 0x7220a628  paddub      $s4, $s1, $zero
    ctx->pc = 0x123280u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x123284: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x123284u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x123288: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x123288u;
    {
        const bool branch_taken_0x123288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123288u;
        // 0x12328c: 0x7000ae28  paddub      $s5, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123288) {
            ctx->pc = 0x123480u;
            goto label_123480;
        }
    }
    ctx->pc = 0x123290u;
label_123290:
    // 0x123290: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x123294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123298: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x123298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12329c: 0x948501b8  lhu         $a1, 0x1B8($a0)
    ctx->pc = 0x12329cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1232a0: 0x248601b8  addiu       $a2, $a0, 0x1B8
    ctx->pc = 0x1232a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 440));
    // 0x1232a4: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1232a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1232a8: 0x14830072  bne         $a0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x1232A8u;
    {
        const bool branch_taken_0x1232a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1232ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232A8u;
        // 0x1232ac: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232a8) {
            ctx->pc = 0x123474u;
            goto label_123474;
        }
    }
    ctx->pc = 0x1232B0u;
    // 0x1232b0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1232b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1232b4: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x1232b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1232b8: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x1232B8u;
    {
        const bool branch_taken_0x1232b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1232b8) {
            ctx->pc = 0x123470u;
            goto label_123470;
        }
    }
    ctx->pc = 0x1232C0u;
    // 0x1232c0: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x1232c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1232c4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1232c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1232c8: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x1232c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
    // 0x1232cc: 0xc048c30  jal         func_1230C0
    ctx->pc = 0x1232CCu;
    SET_GPR_U32(ctx, 31, 0x1232D4u);
    ctx->pc = 0x1232D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1232CCu;
    // 0x1232d0: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1230C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1230C0u, 0x1232CCu, 0x1232D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232D4u;
label_1232d4:
    // 0x1232d4: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1232d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1232d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1232d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1232dc: 0xb52021  addu        $a0, $a1, $s5
    ctx->pc = 0x1232dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x1232e0: 0x908401bf  lbu         $a0, 0x1BF($a0)
    ctx->pc = 0x1232e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x1232e4: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x1232e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1232e8: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1232E8u;
    {
        const bool branch_taken_0x1232e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1232e8) {
            ctx->pc = 0x123338u;
            goto label_123338;
        }
    }
    ctx->pc = 0x1232F0u;
    // 0x1232f0: 0x97848768  lhu         $a0, -0x7898($gp)
    ctx->pc = 0x1232f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936424)));
    // 0x1232f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1232f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1232f8: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1232F8u;
    {
        const bool branch_taken_0x1232f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1232FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232F8u;
        // 0x1232fc: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232f8) {
            ctx->pc = 0x12330Cu;
            goto label_12330c;
        }
    }
    ctx->pc = 0x123300u;
    // 0x123300: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x123300u;
    {
        const bool branch_taken_0x123300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123300u;
        // 0x123304: 0xa7908768  sh          $s0, -0x7898($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294936424), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123300) {
            ctx->pc = 0x123320u;
            goto label_123320;
        }
    }
    ctx->pc = 0x123308u;
label_123308:
    // 0x123308: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x123308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_12330c:
    // 0x12330c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12330cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123310: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123310u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123314: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123318: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x123318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12331c: 0xa47001b0  sh          $s0, 0x1B0($v1)
    ctx->pc = 0x12331cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 432), (uint16_t)GPR_U32(ctx, 16));
label_123320:
    // 0x123320: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123324: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x123324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123328: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x123328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12332c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x12332cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x123330: 0xa46401b0  sh          $a0, 0x1B0($v1)
    ctx->pc = 0x123330u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 432), (uint16_t)GPR_U32(ctx, 4));
    // 0x123334: 0x0  nop
    ctx->pc = 0x123334u;
    // NOP
label_123338:
    // 0x123338: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12333c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x12333cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x123340: 0x952821  addu        $a1, $a0, $s5
    ctx->pc = 0x123340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x123344: 0x90a401bf  lbu         $a0, 0x1BF($a1)
    ctx->pc = 0x123344u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 447)));
    // 0x123348: 0x30840008  andi        $a0, $a0, 0x8
    ctx->pc = 0x123348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x12334c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x12334Cu;
    {
        const bool branch_taken_0x12334c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12334c) {
            ctx->pc = 0x123378u;
            goto label_123378;
        }
    }
    ctx->pc = 0x123354u;
    // 0x123354: 0x97848770  lhu         $a0, -0x7890($gp)
    ctx->pc = 0x123354u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936432)));
    // 0x123358: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x123358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x12335c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12335Cu;
    {
        const bool branch_taken_0x12335c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12335c) {
            ctx->pc = 0x12336Cu;
            goto label_12336c;
        }
    }
    ctx->pc = 0x123364u;
    // 0x123364: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x123364u;
    {
        const bool branch_taken_0x123364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123364u;
        // 0x123368: 0xa4a301b2  sh          $v1, 0x1B2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 434), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123364) {
            ctx->pc = 0x123370u;
            goto label_123370;
        }
    }
    ctx->pc = 0x12336Cu;
label_12336c:
    // 0x12336c: 0xa4b201b2  sh          $s2, 0x1B2($a1)
    ctx->pc = 0x12336cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 434), (uint16_t)GPR_U32(ctx, 18));
label_123370:
    // 0x123370: 0xa7908770  sh          $s0, -0x7890($gp)
    ctx->pc = 0x123370u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936432), (uint16_t)GPR_U32(ctx, 16));
    // 0x123374: 0x3212ffff  andi        $s2, $s0, 0xFFFF
    ctx->pc = 0x123374u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_123378:
    // 0x123378: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12337c: 0x752821  addu        $a1, $v1, $s5
    ctx->pc = 0x12337cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x123380: 0x90a301bf  lbu         $v1, 0x1BF($a1)
    ctx->pc = 0x123380u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 447)));
    // 0x123384: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x123384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x123388: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x123388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x12338c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x12338cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x123390: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x123390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x123394: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x123394u;
    {
        const bool branch_taken_0x123394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x123394) {
            ctx->pc = 0x1233A8u;
            goto label_1233a8;
        }
    }
    ctx->pc = 0x12339Cu;
    // 0x12339c: 0x24a400c0  addiu       $a0, $a1, 0xC0
    ctx->pc = 0x12339cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x1233a0: 0xc04a3d8  jal         func_128F60
    ctx->pc = 0x1233A0u;
    SET_GPR_U32(ctx, 31, 0x1233A8u);
    ctx->pc = 0x1233A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233A0u;
    // 0x1233a4: 0x24a60140  addiu       $a2, $a1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F60u, 0x1233A0u, 0x1233A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233A8u;
label_1233a8:
    // 0x1233a8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1233a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1233ac: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1233acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1233b0: 0xb52021  addu        $a0, $a1, $s5
    ctx->pc = 0x1233b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x1233b4: 0x948401b8  lhu         $a0, 0x1B8($a0)
    ctx->pc = 0x1233b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1233b8: 0x30840800  andi        $a0, $a0, 0x800
    ctx->pc = 0x1233b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x1233bc: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1233BCu;
    {
        const bool branch_taken_0x1233bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1233bc) {
            ctx->pc = 0x123410u;
            goto label_123410;
        }
    }
    ctx->pc = 0x1233C4u;
    // 0x1233c4: 0x9784876c  lhu         $a0, -0x7894($gp)
    ctx->pc = 0x1233c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936428)));
    // 0x1233c8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1233c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1233cc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1233CCu;
    {
        const bool branch_taken_0x1233cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1233D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233CCu;
        // 0x1233d0: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233cc) {
            ctx->pc = 0x1233E0u;
            goto label_1233e0;
        }
    }
    ctx->pc = 0x1233D4u;
    // 0x1233d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1233D4u;
    {
        const bool branch_taken_0x1233d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233D4u;
        // 0x1233d8: 0xa790876c  sh          $s0, -0x7894($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294936428), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233d4) {
            ctx->pc = 0x1233F8u;
            goto label_1233f8;
        }
    }
    ctx->pc = 0x1233DCu;
label_1233dc:
    // 0x1233dc: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1233dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_1233e0:
    // 0x1233e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1233e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1233e4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1233e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1233e8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1233e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1233ec: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1233ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1233f0: 0xa47001b4  sh          $s0, 0x1B4($v1)
    ctx->pc = 0x1233f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 436), (uint16_t)GPR_U32(ctx, 16));
    // 0x1233f4: 0x0  nop
    ctx->pc = 0x1233f4u;
    // NOP
label_1233f8:
    // 0x1233f8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1233f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1233fc: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1233fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123400: 0x3213ffff  andi        $s3, $s0, 0xFFFF
    ctx->pc = 0x123400u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x123404: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x123404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x123408: 0xa46401b4  sh          $a0, 0x1B4($v1)
    ctx->pc = 0x123408u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 436), (uint16_t)GPR_U32(ctx, 4));
    // 0x12340c: 0x0  nop
    ctx->pc = 0x12340cu;
    // NOP
label_123410:
    // 0x123410: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123414: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x123414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123418: 0xb51821  addu        $v1, $a1, $s5
    ctx->pc = 0x123418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x12341c: 0x946301a4  lhu         $v1, 0x1A4($v1)
    ctx->pc = 0x12341cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 420)));
    // 0x123420: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x123420u;
    {
        const bool branch_taken_0x123420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x123420) {
            ctx->pc = 0x123470u;
            goto label_123470;
        }
    }
    ctx->pc = 0x123428u;
    // 0x123428: 0x97838774  lhu         $v1, -0x788C($gp)
    ctx->pc = 0x123428u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936436)));
    // 0x12342c: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12342Cu;
    {
        const bool branch_taken_0x12342c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x123430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12342Cu;
        // 0x123430: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12342c) {
            ctx->pc = 0x123440u;
            goto label_123440;
        }
    }
    ctx->pc = 0x123434u;
    // 0x123434: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x123434u;
    {
        const bool branch_taken_0x123434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123434u;
        // 0x123438: 0xa7908774  sh          $s0, -0x788C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294936436), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123434) {
            ctx->pc = 0x123458u;
            goto label_123458;
        }
    }
    ctx->pc = 0x12343Cu;
label_12343c:
    // 0x12343c: 0x3284ffff  andi        $a0, $s4, 0xFFFF
    ctx->pc = 0x12343cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
label_123440:
    // 0x123440: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123444: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123444u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123448: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12344c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12344cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x123450: 0xa47001b6  sh          $s0, 0x1B6($v1)
    ctx->pc = 0x123450u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 438), (uint16_t)GPR_U32(ctx, 16));
    // 0x123454: 0x0  nop
    ctx->pc = 0x123454u;
    // NOP
label_123458:
    // 0x123458: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12345c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x12345cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123460: 0x3214ffff  andi        $s4, $s0, 0xFFFF
    ctx->pc = 0x123460u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x123464: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x123464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x123468: 0xa46401b6  sh          $a0, 0x1B6($v1)
    ctx->pc = 0x123468u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 438), (uint16_t)GPR_U32(ctx, 4));
    // 0x12346c: 0x0  nop
    ctx->pc = 0x12346cu;
    // NOP
label_123470:
    // 0x123470: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x123470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_123474:
    // 0x123474: 0x26b501c0  addiu       $s5, $s5, 0x1C0
    ctx->pc = 0x123474u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 448));
    // 0x123478: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x123478u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x12347c: 0x0  nop
    ctx->pc = 0x12347cu;
    // NOP
label_123480:
    // 0x123480: 0x97838764  lhu         $v1, -0x789C($gp)
    ctx->pc = 0x123480u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936420)));
    // 0x123484: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x123484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x123488: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x123488u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x12348c: 0x1460ff80  bnez        $v1, . + 4 + (-0x80 << 2)
    ctx->pc = 0x12348Cu;
    {
        const bool branch_taken_0x12348c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12348c) {
            ctx->pc = 0x123290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123290;
        }
    }
    ctx->pc = 0x123494u;
    // 0x123494: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x123494u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x123498: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x123498u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12349c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12349cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1234a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1234a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1234a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1234a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1234a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1234a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1234ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1234acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1234b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1234B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1234B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1234B0u;
        // 0x1234b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1234B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1234B8u;
    // 0x1234b8: 0x0  nop
    ctx->pc = 0x1234b8u;
    // NOP
    // 0x1234bc: 0x0  nop
    ctx->pc = 0x1234bcu;
    // NOP
    ctx->pc = 0x1234c0u;
}
