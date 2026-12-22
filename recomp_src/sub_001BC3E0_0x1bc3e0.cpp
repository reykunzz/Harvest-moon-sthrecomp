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

// Function: sub_001BC3E0
// Address: 0x1bc3e0 - 0x1bca40
void sub_001BC3E0_0x1bc3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC3E0_0x1bc3e0");
#endif

    switch (ctx->pc) {
        case 0x1bc438u: goto label_1bc438;
        case 0x1bc488u: goto label_1bc488;
        case 0x1bc4e4u: goto label_1bc4e4;
        case 0x1bc4f4u: goto label_1bc4f4;
        case 0x1bc520u: goto label_1bc520;
        case 0x1bc550u: goto label_1bc550;
        case 0x1bc584u: goto label_1bc584;
        case 0x1bc59cu: goto label_1bc59c;
        case 0x1bc5b8u: goto label_1bc5b8;
        case 0x1bc5dcu: goto label_1bc5dc;
        case 0x1bc5e4u: goto label_1bc5e4;
        case 0x1bc638u: goto label_1bc638;
        case 0x1bc654u: goto label_1bc654;
        case 0x1bc68cu: goto label_1bc68c;
        case 0x1bc6b0u: goto label_1bc6b0;
        case 0x1bc6b8u: goto label_1bc6b8;
        case 0x1bc784u: goto label_1bc784;
        case 0x1bc78cu: goto label_1bc78c;
        case 0x1bc844u: goto label_1bc844;
        case 0x1bc850u: goto label_1bc850;
        case 0x1bc858u: goto label_1bc858;
        case 0x1bc884u: goto label_1bc884;
        case 0x1bc890u: goto label_1bc890;
        case 0x1bc8bcu: goto label_1bc8bc;
        case 0x1bc8e8u: goto label_1bc8e8;
        case 0x1bc91cu: goto label_1bc91c;
        case 0x1bc934u: goto label_1bc934;
        case 0x1bc954u: goto label_1bc954;
        case 0x1bca04u: goto label_1bca04;
        case 0x1bca0cu: goto label_1bca0c;
        default: break;
    }

    ctx->pc = 0x1bc3e0u;

    // 0x1bc3e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bc3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bc3e4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1bc3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1bc3e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bc3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bc3ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bc3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bc3f0: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1bc3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bc3f4: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1bc3f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1bc3f8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1bc3f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc3fc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc3fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc400: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc404: 0x2485001b  addiu       $a1, $a0, 0x1B
    ctx->pc = 0x1bc404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bc408: 0x10c50186  beq         $a2, $a1, . + 4 + (0x186 << 2)
    ctx->pc = 0x1BC408u;
    {
        const bool branch_taken_0x1bc408 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bc408) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC410u;
    // 0x1bc410: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc418: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc41c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bc41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bc420: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bc420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bc424: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x1bc424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bc428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc42c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bc42cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bc430: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1BC430u;
    SET_GPR_U32(ctx, 31, 0x1BC438u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1BC430u, 0x1BC438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC438u;
label_1bc438:
    // 0x1bc438: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1bc438u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc43c: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bc43cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc440: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bc440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bc444: 0x27858108  addiu       $a1, $gp, -0x7EF8
    ctx->pc = 0x1bc444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc448: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1bc448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bc44c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1bc44cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc450: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc454: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bc454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc458: 0x108300ff  beq         $a0, $v1, . + 4 + (0xFF << 2)
    ctx->pc = 0x1BC458u;
    {
        const bool branch_taken_0x1bc458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc458) {
            ctx->pc = 0x1BC858u;
            goto label_1bc858;
        }
    }
    ctx->pc = 0x1BC460u;
    // 0x1bc460: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bc460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc464: 0x1083007b  beq         $a0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x1BC464u;
    {
        const bool branch_taken_0x1bc464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc464) {
            ctx->pc = 0x1BC654u;
            goto label_1bc654;
        }
    }
    ctx->pc = 0x1BC46Cu;
    // 0x1bc46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc470: 0x1083005c  beq         $a0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1BC470u;
    {
        const bool branch_taken_0x1bc470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc470) {
            ctx->pc = 0x1BC5E4u;
            goto label_1bc5e4;
        }
    }
    ctx->pc = 0x1BC478u;
    // 0x1bc478: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC478u;
    {
        const bool branch_taken_0x1bc478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc478) {
            ctx->pc = 0x1BC488u;
            goto label_1bc488;
        }
    }
    ctx->pc = 0x1BC480u;
    // 0x1bc480: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x1BC480u;
    {
        const bool branch_taken_0x1bc480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc480) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC488u;
label_1bc488:
    // 0x1bc488: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc48c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bc48cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc490: 0x24a3001b  addiu       $v1, $a1, 0x1B
    ctx->pc = 0x1bc490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 27));
    // 0x1bc494: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bc494u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc498: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bc498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bc49c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bc49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bc4a0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc4a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bc4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bc4a8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x1bc4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bc4ac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1bc4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc4b0: 0x14640047  bne         $v1, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1BC4B0u;
    {
        const bool branch_taken_0x1bc4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bc4b0) {
            ctx->pc = 0x1BC5D0u;
            goto label_1bc5d0;
        }
    }
    ctx->pc = 0x1BC4B8u;
    // 0x1bc4b8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc4b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc4bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc4c0: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc4c4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bc4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc4c8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bc4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bc4cc: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1bc4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bc4d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bc4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bc4d4: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1bc4d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1bc4d8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bc4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc4dc: 0xc049060  jal         func_124180
    ctx->pc = 0x1BC4DCu;
    SET_GPR_U32(ctx, 31, 0x1BC4E4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BC4DCu, 0x1BC4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4E4u;
label_1bc4e4:
    // 0x1bc4e4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc4e4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc4e8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bc4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc4ec: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BC4ECu;
    SET_GPR_U32(ctx, 31, 0x1BC4F4u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BC4ECu, 0x1BC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4F4u;
label_1bc4f4:
    // 0x1bc4f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1bc4f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc4f8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1bc4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bc4fc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1bc4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bc500: 0x14440033  bne         $v0, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1BC500u;
    {
        const bool branch_taken_0x1bc500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bc500) {
            ctx->pc = 0x1BC5D0u;
            goto label_1bc5d0;
        }
    }
    ctx->pc = 0x1BC508u;
    // 0x1bc508: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bc508u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc50c: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1bc50cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bc510: 0x24e2001b  addiu       $v0, $a3, 0x1B
    ctx->pc = 0x1bc510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 27));
    // 0x1bc514: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc518: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BC518u;
    SET_GPR_U32(ctx, 31, 0x1BC520u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BC518u, 0x1BC520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC520u;
label_1bc520:
    // 0x1bc520: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc520u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc524: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bc524u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc528: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bc528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bc52c: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc530: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1bc530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc534: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bc534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bc538: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bc538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bc53c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc540: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bc540u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bc544: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bc544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bc548: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1BC548u;
    SET_GPR_U32(ctx, 31, 0x1BC550u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1BC548u, 0x1BC550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC550u;
label_1bc550:
    // 0x1bc550: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1bc550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc554: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bc554u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bc558: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1bc558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1bc55c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1bc55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc560: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bc560u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bc564: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1bc564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1bc568: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc56c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc570: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc574: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc574u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc578: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bc578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bc57c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BC57Cu;
    SET_GPR_U32(ctx, 31, 0x1BC584u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BC57Cu, 0x1BC584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC584u;
label_1bc584:
    // 0x1bc584: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc588: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc58c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc590: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc594: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BC594u;
    SET_GPR_U32(ctx, 31, 0x1BC59Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BC594u, 0x1BC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC59Cu;
label_1bc59c:
    // 0x1bc59c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc59cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc5a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc5a4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc5a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc5ac: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1bc5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bc5b0: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1BC5B0u;
    SET_GPR_U32(ctx, 31, 0x1BC5B8u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1BC5B0u, 0x1BC5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5B8u;
label_1bc5b8:
    // 0x1bc5b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bc5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc5bc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc5bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc5c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1bc5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc5c4: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1bc5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc5c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc5cc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1bc5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_1bc5d0:
    // 0x1bc5d0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc5d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc5d4: 0xc071558  jal         func_1C5560
    ctx->pc = 0x1BC5D4u;
    SET_GPR_U32(ctx, 31, 0x1BC5DCu);
    ctx->pc = 0x1C5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5560u, 0x1BC5D4u, 0x1BC5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5DCu;
label_1bc5dc:
    // 0x1bc5dc: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x1BC5DCu;
    {
        const bool branch_taken_0x1bc5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc5dc) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC5E4u;
label_1bc5e4:
    // 0x1bc5e4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc5e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc5e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc5ec: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc5f0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bc5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc5f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bc5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bc5f8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bc5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bc5fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc600: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bc600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc604: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bc604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bc608: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bc608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc60c: 0x10830105  beq         $a0, $v1, . + 4 + (0x105 << 2)
    ctx->pc = 0x1BC60Cu;
    {
        const bool branch_taken_0x1bc60c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc60c) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC614u;
    // 0x1bc614: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc614u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc618: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc61c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc620: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc624: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bc624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bc628: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bc628u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bc62c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bc62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bc630: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BC630u;
    SET_GPR_U32(ctx, 31, 0x1BC638u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BC630u, 0x1BC638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC638u;
label_1bc638:
    // 0x1bc638: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc63c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc63cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc640: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc644: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc648: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bc648u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc64c: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x1BC64Cu;
    {
        const bool branch_taken_0x1bc64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc64c) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC654u;
label_1bc654:
    // 0x1bc654: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc658: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc65c: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc660: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bc660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc664: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bc664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bc668: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bc668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bc66c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc670: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1bc670u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1bc674: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc678: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bc678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc67c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC67Cu;
    {
        const bool branch_taken_0x1bc67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc67c) {
            ctx->pc = 0x1BC68Cu;
            goto label_1bc68c;
        }
    }
    ctx->pc = 0x1BC684u;
    // 0x1bc684: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BC684u;
    {
        const bool branch_taken_0x1bc684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc684) {
            ctx->pc = 0x1BC6B8u;
            goto label_1bc6b8;
        }
    }
    ctx->pc = 0x1BC68Cu;
label_1bc68c:
    // 0x1bc68c: 0x162000e5  bnez        $s1, . + 4 + (0xE5 << 2)
    ctx->pc = 0x1BC68Cu;
    {
        const bool branch_taken_0x1bc68c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc68c) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC694u;
    // 0x1bc694: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc698: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc69c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc6a0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc6a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bc6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc6a8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BC6A8u;
    SET_GPR_U32(ctx, 31, 0x1BC6B0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BC6A8u, 0x1BC6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6B0u;
label_1bc6b0:
    // 0x1bc6b0: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x1BC6B0u;
    {
        const bool branch_taken_0x1bc6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc6b0) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC6B8u;
label_1bc6b8:
    // 0x1bc6b8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc6b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc6bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc6bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc6c0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bc6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bc6c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bc6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bc6c8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bc6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bc6cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc6d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bc6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc6d4: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1bc6d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1bc6d8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bc6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bc6dc: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BC6DCu;
    {
        const bool branch_taken_0x1bc6dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bc6dc) {
            ctx->pc = 0x1BC78Cu;
            goto label_1bc78c;
        }
    }
    ctx->pc = 0x1BC6E4u;
    // 0x1bc6e4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc6e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc6e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc6ec: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc6f0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bc6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc6f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bc6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bc6f8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bc6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bc6fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc700: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1bc700u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1bc704: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bc704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bc708: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1bc708u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bc70c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bc70cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bc710: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bc710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bc714: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1bc714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x1bc718: 0x142000c2  bnez        $at, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1BC718u;
    {
        const bool branch_taken_0x1bc718 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc718) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC720u;
    // 0x1bc720: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc724: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc728: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bc728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bc72c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bc72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bc730: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bc730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bc734: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bc734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc738: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bc738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bc73c: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x1bc73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1bc740: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bc740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bc744: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bc744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bc748: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc74c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc750: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc754: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bc754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bc758: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bc758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bc75c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bc75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bc760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc764: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1bc764u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bc768: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc76c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc770: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc774: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc778: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1bc778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc77c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BC77Cu;
    SET_GPR_U32(ctx, 31, 0x1BC784u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BC77Cu, 0x1BC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC784u;
label_1bc784:
    // 0x1bc784: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x1BC784u;
    {
        const bool branch_taken_0x1bc784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc784) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC78Cu;
label_1bc78c:
    // 0x1bc78c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bc78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bc790: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bc790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bc794: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc798: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1bc798u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bc79c: 0x146000a1  bnez        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1BC79Cu;
    {
        const bool branch_taken_0x1bc79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc79c) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC7A4u;
    // 0x1bc7a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bc7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bc7a8: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bc7a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bc7ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc7b0: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1bc7b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bc7b4: 0x1020009b  beqz        $at, . + 4 + (0x9B << 2)
    ctx->pc = 0x1BC7B4u;
    {
        const bool branch_taken_0x1bc7b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc7b4) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC7BCu;
    // 0x1bc7bc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc7bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc7c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc7c4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bc7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bc7c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bc7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bc7cc: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bc7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bc7d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bc7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc7d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bc7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bc7d8: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1bc7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1bc7dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bc7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bc7e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bc7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bc7e4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc7e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc7e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc7ec: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bc7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bc7f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bc7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bc7f4: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1bc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1bc7f8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bc7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc7fc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bc7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bc800: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x1bc800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1bc804: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bc804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bc808: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bc808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bc80c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc80cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc810: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1bc810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc814: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1bc814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc81c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1bc81cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc820: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc828: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc82c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc82cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc830: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bc830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc834: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bc834u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bc838: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bc838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc83c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BC83Cu;
    SET_GPR_U32(ctx, 31, 0x1BC844u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BC83Cu, 0x1BC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC844u;
label_1bc844:
    // 0x1bc844: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bc844u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc848: 0xc0713f0  jal         func_1C4FC0
    ctx->pc = 0x1BC848u;
    SET_GPR_U32(ctx, 31, 0x1BC850u);
    ctx->pc = 0x1C4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FC0u, 0x1BC848u, 0x1BC850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC850u;
label_1bc850:
    // 0x1bc850: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x1BC850u;
    {
        const bool branch_taken_0x1bc850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc850) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC858u;
label_1bc858:
    // 0x1bc858: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc85c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc860: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc864: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bc864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bc868: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bc868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bc86c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bc86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bc870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc874: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bc874u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bc878: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bc878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc87c: 0xc049060  jal         func_124180
    ctx->pc = 0x1BC87Cu;
    SET_GPR_U32(ctx, 31, 0x1BC884u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BC87Cu, 0x1BC884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC884u;
label_1bc884:
    // 0x1bc884: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bc884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc888: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BC888u;
    SET_GPR_U32(ctx, 31, 0x1BC890u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BC888u, 0x1BC890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC890u;
label_1bc890:
    // 0x1bc890: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1bc890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc894: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1bc894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bc898: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1bc898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bc89c: 0x14830034  bne         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BC89Cu;
    {
        const bool branch_taken_0x1bc89c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bc89c) {
            ctx->pc = 0x1BC970u;
            goto label_1bc970;
        }
    }
    ctx->pc = 0x1BC8A4u;
    // 0x1bc8a4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc8a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc8a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc8ac: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc8b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc8b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc8b4: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BC8B4u;
    SET_GPR_U32(ctx, 31, 0x1BC8BCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BC8B4u, 0x1BC8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8BCu;
label_1bc8bc:
    // 0x1bc8bc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc8c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc8c4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1bc8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc8c8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bc8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bc8cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bc8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bc8d0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bc8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bc8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bc8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bc8d8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bc8d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bc8dc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bc8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bc8e0: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1BC8E0u;
    SET_GPR_U32(ctx, 31, 0x1BC8E8u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1BC8E0u, 0x1BC8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8E8u;
label_1bc8e8:
    // 0x1bc8e8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1bc8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc8ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bc8ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bc8f0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1bc8f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1bc8f4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1bc8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc8f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bc8f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bc8fc: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1bc8fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1bc900: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc904: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1bc904u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc908: 0x24c3001b  addiu       $v1, $a2, 0x1B
    ctx->pc = 0x1bc908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 27));
    // 0x1bc90c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc90cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc910: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1bc910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bc914: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BC914u;
    SET_GPR_U32(ctx, 31, 0x1BC91Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BC914u, 0x1BC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC91Cu;
label_1bc91c:
    // 0x1bc91c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc91cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bc920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc924: 0x2443001b  addiu       $v1, $v0, 0x1B
    ctx->pc = 0x1bc924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1bc928: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc92c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BC92Cu;
    SET_GPR_U32(ctx, 31, 0x1BC934u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BC92Cu, 0x1BC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC934u;
label_1bc934:
    // 0x1bc934: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc934u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc938: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc93c: 0x2482001b  addiu       $v0, $a0, 0x1B
    ctx->pc = 0x1bc93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    // 0x1bc940: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1bc940u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc944: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1bc944u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1bc948: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1bc948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bc94c: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1BC94Cu;
    SET_GPR_U32(ctx, 31, 0x1BC954u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1BC94Cu, 0x1BC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC954u;
label_1bc954:
    // 0x1bc954: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bc954u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bc958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bc958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc95c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc95cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc960: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc964: 0x27848108  addiu       $a0, $gp, -0x7EF8
    ctx->pc = 0x1bc964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc968: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bc968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bc96c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1bc96cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1bc970:
    // 0x1bc970: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc974: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bc974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc978: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1bc978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1bc97c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bc97cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bc980: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bc980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bc984: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bc984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bc988: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1bc988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bc98c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bc98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc990: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bc990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bc994: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bc994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc998: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BC998u;
    {
        const bool branch_taken_0x1bc998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc998) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BC9A0u;
    // 0x1bc9a0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc9a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc9a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bc9a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc9a8: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bc9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bc9ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc9b0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bc9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc9b4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bc9b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc9b8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bc9b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bc9bc: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1bc9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1bc9c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bc9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bc9c4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1bc9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1bc9c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bc9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc9cc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1bc9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bc9d0: 0x30a30200  andi        $v1, $a1, 0x200
    ctx->pc = 0x1bc9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x1bc9d4: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1bc9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bc9d8: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BC9D8u;
    {
        const bool branch_taken_0x1bc9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bc9d8) {
            ctx->pc = 0x1BCA0Cu;
            goto label_1bca0c;
        }
    }
    ctx->pc = 0x1BC9E0u;
    // 0x1bc9e0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bc9e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bc9e4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1bc9e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc9e8: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x1bc9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x1bc9ec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bc9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc9f0: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bc9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc9f4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bc9f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bc9f8: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bc9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bc9fc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BC9FCu;
    SET_GPR_U32(ctx, 31, 0x1BCA04u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BC9FCu, 0x1BCA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA04u;
label_1bca04:
    // 0x1bca04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCA04u;
    {
        const bool branch_taken_0x1bca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bca04) {
            ctx->pc = 0x1BCA24u;
            goto label_1bca24;
        }
    }
    ctx->pc = 0x1BCA0Cu;
label_1bca0c:
    // 0x1bca0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bca0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bca10: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bca10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bca14: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bca14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bca18: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1bca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1bca1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bca20: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1bca20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1bca24:
    // 0x1bca24: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1bca24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bca28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bca28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bca2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bca2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bca30: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1bca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1bca34: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCA3Cu;
    // 0x1bca3c: 0x0  nop
    ctx->pc = 0x1bca3cu;
    // NOP
    ctx->pc = 0x1bca40u;
}
