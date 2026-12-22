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

// Function: sub_00157150
// Address: 0x157150 - 0x157340
void sub_00157150_0x157150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157150_0x157150");
#endif

    switch (ctx->pc) {
        case 0x15723cu: goto label_15723c;
        case 0x157274u: goto label_157274;
        case 0x1572a0u: goto label_1572a0;
        case 0x1572fcu: goto label_1572fc;
        case 0x15732cu: goto label_15732c;
        default: break;
    }

    ctx->pc = 0x157150u;

    // 0x157150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157154: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x157154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x157158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15715c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15715cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x157160: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x157160u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157164: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157168: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15716c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15716cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157170: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157170u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157174: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157178: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15717c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15717cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157184: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x157184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157188: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15718c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15718cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x157190: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x157190u;
    {
        const bool branch_taken_0x157190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157190) {
            ctx->pc = 0x157274u;
            goto label_157274;
        }
    }
    ctx->pc = 0x157198u;
    // 0x157198: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15719c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15719cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1571a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1571a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1571a4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1571a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1571a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1571a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1571ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1571acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1571b0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1571b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1571b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1571b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1571b8: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1571b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1571bc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1571bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1571c0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1571c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1571c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1571c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1571c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1571c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1571cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1571ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1571d0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1571d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1571d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1571d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1571d8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1571d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1571dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1571dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1571e0: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1571e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1571e4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1571e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1571e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1571e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1571ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1571ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1571f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1571f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1571f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1571f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1571f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1571f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1571fc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1571fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157200: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x157200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157204: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157208: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x157208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15720c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x15720cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x157210: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157214: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157218: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15721c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15721cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157220: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157224: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157228: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15722c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15722cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157230: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157234: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157234u;
    SET_GPR_U32(ctx, 31, 0x15723Cu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157234u, 0x15723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15723Cu;
label_15723c:
    // 0x15723c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15723cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157240: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157244: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157248: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15724c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15724cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157250: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157254: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157258: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15725c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15725cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157260: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157264: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157268: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x157268u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x15726c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15726Cu;
    {
        const bool branch_taken_0x15726c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15726c) {
            ctx->pc = 0x1572A4u;
            goto label_1572a4;
        }
    }
    ctx->pc = 0x157274u;
label_157274:
    // 0x157274: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157278: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15727c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15727cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157280: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157280u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157284: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157288: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15728c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15728cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157290: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157294: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157298: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157298u;
    SET_GPR_U32(ctx, 31, 0x1572A0u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157298u, 0x1572A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572A0u;
label_1572a0:
    // 0x1572a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1572a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1572a4:
    // 0x1572a4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1572a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1572a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1572a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1572ac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1572acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1572b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1572b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1572b4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1572b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1572b8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1572b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1572bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1572bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1572c0: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x1572c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x1572c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1572c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1572c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1572c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1572cc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1572ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1572d0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1572d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1572d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1572d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1572d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1572d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1572dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1572dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1572e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1572e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1572e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1572e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1572e8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1572e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1572ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1572ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1572f0: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x1572f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1572f4: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x1572F4u;
    SET_GPR_U32(ctx, 31, 0x1572FCu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x1572F4u, 0x1572FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572FCu;
label_1572fc:
    // 0x1572fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1572fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157300: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157304: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157308: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157308u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15730c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15730cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157310: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157314: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15731c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x15731cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157320: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x157320u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x157324: 0xc04e648  jal         func_139920
    ctx->pc = 0x157324u;
    SET_GPR_U32(ctx, 31, 0x15732Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x157324u, 0x15732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15732Cu;
label_15732c:
    // 0x15732c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15732cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157334: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x157334u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x157338: 0x3e00008  jr          $ra
    ctx->pc = 0x157338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157340u;
}
