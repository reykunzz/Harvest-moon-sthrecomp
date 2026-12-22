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

// Function: sub_0015D260
// Address: 0x15d260 - 0x15e3a0
void sub_0015D260_0x15d260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D260_0x15d260");
#endif

    switch (ctx->pc) {
        case 0x15d27cu: goto label_15d27c;
        case 0x15d980u: goto label_15d980;
        case 0x15d988u: goto label_15d988;
        case 0x15d9b0u: goto label_15d9b0;
        case 0x15e2bcu: goto label_15e2bc;
        case 0x15e348u: goto label_15e348;
        case 0x15e350u: goto label_15e350;
        case 0x15e374u: goto label_15e374;
        default: break;
    }

    ctx->pc = 0x15d260u;

    // 0x15d260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15d260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15d264: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x15d264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x15d268: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15d268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15d26c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15d26cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15d270: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15d270u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15d274: 0x10000442  b           . + 4 + (0x442 << 2)
    ctx->pc = 0x15D274u;
    {
        const bool branch_taken_0x15d274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d274) {
            ctx->pc = 0x15E380u;
            goto label_15e380;
        }
    }
    ctx->pc = 0x15D27Cu;
label_15d27c:
    // 0x15d27c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15d27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d280: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15d280u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15d284: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15d284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15d288: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d28c: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d290: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15d290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d294: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15d294u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15d298: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15d298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15d29c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x15d29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15d2a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d2a4: 0x14830434  bne         $a0, $v1, . + 4 + (0x434 << 2)
    ctx->pc = 0x15D2A4u;
    {
        const bool branch_taken_0x15d2a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15d2a4) {
            ctx->pc = 0x15E378u;
            goto label_15e378;
        }
    }
    ctx->pc = 0x15D2ACu;
    // 0x15d2ac: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x15d2acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d2b0: 0xd01023  subu        $v0, $a2, $s0
    ctx->pc = 0x15d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x15d2b4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d2b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d2bc: 0x24453cc0  addiu       $a1, $v0, 0x3CC0
    ctx->pc = 0x15d2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d2c0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x15d2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15d2c4: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x15d2c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x15d2c8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x15d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15d2cc: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x15d2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x15d2d0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x15d2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15d2d4: 0x144003fa  bnez        $v0, . + 4 + (0x3FA << 2)
    ctx->pc = 0x15D2D4u;
    {
        const bool branch_taken_0x15d2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d2d4) {
            ctx->pc = 0x15E2C0u;
            goto label_15e2c0;
        }
    }
    ctx->pc = 0x15D2DCu;
    // 0x15d2dc: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d2e0: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d2e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d2e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d2ec: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d2f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d2f4: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x15d2f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15d2f8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x15d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x15d2fc: 0xa0430005  sb          $v1, 0x5($v0)
    ctx->pc = 0x15d2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x15d300: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x15d300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15d304: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x15d304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d308: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d30c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d310: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d314: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d318: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15d318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d31c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d320: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x15d320u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x15d324: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15d324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d328: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x15d328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15d32c: 0x102001a0  beqz        $at, . + 4 + (0x1A0 << 2)
    ctx->pc = 0x15D32Cu;
    {
        const bool branch_taken_0x15d32c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d32c) {
            ctx->pc = 0x15D9B0u;
            goto label_15d9b0;
        }
    }
    ctx->pc = 0x15D334u;
    // 0x15d334: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d334u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d338: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d338u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d33c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d340: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d344: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d348: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d34c: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x15d34cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x15d350: 0x1040018d  beqz        $v0, . + 4 + (0x18D << 2)
    ctx->pc = 0x15D350u;
    {
        const bool branch_taken_0x15d350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d350) {
            ctx->pc = 0x15D988u;
            goto label_15d988;
        }
    }
    ctx->pc = 0x15D358u;
    // 0x15d358: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d35c: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15d35cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d360: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15d360u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15d364: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d368: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d36c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d370: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x15d370u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15d374: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d378: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d378u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d37c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d380: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d384: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d388: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15d388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d38c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15d390: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x15d390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d394: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d398: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d398u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d39c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d3a0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15d3a4: 0x24833cc0  addiu       $v1, $a0, 0x3CC0
    ctx->pc = 0x15d3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15d3a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15d3ac: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15d3acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d3b0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15d3b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d3b4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15d3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15d3b8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15d3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15d3bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15d3c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15d3c4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15d3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d3c8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d3cc: 0x2444dcc0  addiu       $a0, $v0, -0x2340
    ctx->pc = 0x15d3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d3d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15d3d4: 0xe46000d0  swc1        $f0, 0xD0($v1)
    ctx->pc = 0x15d3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x15d3d8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d3dc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d3e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d3e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d3e8: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d3ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d3f0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15d3f4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15d3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d3f8: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x15d3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d3fc: 0xb01023  subu        $v0, $a1, $s0
    ctx->pc = 0x15d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x15d400: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d400u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d404: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d408: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15d408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d40c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d410: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15d410u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d414: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15d414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d418: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15d418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15d41c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d420: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15d420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d424: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15d424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d428: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15d428u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15d42c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d430: 0x2443dcc0  addiu       $v1, $v0, -0x2340
    ctx->pc = 0x15d430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d434: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d438: 0xe44000d4  swc1        $f0, 0xD4($v0)
    ctx->pc = 0x15d438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 212), bits); }
    // 0x15d43c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d43cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d440: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d440u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d444: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d448: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x15d448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x15d44c: 0x24a23cc0  addiu       $v0, $a1, 0x3CC0
    ctx->pc = 0x15d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15552));
    // 0x15d450: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15d450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d454: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15d454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15d458: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x15d458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d45c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d460: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d464: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d468: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d46c: 0x24443cc0  addiu       $a0, $v0, 0x3CC0
    ctx->pc = 0x15d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d470: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15d470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15d474: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15d474u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15d478: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15d478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d47c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15d480: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15d480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d484: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15d484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15d488: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d48c: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x15d48cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d490: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15d490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15d494: 0x2482dcc0  addiu       $v0, $a0, -0x2340
    ctx->pc = 0x15d494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15d498: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x15d498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15d49c: 0xe46000e0  swc1        $f0, 0xE0($v1)
    ctx->pc = 0x15d49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
    // 0x15d4a0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d4a4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d4a8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d4ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d4b0: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d4b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d4b8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d4bc: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15d4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d4c0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d4c4: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d4c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15d4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15d4cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d4d0: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d4d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15d4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d4d8: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x15d4d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x15d4dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15d4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d4e0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d4e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d4e8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15d4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d4ec: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15d4f0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15d4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d4f4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d4f8: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d4fc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15d4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d500: 0xe4a000e4  swc1        $f0, 0xE4($a1)
    ctx->pc = 0x15d500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 228), bits); }
    // 0x15d504: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d508: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d508u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d50c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d50cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d510: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d514: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d518: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d51c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15d520: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15d520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d524: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d528: 0x503023  subu        $a2, $v0, $s0
    ctx->pc = 0x15d528u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d52c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x15d52cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x15d530: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d534: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d538: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15d538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d53c: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x15d53cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x15d540: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15d540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d544: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x15d544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15d548: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15d548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15d54c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15d54cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d550: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x15d550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15d554: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15d554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d558: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d55c: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15d55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d560: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d564: 0xe46000f0  swc1        $f0, 0xF0($v1)
    ctx->pc = 0x15d564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 240), bits); }
    // 0x15d568: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d56c: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15d56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d570: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x15d570u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15d574: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d578: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d57c: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x15d57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x15d580: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15d580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15d584: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x15d584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d588: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d58c: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15d58cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d590: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15d590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15d594: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d598: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d59c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15d59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d5a0: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x15d5a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x15d5a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15d5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d5a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d5ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d5b0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15d5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d5b4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15d5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15d5b8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d5bc: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15d5c0: 0x24a2dcc0  addiu       $v0, $a1, -0x2340
    ctx->pc = 0x15d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15d5c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d5c8: 0xe44000f4  swc1        $f0, 0xF4($v0)
    ctx->pc = 0x15d5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 244), bits); }
    // 0x15d5cc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d5d0: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x15d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15d5d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x15d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d5d8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15d5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15d5dc: 0x24833cc0  addiu       $v1, $a0, 0x3CC0
    ctx->pc = 0x15d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15d5e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15d5e4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15d5e8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x15d5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d5ec: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d5f0: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d5f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d5f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d5fc: 0x24463cc0  addiu       $a2, $v0, 0x3CC0
    ctx->pc = 0x15d5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d600: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x15d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x15d604: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x15d604u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d608: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15d608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15d60c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15d610: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15d610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d614: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15d614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15d618: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x15d618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d61c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15d620: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d624: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15d624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d628: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d62c: 0xe4600100  swc1        $f0, 0x100($v1)
    ctx->pc = 0x15d62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 256), bits); }
    // 0x15d630: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d634: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15d634u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d638: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d63c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d640: 0x24453cc0  addiu       $a1, $v0, 0x3CC0
    ctx->pc = 0x15d640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d644: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x15d644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15d648: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15d648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15d64c: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x15d64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d650: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d654: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d654u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d658: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d658u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d65c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d660: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d664: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15d664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d668: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15d668u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15d66c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15d66cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d670: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15d670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15d674: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15d674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15d678: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15d678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d67c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x15d67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15d680: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15d680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d684: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15d684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15d688: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15d688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15d68c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d690: 0xe4400104  swc1        $f0, 0x104($v0)
    ctx->pc = 0x15d690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 260), bits); }
    // 0x15d694: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15d694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d698: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15d698u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15d69c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15d6a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d6a4: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d6a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d6ac: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x15d6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15d6b0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x15d6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d6b4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15d6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d6b8: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x15d6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15d6bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d6c0: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x15d6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x15d6c4: 0x24c23cc0  addiu       $v0, $a2, 0x3CC0
    ctx->pc = 0x15d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15552));
    // 0x15d6c8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d6cc: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15d6ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15d6d0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15d6d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d6d4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15d6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15d6d8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15d6dc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15d6e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15d6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15d6e4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15d6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d6e8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d6ec: 0x2443dcc0  addiu       $v1, $v0, -0x2340
    ctx->pc = 0x15d6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d6f0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d6f4: 0xe4400110  swc1        $f0, 0x110($v0)
    ctx->pc = 0x15d6f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
    // 0x15d6f8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d6fc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d700: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d704: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d708: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15d708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d70c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x15d70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d710: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x15d710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x15d714: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15d714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d718: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d71c: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d720: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d724: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d728: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d72c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d730: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15d730u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d734: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15d734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d738: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15d738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15d73c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15d73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d740: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15d740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15d744: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d748: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15d748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15d74c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d750: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15d750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d754: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15d754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d758: 0xe4a00114  swc1        $f0, 0x114($a1)
    ctx->pc = 0x15d758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 276), bits); }
    // 0x15d75c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d760: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d760u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d764: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d768: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d76c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d774: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15d774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d778: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x15d778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d77c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d780: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d784: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d788: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d78c: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d790: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d794: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15d794u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d798: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15d798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d79c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15d7a0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d7a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d7a8: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x15d7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d7ac: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15d7b0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15d7b4: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15d7b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d7bc: 0xe4400120  swc1        $f0, 0x120($v0)
    ctx->pc = 0x15d7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 288), bits); }
    // 0x15d7c0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d7c4: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x15d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15d7c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d7cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d7d0: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d7d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d7d8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15d7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d7dc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x15d7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d7e0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d7e4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d7e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d7ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d7f0: 0x24453cc0  addiu       $a1, $v0, 0x3CC0
    ctx->pc = 0x15d7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d7f4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x15d7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15d7f8: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15d7f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d7fc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x15d7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15d800: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d804: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d808: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15d808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15d80c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15d80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d810: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15d810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15d814: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15d814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15d818: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15d818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15d81c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d820: 0xe4600124  swc1        $f0, 0x124($v1)
    ctx->pc = 0x15d820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 292), bits); }
    // 0x15d824: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d828: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d828u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d82c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d830: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d834: 0x24443cc0  addiu       $a0, $v0, 0x3CC0
    ctx->pc = 0x15d834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d838: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15d838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15d83c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15d83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d840: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x15d840u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x15d844: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d848: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15d848u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d84c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d850: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d854: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d858: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d85c: 0xa0650007  sb          $a1, 0x7($v1)
    ctx->pc = 0x15d85cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x15d860: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d864: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15d864u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d868: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d86c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d870: 0x24443cc0  addiu       $a0, $v0, 0x3CC0
    ctx->pc = 0x15d870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d874: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15d874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15d878: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15d878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d87c: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x15d87cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15d880: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15d880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15d884: 0x0  nop
    ctx->pc = 0x15d884u;
    // NOP
    // 0x15d888: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15d888u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15d88c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d890: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15d890u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d894: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15d894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15d898: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d89c: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d8a0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d8a4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15d8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d8a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15d8a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15d8ac: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x15d8acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x15d8b0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d8b4: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15d8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d8b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15d8bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d8c0: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d8c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d8c8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d8cc: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x15d8ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x15d8d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15d8d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15d8d4: 0x0  nop
    ctx->pc = 0x15d8d4u;
    // NOP
    // 0x15d8d8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15d8d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15d8dc: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d8e0: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d8e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d8e8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15d8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15d8ec: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15d8f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d8f4: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x15d8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d8f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15d8f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15d8fc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x15d8fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15d900: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d904: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d904u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d908: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d90c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d910: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d914: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d918: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15d918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d91c: 0x80450004  lb          $a1, 0x4($v0)
    ctx->pc = 0x15d91cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15d920: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15d920u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15d924: 0x0  nop
    ctx->pc = 0x15d924u;
    // NOP
    // 0x15d928: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15d928u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15d92c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d92cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d930: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d930u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d934: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d938: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d93c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d940: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d944: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x15d944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d948: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15d948u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15d94c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x15d94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x15d950: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d954: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d954u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d958: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x15d958u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d95c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15d960: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15d960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15d964: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x15d964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x15d968: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x15d968u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15d96c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x15d96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15d970: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x15d970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15d974: 0xc7ae002c  lwc1        $f14, 0x2C($sp)
    ctx->pc = 0x15d974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15d978: 0xc057010  jal         func_15C040
    ctx->pc = 0x15D978u;
    SET_GPR_U32(ctx, 31, 0x15D980u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x15D978u, 0x15D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D980u;
label_15d980:
    // 0x15d980: 0x1000024f  b           . + 4 + (0x24F << 2)
    ctx->pc = 0x15D980u;
    {
        const bool branch_taken_0x15d980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d980) {
            ctx->pc = 0x15E2C0u;
            goto label_15e2c0;
        }
    }
    ctx->pc = 0x15D988u;
label_15d988:
    // 0x15d988: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x15d988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15d98c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d990: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15d990u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d994: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15d994u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d998: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d99c: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d9a0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d9a4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x15d9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x15d9a8: 0x10000245  b           . + 4 + (0x245 << 2)
    ctx->pc = 0x15D9A8u;
    {
        const bool branch_taken_0x15d9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d9a8) {
            ctx->pc = 0x15E2C0u;
            goto label_15e2c0;
        }
    }
    ctx->pc = 0x15D9B0u;
label_15d9b0:
    // 0x15d9b0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d9b4: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15d9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15d9b8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x15d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15d9bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15d9c0: 0x24663cc0  addiu       $a2, $v1, 0x3CC0
    ctx->pc = 0x15d9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15d9c4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x15d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x15d9c8: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15d9c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15d9cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15d9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d9d0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15d9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15d9d4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15d9d8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15d9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15d9dc: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15d9e0: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15d9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15d9e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d9e8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15d9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15d9ec: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15d9f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d9f4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15d9f8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15d9fc: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x15d9fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x15da00: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15da00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15da04: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15da04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15da08: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x15da08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15da0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15da10: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15da10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15da14: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x15da14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15da18: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x15da18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x15da1c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15da1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15da20: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15da20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15da24: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15da24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15da28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15da28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15da2c: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15da30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15da30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15da34: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15da34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15da38: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15da38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15da3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15da3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15da40: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15da44: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x15da44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15da48: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15da48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15da4c: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15da4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15da50: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15da50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15da54: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15da54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15da58: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15da58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15da5c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15da60: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15da60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15da64: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x15da64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15da68: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x15da68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15da6c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15da70: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15da70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15da74: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15da74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15da78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15da78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15da7c: 0x24443cc0  addiu       $a0, $v0, 0x3CC0
    ctx->pc = 0x15da7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15da80: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15da80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15da84: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15da84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15da88: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15da88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15da8c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15da8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15da90: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15da90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15da94: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15da94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15da98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15da98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15da9c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15daa0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15daa4: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15daa8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15daa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15daac: 0xe46000d0  swc1        $f0, 0xD0($v1)
    ctx->pc = 0x15daacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x15dab0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dab4: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15dab4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dab8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x15dab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15dabc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dac0: 0x24443cc0  addiu       $a0, $v0, 0x3CC0
    ctx->pc = 0x15dac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dac4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15dac8: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x15dac8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15dacc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x15daccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x15dad0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15dad4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dad8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15dad8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15dadc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dae0: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15dae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dae4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15dae8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15daec: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15daecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15daf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15daf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15daf4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15daf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15daf8: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15dafc: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15dafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15db00: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15db00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15db04: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15db04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15db08: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15db08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15db0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15db0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15db10: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15db10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15db14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15db18: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15db18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15db1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15db1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15db20: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15db20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15db24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15db24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15db28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15db28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15db2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15db30: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15db30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15db34: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15db34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15db38: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15db38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15db3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15db40: 0xe44000d4  swc1        $f0, 0xD4($v0)
    ctx->pc = 0x15db40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 212), bits); }
    // 0x15db44: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15db44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15db48: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15db48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15db4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15db4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db50: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15db50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15db54: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15db54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15db58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db5c: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x15db5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x15db60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15db60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15db64: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15db64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15db68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15db68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15db6c: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x15db6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15db70: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15db70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15db74: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15db74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15db78: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x15db78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db7c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x15db7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x15db80: 0x24a43cc0  addiu       $a0, $a1, 0x3CC0
    ctx->pc = 0x15db80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15552));
    // 0x15db84: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x15db84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15db88: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15db88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15db8c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x15db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x15db90: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x15db90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15db94: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15db94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15db98: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15db98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15db9c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15db9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dba0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dba4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dbac: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15dbacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15dbb0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x15dbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15dbb4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15dbb8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15dbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dbbc: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x15dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x15dbc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dbc4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15dbc8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15dbcc: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15dbd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dbd4: 0xe44000e0  swc1        $f0, 0xE0($v0)
    ctx->pc = 0x15dbd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 224), bits); }
    // 0x15dbd8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dbdc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dbe0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dbe4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dbe8: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dbec: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dbf0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15dbf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15dbf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15dbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15dbf8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15dbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dc00: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15dc00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15dc04: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15dc04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dc08: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15dc0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dc10: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dc14: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dc18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dc1c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15dc20: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15dc24: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15dc24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15dc28: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dc2c: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15dc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dc30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15dc34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dc38: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dc3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dc40: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15dc40u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15dc44: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x15dc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15dc48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15dc4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dc50: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x15dc50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15dc54: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x15dc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15dc58: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15dc58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15dc5c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15dc60: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15dc64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dc68: 0xe46000e4  swc1        $f0, 0xE4($v1)
    ctx->pc = 0x15dc68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x15dc6c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dc70: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15dc70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dc74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15dc74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15dc78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dc7c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dc80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15dc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dc84: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x15dc84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x15dc88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15dc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15dc8c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15dc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15dc90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15dc94: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15dc94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15dc98: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dc9c: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15dc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dca0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15dca4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dca8: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dcac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dcb0: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15dcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15dcb4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15dcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15dcb8: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x15dcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15dcbc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dcc0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dcc4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dcc8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15dcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15dccc: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15dcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15dcd0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15dcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dcd4: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15dcd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15dcd8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15dcd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15dcdc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15dce0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dce4: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15dce4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15dce8: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x15dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15dcec: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15dcecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15dcf0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15dcf4: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15dcf8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dcfc: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x15dcfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x15dd00: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dd04: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x15dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15dd08: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15dd08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dd0c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15dd10: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15dd14: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x15dd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dd18: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x15dd18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x15dd1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15dd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15dd20: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15dd24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dd28: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15dd28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15dd2c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15dd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dd30: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15dd34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dd38: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dd3c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dd40: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15dd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dd44: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15dd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15dd48: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15dd4c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15dd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15dd50: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dd54: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dd58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dd5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15dd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15dd60: 0x24643cc0  addiu       $a0, $v1, 0x3CC0
    ctx->pc = 0x15dd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15dd64: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x15dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15dd68: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x15dd68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15dd6c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15dd6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15dd70: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15dd74: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dd78: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15dd7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dd80: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15dd80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15dd84: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15dd88: 0x2443dcc0  addiu       $v1, $v0, -0x2340
    ctx->pc = 0x15dd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15dd8c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dd90: 0xe44000f4  swc1        $f0, 0xF4($v0)
    ctx->pc = 0x15dd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 244), bits); }
    // 0x15dd94: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dd98: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15dd98u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dd9c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15dd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15dda0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dda4: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15dda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dda8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ddac: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15ddacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15ddb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ddb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ddb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15ddb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ddbc: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x15ddbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ddc0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15ddc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15ddc4: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15ddc8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ddcc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15ddccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15ddd0: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15ddd4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ddd8: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x15ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x15dddc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x15dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x15dde0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x15dde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15dde4: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dde8: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15ddec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ddecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ddf0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ddf4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ddf8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15ddf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ddfc: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15ddfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15de00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15de00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15de04: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x15de04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15de08: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x15de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x15de0c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15de10: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15de10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15de14: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15de14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15de18: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15de18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15de1c: 0x2445dcc0  addiu       $a1, $v0, -0x2340
    ctx->pc = 0x15de1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15de20: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x15de20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15de24: 0xe4800100  swc1        $f0, 0x100($a0)
    ctx->pc = 0x15de24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 256), bits); }
    // 0x15de28: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15de28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15de2c: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15de30: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15de30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15de34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15de34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15de38: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15de38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15de3c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15de40: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15de40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15de44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15de44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15de48: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x15de48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15de4c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15de50: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x15de50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15de54: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15de54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15de58: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15de58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15de5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15de60: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15de60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15de64: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15de68: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15de68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15de6c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15de6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15de70: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15de70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15de74: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x15de74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15de78: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15de78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15de7c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15de7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15de80: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15de80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15de84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15de84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15de88: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15de8c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x15de8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15de90: 0x94c20002  lhu         $v0, 0x2($a2)
    ctx->pc = 0x15de90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x15de94: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15de94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15de98: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15de98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15de9c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x15de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15dea0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15dea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15dea4: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15dea8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15dea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15deac: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15deacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15deb0: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15deb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15deb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15deb8: 0xe4400104  swc1        $f0, 0x104($v0)
    ctx->pc = 0x15deb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 260), bits); }
    // 0x15debc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15debcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dec0: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x15dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15dec4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15dec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dec8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15decc: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15deccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15ded0: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x15ded0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15ded4: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x15ded4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x15ded8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x15ded8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x15dedc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15dee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dee4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15dee4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15dee8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15deec: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15deecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15def0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15def0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15def4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15def4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15def8: 0x24453cc0  addiu       $a1, $v0, 0x3CC0
    ctx->pc = 0x15def8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15defc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x15defcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15df00: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15df00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15df04: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x15df04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15df08: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x15df08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15df0c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15df10: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15df10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15df14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15df14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15df18: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15df18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15df1c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15df20: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15df20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15df24: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x15df24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x15df28: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15df28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15df2c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15df30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15df34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15df34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15df38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15df38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15df3c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15df40: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15df40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15df44: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15df44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15df48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15df48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15df4c: 0xe4400110  swc1        $f0, 0x110($v0)
    ctx->pc = 0x15df4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
    // 0x15df50: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15df50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15df54: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15df54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15df58: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15df58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15df5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15df5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15df60: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15df60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15df64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15df64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15df68: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x15df68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x15df6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15df6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15df70: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15df70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15df74: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15df74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15df78: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x15df78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15df7c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15df80: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15df80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15df84: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x15df84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15df88: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x15df88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x15df8c: 0x24a43cc0  addiu       $a0, $a1, 0x3CC0
    ctx->pc = 0x15df8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15552));
    // 0x15df90: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x15df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15df94: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15df94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15df98: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x15df98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x15df9c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15df9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15dfa0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15dfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dfa4: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15dfa8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dfac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dfb0: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15dfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dfb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dfb8: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15dfb8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15dfbc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x15dfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15dfc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15dfc4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15dfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dfc8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x15dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x15dfcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dfd0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15dfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15dfd4: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15dfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15dfd8: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15dfdc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15dfe0: 0xe4400114  swc1        $f0, 0x114($v0)
    ctx->pc = 0x15dfe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 276), bits); }
    // 0x15dfe4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dfe8: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dfec: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15dfecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dff0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15dff4: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15dff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15dff8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15dff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dffc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15dffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15e000: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15e000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15e004: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15e004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e00c: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15e00cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15e010: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e010u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e014: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e014u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e018: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e01c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e020: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e028: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15e028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e02c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15e030: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x15e030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e034: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e038: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15e038u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e03c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15e03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15e040: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e044: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e04c: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15e04cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15e050: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x15e050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15e054: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15e054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15e058: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e05c: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x15e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15e060: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x15e060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15e064: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15e064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15e068: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15e068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15e06c: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15e070: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15e070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e074: 0xe4600120  swc1        $f0, 0x120($v1)
    ctx->pc = 0x15e074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 288), bits); }
    // 0x15e078: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e07c: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15e07cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e080: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15e080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15e084: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e088: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e08c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e090: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x15e090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x15e094: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15e094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15e098: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15e098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15e09c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e0a0: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15e0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15e0a4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e0a8: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x15e0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e0ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15e0b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e0b4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e0b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e0bc: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15e0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e0c0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15e0c4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x15e0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e0c8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e0cc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e0d0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e0d4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15e0d8: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15e0dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e0e0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15e0e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15e0e4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15e0e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15e0e8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15e0ec: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e0f0: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15e0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e0f4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x15e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15e0f8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15e0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15e0fc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15e100: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15e100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15e104: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e108: 0xe4400124  swc1        $f0, 0x124($v0)
    ctx->pc = 0x15e108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 292), bits); }
    // 0x15e10c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e110: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x15e110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e114: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15e114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e118: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e11c: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15e120: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x15e120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e124: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x15e124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x15e128: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15e128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15e12c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e134: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15e134u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15e138: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e138u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e13c: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e140: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e144: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e148: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e14c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15e14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e150: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15e150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15e154: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x15e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15e158: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x15e158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15e15c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15e15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e160: 0x0  nop
    ctx->pc = 0x15e160u;
    // NOP
    // 0x15e164: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15e164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15e168: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e16c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15e16cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e170: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e174: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15e174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15e178: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15e178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15e17c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e180: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x15e180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e184: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15e184u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15e188: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x15e188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x15e18c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e18cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e190: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e190u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e194: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e198: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e19c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e1a0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15e1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e1a4: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x15e1a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x15e1a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15e1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15e1ac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e1b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e1b4: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15e1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15e1b8: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e1bc: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e1c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e1c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e1c8: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e1cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e1d0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15e1d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15e1d8: 0x80460003  lb          $a2, 0x3($v0)
    ctx->pc = 0x15e1d8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x15e1dc: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x15e1dcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e1e0: 0x0  nop
    ctx->pc = 0x15e1e0u;
    // NOP
    // 0x15e1e4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15e1e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15e1e8: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e1ec: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e1f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e1f4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15e1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x15e1f8: 0x24823cc0  addiu       $v0, $a0, 0x3CC0
    ctx->pc = 0x15e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x15e1fc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15e1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e200: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x15e200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e204: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15e204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15e208: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x15e208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15e20c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e210: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15e210u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e214: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15e214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e218: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e21c: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15e21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e220: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15e220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e224: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x15e224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x15e228: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15e228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15e22c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e230: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15e230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e234: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x15e234u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15e238: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e23c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e240: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15e240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e244: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e248: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15e248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15e24c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x15e24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e250: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x15e250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x15e254: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x15e254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15e258: 0x80430004  lb          $v1, 0x4($v0)
    ctx->pc = 0x15e258u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15e25c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15e25cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e260: 0x0  nop
    ctx->pc = 0x15e260u;
    // NOP
    // 0x15e264: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15e264u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15e268: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e268u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e26c: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e270: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e274: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e278: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e27c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15e27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e280: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x15e280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e284: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15e284u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15e288: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x15e288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x15e28c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e290: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15e290u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e294: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x15e294u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e298: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e29c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e2a0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x15e2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15e2a4: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x15e2a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15e2a8: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x15e2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15e2ac: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x15e2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15e2b0: 0xc7ae002c  lwc1        $f14, 0x2C($sp)
    ctx->pc = 0x15e2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15e2b4: 0xc057010  jal         func_15C040
    ctx->pc = 0x15E2B4u;
    SET_GPR_U32(ctx, 31, 0x15E2BCu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x15E2B4u, 0x15E2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E2BCu;
label_15e2bc:
    // 0x15e2bc: 0x0  nop
    ctx->pc = 0x15e2bcu;
    // NOP
label_15e2c0:
    // 0x15e2c0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e2c4: 0x901823  subu        $v1, $a0, $s0
    ctx->pc = 0x15e2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e2c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15e2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e2cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e2d0: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e2d4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15e2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e2d8: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x15e2d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x15e2dc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x15e2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15e2e0: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x15e2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15e2e4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x15e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x15e2e8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15e2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15e2ec: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x15e2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e2f0: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x15e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15e2f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e2f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15e2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15e2fc: 0x24443cc0  addiu       $a0, $v0, 0x3CC0
    ctx->pc = 0x15e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15e300: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15e300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15e304: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15e304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15e308: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15e308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15e30c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x15e30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15e310: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x15e310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15e314: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x15e314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15e318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15e318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e31c: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x15E31Cu;
    {
        const bool branch_taken_0x15e31c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15e31c) {
            ctx->pc = 0x15E350u;
            goto label_15e350;
        }
    }
    ctx->pc = 0x15E324u;
    // 0x15e324: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e328: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x15e328u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e32c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x15e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15e330: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e334: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15e334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15e338: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15e338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e33c: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15e33cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15e340: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x15E340u;
    SET_GPR_U32(ctx, 31, 0x15E348u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x15E340u, 0x15E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E348u;
label_15e348:
    // 0x15e348: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x15E348u;
    {
        const bool branch_taken_0x15e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e348) {
            ctx->pc = 0x15E378u;
            goto label_15e378;
        }
    }
    ctx->pc = 0x15E350u;
label_15e350:
    // 0x15e350: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e354: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x15e354u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e358: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x15e358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e35c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x15e35cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x15e360: 0x24a33cc0  addiu       $v1, $a1, 0x3CC0
    ctx->pc = 0x15e360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15552));
    // 0x15e364: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15e364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e368: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15e368u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15e36c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x15E36Cu;
    SET_GPR_U32(ctx, 31, 0x15E374u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x15E36Cu, 0x15E374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E374u;
label_15e374:
    // 0x15e374: 0x0  nop
    ctx->pc = 0x15e374u;
    // NOP
label_15e378:
    // 0x15e378: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x15e378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15e37c: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x15e37cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_15e380:
    // 0x15e380: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x15e380u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x15e384: 0x1460fbbd  bnez        $v1, . + 4 + (-0x443 << 2)
    ctx->pc = 0x15E384u;
    {
        const bool branch_taken_0x15e384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e384) {
            ctx->pc = 0x15D27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d27c;
        }
    }
    ctx->pc = 0x15E38Cu;
    // 0x15e38c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15e38cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e390: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e394: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15e394u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15e398: 0x3e00008  jr          $ra
    ctx->pc = 0x15E398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E3A0u;
}
