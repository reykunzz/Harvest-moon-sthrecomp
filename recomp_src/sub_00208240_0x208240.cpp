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

// Function: sub_00208240
// Address: 0x208240 - 0x2083f0
void sub_00208240_0x208240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208240_0x208240");
#endif

    switch (ctx->pc) {
        case 0x208270u: goto label_208270;
        case 0x2082dcu: goto label_2082dc;
        case 0x208398u: goto label_208398;
        default: break;
    }

    ctx->pc = 0x208240u;

    // 0x208240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x208240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x208244: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x208244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x208248: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x208248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20824c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x208250: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208254: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208258: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x208258u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x20825c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x20825cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208260: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x208260u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208264: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x208264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x208268: 0xc050610  jal         func_141840
    ctx->pc = 0x208268u;
    SET_GPR_U32(ctx, 31, 0x208270u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208268u, 0x208270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208270u;
label_208270:
    // 0x208270: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x208270u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208274: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x208274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x208278: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x208278u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20827c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20827cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208280: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x208280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x208284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208288: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20828c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20828cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x208290: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x208290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x208294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208298: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x208298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20829c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20829cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2082a0: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x2082a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2082a4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2082a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2082a8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2082A8u;
    {
        const bool branch_taken_0x2082a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2082a8) {
            ctx->pc = 0x2082DCu;
            goto label_2082dc;
        }
    }
    ctx->pc = 0x2082B0u;
    // 0x2082b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2082b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2082b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2082b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2082b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2082b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2082bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2082bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2082c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2082c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2082c4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2082c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2082c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2082c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2082cc: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x2082ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2082d0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2082d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2082d4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2082D4u;
    {
        const bool branch_taken_0x2082d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2082d4) {
            ctx->pc = 0x2083C4u;
            goto label_2083c4;
        }
    }
    ctx->pc = 0x2082DCu;
label_2082dc:
    // 0x2082dc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2082dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2082e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2082e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2082e4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2082e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2082e8: 0x244201c0  addiu       $v0, $v0, 0x1C0
    ctx->pc = 0x2082e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    // 0x2082ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2082ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2082f0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2082f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2082f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2082f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2082f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2082f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2082fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2082fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208300: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x208304: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x208304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x208308: 0x2442ffa0  addiu       $v0, $v0, -0x60
    ctx->pc = 0x208308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x20830c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20830cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208310: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x208310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208314: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x208314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x208318: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x208318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x20831c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20831cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208320: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x208320u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208324: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x208324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208328: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x208328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20832c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x208330: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x208330u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208334: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x208334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x208338: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x208338u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x20833c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20833cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208340: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x208340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x208344: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x208344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208348: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20834c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20834cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x208350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208354: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x208354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x208358: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x208358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x20835c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20835cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208360: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x208360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x208364: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x208364u;
    {
        const bool branch_taken_0x208364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x208364) {
            ctx->pc = 0x208398u;
            goto label_208398;
        }
    }
    ctx->pc = 0x20836Cu;
    // 0x20836c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20836cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208370: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x208370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x208374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208378: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20837c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20837cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x208380: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x208380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x208384: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208388: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x208388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x20838c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x20838cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208390: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208390u;
    {
        const bool branch_taken_0x208390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208390) {
            ctx->pc = 0x2083C4u;
            goto label_2083c4;
        }
    }
    ctx->pc = 0x208398u;
label_208398:
    // 0x208398: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x208398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x20839c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x20839cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x2083a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2083a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2083a4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2083a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2083a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2083a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2083ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2083acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2083b0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2083b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2083b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2083b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2083b8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2083b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2083bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2083bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2083c0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2083c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2083c4:
    // 0x2083c4: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x2083c4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2083c8: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x2083c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2083cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2083ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2083d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2083d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2083d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2083d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2083d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2083d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2083dc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2083dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2083e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2083E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2083E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2083E8u;
    // 0x2083e8: 0x0  nop
    ctx->pc = 0x2083e8u;
    // NOP
    // 0x2083ec: 0x0  nop
    ctx->pc = 0x2083ecu;
    // NOP
    ctx->pc = 0x2083f0u;
}
