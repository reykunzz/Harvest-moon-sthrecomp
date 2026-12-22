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

// Function: sub_0011D420
// Address: 0x11d420 - 0x11d5f0
void sub_0011D420_0x11d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D420_0x11d420");
#endif

    switch (ctx->pc) {
        case 0x11d4a0u: goto label_11d4a0;
        case 0x11d4ccu: goto label_11d4cc;
        case 0x11d544u: goto label_11d544;
        default: break;
    }

    ctx->pc = 0x11d420u;

    // 0x11d420: 0x14e0002a  bnez        $a3, . + 4 + (0x2A << 2)
    ctx->pc = 0x11D420u;
    {
        const bool branch_taken_0x11d420 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d420) {
            ctx->pc = 0x11D4CCu;
            goto label_11d4cc;
        }
    }
    ctx->pc = 0x11D428u;
    // 0x11d428: 0x97878718  lhu         $a3, -0x78E8($gp)
    ctx->pc = 0x11d428u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d42c: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11d42cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d430: 0x97898728  lhu         $t1, -0x78D8($gp)
    ctx->pc = 0x11d430u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936360)));
    // 0x11d434: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x11d434u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d438: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x11d438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11d43c: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d440: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d444: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11d444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11d448: 0xa4690018  sh          $t1, 0x18($v1)
    ctx->pc = 0x11d448u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 9));
    // 0x11d44c: 0x97878718  lhu         $a3, -0x78E8($gp)
    ctx->pc = 0x11d44cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d450: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11d450u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d454: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x11d454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11d458: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11d458u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d45c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d460: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11d460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11d464: 0xa46a001a  sh          $t2, 0x1A($v1)
    ctx->pc = 0x11d464u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x11d468: 0x97838720  lhu         $v1, -0x78E0($gp)
    ctx->pc = 0x11d468u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936352)));
    // 0x11d46c: 0x146a000c  bne         $v1, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x11D46Cu;
    {
        const bool branch_taken_0x11d46c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        if (branch_taken_0x11d46c) {
            ctx->pc = 0x11D4A0u;
            goto label_11d4a0;
        }
    }
    ctx->pc = 0x11D474u;
    // 0x11d474: 0x97898718  lhu         $t1, -0x78E8($gp)
    ctx->pc = 0x11d474u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d478: 0x8f878730  lw          $a3, -0x78D0($gp)
    ctx->pc = 0x11d478u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d47c: 0xa7898720  sh          $t1, -0x78E0($gp)
    ctx->pc = 0x11d47cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936352), (uint16_t)GPR_U32(ctx, 9));
    // 0x11d480: 0x97888720  lhu         $t0, -0x78E0($gp)
    ctx->pc = 0x11d480u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936352)));
    // 0x11d484: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x11d484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x11d488: 0x691823  subu        $v1, $v1, $t1
    ctx->pc = 0x11d488u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11d48c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d490: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11d490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d494: 0xa7888728  sh          $t0, -0x78D8($gp)
    ctx->pc = 0x11d494u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936360), (uint16_t)GPR_U32(ctx, 8));
    // 0x11d498: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x11D498u;
    {
        const bool branch_taken_0x11d498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D498u;
        // 0x11d49c: 0xa46a0018  sh          $t2, 0x18($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d498) {
            ctx->pc = 0x11D56Cu;
            goto label_11d56c;
        }
    }
    ctx->pc = 0x11D4A0u;
label_11d4a0:
    // 0x11d4a0: 0x97878728  lhu         $a3, -0x78D8($gp)
    ctx->pc = 0x11d4a0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936360)));
    // 0x11d4a4: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11d4a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d4a8: 0x97898718  lhu         $t1, -0x78E8($gp)
    ctx->pc = 0x11d4a8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d4ac: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x11d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11d4b0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11d4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d4b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d4b8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11d4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11d4bc: 0xa469001a  sh          $t1, 0x1A($v1)
    ctx->pc = 0x11d4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 9));
    // 0x11d4c0: 0x97838718  lhu         $v1, -0x78E8($gp)
    ctx->pc = 0x11d4c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d4c4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x11D4C4u;
    {
        const bool branch_taken_0x11d4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4C4u;
        // 0x11d4c8: 0xa7838728  sh          $v1, -0x78D8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294936360), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d4c4) {
            ctx->pc = 0x11D56Cu;
            goto label_11d56c;
        }
    }
    ctx->pc = 0x11D4CCu;
label_11d4cc:
    // 0x11d4cc: 0x97878718  lhu         $a3, -0x78E8($gp)
    ctx->pc = 0x11d4ccu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d4d0: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11d4d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d4d4: 0x9789872c  lhu         $t1, -0x78D4($gp)
    ctx->pc = 0x11d4d4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936364)));
    // 0x11d4d8: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x11d4d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d4dc: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x11d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11d4e0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d4e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d4e8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11d4ec: 0xa4690018  sh          $t1, 0x18($v1)
    ctx->pc = 0x11d4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 9));
    // 0x11d4f0: 0x97878718  lhu         $a3, -0x78E8($gp)
    ctx->pc = 0x11d4f0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d4f4: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11d4f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d4f8: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x11d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11d4fc: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11d4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d500: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d504: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11d504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11d508: 0xa46a001a  sh          $t2, 0x1A($v1)
    ctx->pc = 0x11d508u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x11d50c: 0x97838724  lhu         $v1, -0x78DC($gp)
    ctx->pc = 0x11d50cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936356)));
    // 0x11d510: 0x146a000c  bne         $v1, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x11D510u;
    {
        const bool branch_taken_0x11d510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        if (branch_taken_0x11d510) {
            ctx->pc = 0x11D544u;
            goto label_11d544;
        }
    }
    ctx->pc = 0x11D518u;
    // 0x11d518: 0x97898718  lhu         $t1, -0x78E8($gp)
    ctx->pc = 0x11d518u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d51c: 0x8f878730  lw          $a3, -0x78D0($gp)
    ctx->pc = 0x11d51cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d520: 0xa7898724  sh          $t1, -0x78DC($gp)
    ctx->pc = 0x11d520u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936356), (uint16_t)GPR_U32(ctx, 9));
    // 0x11d524: 0x97888724  lhu         $t0, -0x78DC($gp)
    ctx->pc = 0x11d524u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936356)));
    // 0x11d528: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x11d528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x11d52c: 0x691823  subu        $v1, $v1, $t1
    ctx->pc = 0x11d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11d530: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d534: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11d534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d538: 0xa788872c  sh          $t0, -0x78D4($gp)
    ctx->pc = 0x11d538u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936364), (uint16_t)GPR_U32(ctx, 8));
    // 0x11d53c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x11D53Cu;
    {
        const bool branch_taken_0x11d53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D53Cu;
        // 0x11d540: 0xa46a0018  sh          $t2, 0x18($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d53c) {
            ctx->pc = 0x11D56Cu;
            goto label_11d56c;
        }
    }
    ctx->pc = 0x11D544u;
label_11d544:
    // 0x11d544: 0x9787872c  lhu         $a3, -0x78D4($gp)
    ctx->pc = 0x11d544u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936364)));
    // 0x11d548: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11d548u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d54c: 0x97898718  lhu         $t1, -0x78E8($gp)
    ctx->pc = 0x11d54cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d550: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x11d550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11d554: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11d554u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d55c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11d55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11d560: 0xa469001a  sh          $t1, 0x1A($v1)
    ctx->pc = 0x11d560u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 9));
    // 0x11d564: 0x97838718  lhu         $v1, -0x78E8($gp)
    ctx->pc = 0x11d564u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d568: 0xa783872c  sh          $v1, -0x78D4($gp)
    ctx->pc = 0x11d568u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936364), (uint16_t)GPR_U32(ctx, 3));
label_11d56c:
    // 0x11d56c: 0x97888718  lhu         $t0, -0x78E8($gp)
    ctx->pc = 0x11d56cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d570: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11d570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d574: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x11d574u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x11d578: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x11d578u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x11d57c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x11d57cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x11d580: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11d580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d584: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x11d584u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x11d588: 0x97848718  lhu         $a0, -0x78E8($gp)
    ctx->pc = 0x11d588u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d58c: 0x8f878730  lw          $a3, -0x78D0($gp)
    ctx->pc = 0x11d58cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d590: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11d590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11d594: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11d594u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11d598: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d59c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11d5a0: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x11d5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x11d5a4: 0x97848718  lhu         $a0, -0x78E8($gp)
    ctx->pc = 0x11d5a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d5a8: 0x8f858730  lw          $a1, -0x78D0($gp)
    ctx->pc = 0x11d5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d5ac: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x11d5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11d5b0: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x11d5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11d5b4: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x11d5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d5b8: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x11d5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d5bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11d5c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11d5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11d5c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11d5c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11d5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11d5cc: 0xe4630008  swc1        $f3, 0x8($v1)
    ctx->pc = 0x11d5ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x11d5d0: 0xe462000c  swc1        $f2, 0xC($v1)
    ctx->pc = 0x11d5d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x11d5d4: 0xe4610010  swc1        $f1, 0x10($v1)
    ctx->pc = 0x11d5d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x11d5d8: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x11d5d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x11d5dc: 0x97838718  lhu         $v1, -0x78E8($gp)
    ctx->pc = 0x11d5dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d5e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11d5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11D5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5E4u;
        // 0x11d5e8: 0xa7838718  sh          $v1, -0x78E8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294936344), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D5ECu;
    // 0x11d5ec: 0x0  nop
    ctx->pc = 0x11d5ecu;
    // NOP
    ctx->pc = 0x11d5f0u;
}
