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

// Function: sub_001574B0
// Address: 0x1574b0 - 0x157640
void sub_001574B0_0x1574b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001574B0_0x1574b0");
#endif

    switch (ctx->pc) {
        case 0x15759cu: goto label_15759c;
        case 0x1575d4u: goto label_1575d4;
        case 0x157600u: goto label_157600;
        default: break;
    }

    ctx->pc = 0x1574b0u;

    // 0x1574b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1574b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1574b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1574b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1574b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1574b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1574bc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1574bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1574c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1574c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1574c4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1574c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1574c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1574c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1574cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1574ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1574d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1574d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1574d4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1574d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1574d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1574d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1574dc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1574dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1574e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1574e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1574e4: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1574e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1574e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1574e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1574ec: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1574ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1574f0: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1574F0u;
    {
        const bool branch_taken_0x1574f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1574f0) {
            ctx->pc = 0x1575D4u;
            goto label_1575d4;
        }
    }
    ctx->pc = 0x1574F8u;
    // 0x1574f8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1574f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1574fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1574fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157500: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157504: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157504u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157508: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15750c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15750cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157510: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157514: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157518: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x157518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x15751c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x15751cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157520: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157524: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157528: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15752c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15752cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157530: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157534: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157538: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15753c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157540: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x157540u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x157544: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157548: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15754c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15754cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157550: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157550u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157554: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157558: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15755c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15755cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157560: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x157560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157564: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157568: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x157568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15756c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x15756cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x157570: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157570u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157574: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157578: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15757c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15757cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157580: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157584: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157588: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15758c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15758cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157590: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157594: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157594u;
    SET_GPR_U32(ctx, 31, 0x15759Cu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157594u, 0x15759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15759Cu;
label_15759c:
    // 0x15759c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15759cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1575a0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1575a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1575a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1575a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1575a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1575a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1575ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1575acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1575b0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1575b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1575b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1575b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1575b8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1575b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1575bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1575bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1575c0: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x1575c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1575c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1575c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1575c8: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x1575c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x1575cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1575CCu;
    {
        const bool branch_taken_0x1575cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1575cc) {
            ctx->pc = 0x157604u;
            goto label_157604;
        }
    }
    ctx->pc = 0x1575D4u;
label_1575d4:
    // 0x1575d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1575d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1575d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1575d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1575dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1575dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1575e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1575e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1575e4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1575e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1575e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1575e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1575ec: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1575ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1575f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1575f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1575f4: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x1575f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1575f8: 0xc052330  jal         func_148CC0
    ctx->pc = 0x1575F8u;
    SET_GPR_U32(ctx, 31, 0x157600u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x1575F8u, 0x157600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157600u;
label_157600:
    // 0x157600: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x157600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_157604:
    // 0x157604: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x157604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157608: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x157608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15760c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15760cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x157610: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x157610u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x157614: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x157614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157618: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x157618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15761c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15761cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x157620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x157620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x157624: 0xa0700002  sb          $s0, 0x2($v1)
    ctx->pc = 0x157624u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x157628: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x157628u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15762c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15762cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157630: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x157630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x157634: 0x3e00008  jr          $ra
    ctx->pc = 0x157634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15763Cu;
    // 0x15763c: 0x0  nop
    ctx->pc = 0x15763cu;
    // NOP
    ctx->pc = 0x157640u;
}
